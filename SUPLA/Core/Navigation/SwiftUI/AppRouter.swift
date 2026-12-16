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

import Combine
import Foundation
import RxSwift
import SharedCore
import UIKit

class AppRouter: ObservableObject {
    @Singleton<SuplaClientStateHolder> private var stateHolder
    @Singleton<SuplaSchedulers> private var schedulers
    @Singleton<GlobalSettings> private var settings
    @Singleton<AuthorizationCoordinator> private var authorizationCoordinator

    @Published private(set) var root: AppRoot = .status
    @Published var path: [AppRoute] = []

    private let deepLinkParser: DeepLinkParser
    private var stateDisposable: Disposable?

    init(deepLinkParser: DeepLinkParser = DeepLinkParser()) {
        self.deepLinkParser = deepLinkParser
    }

    var currentRoute: AppRoute? {
        path.last
    }

    var connectionTakeoverPolicy: ConnectionTakeoverPolicy {
        currentRoute?.connectionTakeoverPolicy ?? root.connectionTakeoverPolicy
    }

    func start() {
        guard stateDisposable == nil else { return }

        stateDisposable = stateHolder.state()
            .distinctUntilChanged(Self.isRedundantStateUpdate)
            .subscribe(on: schedulers.background)
            .observe(on: schedulers.main)
            .subscribe(
                onNext: { [weak self] state in
                    SALog.debug("AppRouter got state \(state)")
                    self?.handle(appState: state)
                },
                onError: {
                    SALog.error("Failed by handling app state: \(String(describing: $0))")
                }
            )
    }

    func setRoot(_ root: AppRoot) {
        path.removeAll()
        self.root = root
    }

    func showFirstProfileCreation() {
        root = .status
        path = [allowedRoute(for: .profile(profileId: ProfileDto.INVALID_ID, withLockCheck: true))]
    }

    func closeAccountRemoval() {
        guard case .removeAccountWeb(let needsRestart, _) = currentRoute else { return }
        if needsRestart {
            showFirstProfileCreation()
        } else {
            back()
        }
    }

    func navigate(to route: AppRoute) {
        path.append(allowedRoute(for: route))
    }

    func replaceCurrent(with route: AppRoute) {
        guard !path.isEmpty else {
            navigate(to: route)
            return
        }

        path.removeLast()
        path.append(allowedRoute(for: route))
    }

    func back() {
        guard !path.isEmpty else { return }
        path.removeLast()
    }

    func handleDeepLink(_ url: URL) {
        guard let deepLinkRoute = deepLinkParser.parse(url),
              !shouldBlock(deepLinkRoute)
        else { return }
        
        navigate(to: AppRoute(deepLinkRoute))
    }

    func openUrl(url: String) {
        guard let url = URL(string: url) else { return }
        openUrl(url: url)
    }

    func openUrl(url: URL) {
        UIApplication.shared.open(url, options: [:], completionHandler: nil)
    }

    func openForum() {
        openUrl(url: NSLocalizedString("https://en-forum.supla.org", comment: ""))
    }

    func openCloud() {
        openUrl(url: "https://cloud.supla.org")
    }

    func openHomepage() {
        openUrl(url: "https://www.supla.org")
    }

    func openZWaveWizard() {
        authorizationCoordinator.authorize(onAuthorized: { [weak self] in
            self?.navigate(to: .zWave)
        })
    }

    func connectionWasLost() {
        connectionWasLost(keepingLogin: false)
    }

    private func connectionWasLost(keepingLogin: Bool) {
        authorizationCoordinator.cancelPendingRequest(keepingLogin: keepingLogin)
        switch connectionTakeoverPolicy {
        case .allowed:
            showConnectionStatus()

        case .blocked:
            break
        }
    }

    private func handle(appState: any SuplaClientState) {
        switch onEnum(of: appState) {
        case .starting, .connecting:
            connectionWasLost(keepingLogin: true)

        case .disconnecting(let state):
            connectionWasLost(keepingLogin: !(state.reason is SuplaClientStateReasonAppInBackground))

        case .finished(let state):
            connectionWasLost(keepingLogin: !(state.reason is SuplaClientStateReasonAppInBackground))

        case .initialization,
             .initializationFailed,
             .switchingProfile,
             .addingDevice:
            connectionWasLost()

        case .locked:
            authorizationCoordinator.cancelPendingRequest(keepingLogin: false)
            showConnectionStatus()

        case .connected, .firstProfileCreation, .locking:
            break
        }
    }

    private static func isRedundantStateUpdate(_ previous: any SuplaClientState, _ current: any SuplaClientState) -> Bool {
        switch (onEnum(of: previous), onEnum(of: current)) {
        case (.initialization, .initialization), (.switchingProfile, .switchingProfile):
            true
        case let (.starting(starting), .connecting(connecting)):
            starting.reason.map { onEnum(of: $0) } == connecting.reason.map { onEnum(of: $0) }
        case let (.disconnecting(previous), .disconnecting(current)):
            previous.reason.map { onEnum(of: $0) } == current.reason.map { onEnum(of: $0) }
        case let (.addingDevice(previous), .addingDevice(current)):
            previous.waitingForClient == current.waitingForClient
        default:
            false
        }
    }

    private func showConnectionStatus() {
        path.removeAll()
        root = .status
    }

    private func shouldBlock(_ deepLinkRoute: DeepLinkRoute) -> Bool {
        switch deepLinkRoute {
        case .callNfcAction:
            isAddWizardActive
        }
    }

    private var isAddWizardActive: Bool {
        if path.contains(.addWizard) { return true }
        guard let state = stateHolder.currentState() else { return false }

        return switch onEnum(of: state) {
        case .addingDevice(let addingDevice): !addingDevice.waitingForClient
        case .finished(let finished): finished.reason is SuplaClientStateReasonAddWizardStarted
        default: false
        }
    }

    private func allowedRoute(for route: AppRoute) -> AppRoute {
        switch route {
        case .profile(let profileId, true) where settings.lockScreenSettings.pinForAccountsRequired:
            if (profileId != ProfileDto.INVALID_ID) {
                return .lockScreen(action: .authorizeAccountsEdit(profileId: profileId))
            } else {
                return .lockScreen(action: .authorizeAccountsCreate)
            }

        default:
            return route
        }
    }
}
