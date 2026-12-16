//
/*
 Copyright (C) AC SOFTWARE SP. Z O.O.

 This program is free software; you can redistribute it and/or
 modify it under the terms of the GNU General Public License
 as published by the Free Software Foundation; either version 2
 of the License, or (at your option) any later version.

 This program is distributed in the hope that it will be useful,
 but WITHOUT ANY WARRANTY; without even the implied warranty of
 MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 GNU General Public License for more details.

 You should have received a copy of the GNU General Public License
 along with this program; if not, write to the Free Software
 Foundation, Inc., 59 Temple Place - Suite 330, Boston, MA  02111-1307, USA.
 */

import RxSwift
import SharedCore

protocol SuplaClientStateHolder {
    var client: SuplaClientProtocol? { get }
    func state() -> Observable<any SuplaClientState>
    func currentState() -> (any SuplaClientState)?
    func handle(event: any SuplaClientEvent)
    func waitForCurrentClientToFinish() -> Completable
}

final class SuplaClientStateHolderImpl: SuplaClientStateHolder {
    private let queue = DispatchQueue(label: "org.supla.client", qos: .userInitiated)
    private let platform: IOSSuplaSessionPlatform
    private let machine: SharedCore.SuplaAppStateHolder
    private let finishedClients = PublishSubject<SASuplaClient>()

    init() {
        let platform = IOSSuplaSessionPlatform()
        self.platform = platform
        machine = SharedCore.SuplaAppStateHolder(platform: platform)
    }

    var client: SuplaClientProtocol? { machine.client as? SuplaClientProtocol }

    func state() -> Observable<any SuplaClientState> {
        platform.states.distinctUntilChanged { onEnum(of: $0) }
    }

    func currentState() -> (any SuplaClientState)? { try? platform.states.value() }

    func handle(event: any SuplaClientEvent) {
        queue.async { self.machine.handleEvent(event: event) }
    }

    func waitForCurrentClientToFinish() -> Completable {
        Completable.create { observer in
            let subscription = SingleAssignmentDisposable()
            self.queue.async {
                guard !subscription.isDisposed else { return }
                guard let client = self.client as? SASuplaClient else {
                    observer(.completed)
                    return
                }

                subscription.setDisposable(
                    self.finishedClients
                        .filter { $0 === client }
                        .take(1)
                        .ignoreElements()
                        .asCompletable()
                        .subscribe(observer)
                )
            }
            return subscription
        }
    }

    func handleClientEvent(_ event: any SuplaClientEvent, from client: SASuplaClient) {
        queue.async {
            guard self.client === client else { return }
            self.machine.handleEvent(event: event)
            if event is SuplaClientEventFinished {
                self.finishedClients.onNext(client)
            }
        }
    }
}

private final class IOSSuplaSessionPlatform: NSObject, SuplaSessionPlatform {
    let states = BehaviorSubject<any SuplaClientState>(value: SuplaClientStateInitialization(initialized: false))

    func buildAndStartClient(password: String?) -> any SuplaClientSharedApi {
        let client = SASuplaClient(oneTimePassword: password)
        client.start()
        return client
    }

    func isSameClient(current: any SuplaClientSharedApi, finished: any SuplaClientSharedApi) -> Bool {
        // Kotlin/Native can wrap the same Objective-C client separately for each call.
        current as AnyObject === finished as AnyObject
    }

    func publishState(state: any SuplaClientState) {
        SALog.info("Supla client state: \(state)")
        states.onNext(state)
    }

    func scheduleInitialization() {
        DispatchQueue.global(qos: .userInitiated).async { InitializationUseCase.invoke() }
    }

    func reportClientStartFailure(error: KotlinThrowable) {
        SALog.error("Could not start the SUPLA client: \(error)")
    }
}

@objc
final class SuplaAppStateHolderProxy: NSObject {
    private static var holder: SuplaClientStateHolderImpl? {
        @Singleton<SuplaClientStateHolder> var stateHolder
        return stateHolder as? SuplaClientStateHolderImpl
    }

    @objc static func currentClient() -> SASuplaClient? { holder?.client as? SASuplaClient }

    @objc static func versionError(client: SASuplaClient) {
        holder?.handleClientEvent(SuplaClientEventError(reason: SuplaClientStateReasonVersionError.shared), from: client)
    }

    @objc static func connecting(client: SASuplaClient) {
        holder?.handleClientEvent(SuplaClientEventConnecting.shared, from: client)
    }

    @objc static func connectionError(code: Int32, client: SASuplaClient) {
        holder?.handleClientEvent(SuplaClientEventError(reason: SuplaClientStateReasonConnectionError(code: code)), from: client)
    }

    @objc static func connected(client: SASuplaClient) {
        holder?.handleClientEvent(SuplaClientEventConnected.shared, from: client)
    }

    @objc static func registerError(code: Int32, client: SASuplaClient) {
        holder?.handleClientEvent(SuplaClientEventError(reason: SuplaClientStateReasonRegisterError(code: code)), from: client)
    }

    @objc static func cancel(client: SASuplaClient) {
        holder?.handleClientEvent(SuplaClientEventCancel(reason: nil), from: client)
    }

    @objc static func finish(client: SASuplaClient) {
        holder?.handleClientEvent(SuplaClientEventFinished(client: client), from: client)
    }
}
