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

extension StatusFeature {
    class ViewModel: SuplaCore.ViewModel<ViewState> {
        @Singleton<AuthorizationCoordinator> private var authorizationCoordinator
        @Singleton<SuplaClientStateHolder> private var stateHolder
        @Singleton<SuplaSchedulers> private var schedulers
        @Singleton<AppRouter> private var router
        
        init(state: ViewState = ViewState()) {
            super.init(state: state)
        }
        
        override func onViewAppear() {
            stateHolder.state()
                .asDriverWithoutError()
                .drive(onNext: { [weak self] state in self?.handleState(state) })
                .disposedWhenDisappear(by: self)
            
            CoreDataManager.shared.initializationSubject
                .asDriverWithoutError()
                .drive(
                    onNext: { [weak self] step in
                        self?.state.showMigrationMessage = switch step {
                        case .awaiting, .initialized: false
                        case .initializing, .migrating: true
                        }
                    }
                )
                .disposedWhenDisappear(by: self)
        }
        
        func onTryAgain() {
            stateHolder.handle(event: SuplaClientEventRetryRequested.shared)
        }

        func goToProfiles() {
            Completable.create { observer in
                self.stateHolder.handle(event: SuplaClientEventDisconnectRequested { error in
                    if let error {
                        observer(.error(error.asError()))
                    } else {
                        observer(.completed)
                    }
                })
                return Disposables.create()
            }
                .observe(on: schedulers.background)
                .do(onCompleted: cleanDisconnectedSession)
                .observe(on: schedulers.main)
                .asDriverWithoutError()
                .drive(
                    onCompleted: { [weak self] in self?.router.navigate(to: .profiles) }
                )
                .disposed(by: disposeBag)
        }
        
        private func handleState(_ clientState: any SuplaClientState) {
            SALog.debug("Status got state: \(clientState)")

            switch onEnum(of: clientState) {
            case .connected:
                router.setRoot(.main)
            case .firstProfileCreation:
                if router.path.isEmpty {
                    router.showFirstProfileCreation()
                }
            case .finished(let finished):
                handleErrorState(finished.reason)
            case .initializationFailed:
                handleErrorState(nil)
            case .initialization:
                showConnectionState(.initializing)
            case .starting, .connecting:
                showConnectionState(.connecting)
            case .disconnecting, .locking, .switchingProfile:
                showConnectionState(.disconnecting)
            case .addingDevice(let addingDevice):
                if addingDevice.waitingForClient {
                    showConnectionState(.disconnecting)
                } else {
                    handleErrorState(nil)
                }
            case .locked:
                router.setRoot(.unlockApp(action: .authorizeApplication))
            }
        }

        private func showConnectionState(_ text: StateText) {
            state.viewType = .connecting
            state.stateText = text
        }

        private func handleErrorState(_ reason: (any SuplaClientStateReason)?) {
            if let error = reason as? SuplaClientStateReasonRegisterError,
               error.code == SUPLA_RESULTCODE_REGISTRATION_DISABLED || error.code == SUPLA_RESULTCODE_ACCESSID_NOT_ASSIGNED
            {
                authorizationCoordinator.login()
            }
            
            if reason is SuplaClientStateReasonAppInBackground {
                showConnectionState(.initializing)
            } else {
                state.viewType = .error
                state.errorDescription = getErrorDescription(reason)
            }
        }
        
        private func getErrorDescription(_ reason: (any SuplaClientStateReason)?) -> String? {
            guard let reason else { return nil }

            return switch onEnum(of: reason) {
            case .connectionError(let error):
                switch error.code {
                case SUPLA_RESULT_CANT_CONNECT_TO_HOST: Strings.Status.errorCantConnectToHost
                case SUPLA_RESULT_HOST_NOT_FOUND: Strings.Status.errorHostNotFound
                default: nil
                }
            case .registerError(let error): SuplaResultCode.companion.from(value: error.code).message(isLogin: true).string
            case .clientStartFailed: Strings.Status.errorUnknown
            default: nil
            }
        }
    }
}
