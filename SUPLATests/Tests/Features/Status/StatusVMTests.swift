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
    

@testable import SUPLA
import SharedCore
import XCTest

final class StatusVMTests: XCTestCase {
    private lazy var stateHolder: SuplaClientStateHolderMock! = SuplaClientStateHolderMock()
    private lazy var settings: GlobalSettingsMock! = GlobalSettingsMock()
    private lazy var appRouter: AppRouter! = AppRouter()
    private lazy var authorizationCoordinator: AuthorizationCoordinatorImpl! = AuthorizationCoordinatorImpl()
    private lazy var schedulers: SuplaSchedulersMock! = SuplaSchedulersMock()
    
    private lazy var viewModel: StatusFeature.ViewModel! = StatusFeature.ViewModel()
    
    override func setUp() {
        DiContainer.shared.register(type: SuplaClientStateHolder.self, stateHolder!)
        DiContainer.shared.register(type: GlobalSettings.self, settings!)
        DiContainer.shared.register(type: AppRouter.self, appRouter!)
        DiContainer.shared.register(type: AuthorizationCoordinator.self, authorizationCoordinator!)
        DiContainer.shared.register(type: SuplaAppProvider.self, SuplaAppProviderMock())
        DiContainer.shared.register(type: UpdateEventsManager.self, UpdateEventsManagerMock())
        DiContainer.shared.register(type: SuplaSchedulers.self, schedulers!)
    }
    
    override func tearDown() {
        stateHolder = nil
        settings = nil
        appRouter = nil
        authorizationCoordinator = nil
        schedulers = nil
        
        viewModel = nil
    }
    
    func test_shouldNavigateToMain_whenConnected() {
        // given
        stateHolder.stateReturns = .just(SuplaClientStateConnected.shared)
        
        // when
        viewModel.onViewAppear()
        
        // then
        XCTAssertEqual(appRouter.root, .main)
    }
    
    func test_shouldNavigateToProfile_whenFirstProfileCreation() {
        // given
        stateHolder.stateReturns = .just(SuplaClientStateFirstProfileCreation.shared)
        
        // when
        viewModel.onViewAppear()
        
        // then
        XCTAssertEqual(appRouter.path, [.profile(profileId: ProfileDto.INVALID_ID, withLockCheck: true)])
    }

    func test_shouldNavigateToLockScreen_whenFirstProfileCreationAndAccountsLocked() {
        // given
        settings.lockScreenSettingsReturns = LockScreenSettings(scope: .accounts, pinSum: "1234", biometricAllowed: false)
        stateHolder.stateReturns = .just(SuplaClientStateFirstProfileCreation.shared)

        // when
        viewModel.onViewAppear()

        // then
        XCTAssertEqual(appRouter.path, [.lockScreen(action: .authorizeAccountsCreate)])
    }

    func test_shouldKeepExistingFirstProfileRouteWhenStatusAppearsAgain() {
        let firstProfile = AppRoute.profile(profileId: ProfileDto.INVALID_ID, withLockCheck: false)
        stateHolder.stateReturns = .just(SuplaClientStateFirstProfileCreation.shared)
        appRouter.path = [firstProfile]

        viewModel.onViewAppear()

        XCTAssertEqual(appRouter.path, [firstProfile])
    }
    
    func test_shouldShowInitialization() {
        // given
        stateHolder.stateReturns = .just(SuplaClientStateInitialization(initialized: false))
        
        // when
        viewModel.onViewAppear()
        
        // then
        XCTAssertEqual(viewModel.state.viewType, .connecting)
        XCTAssertEqual(viewModel.state.stateText, .initializing)
    }
    
    func test_shouldShowConnecting() {
        // given
        stateHolder.stateReturns = .just(SuplaClientStateConnecting(reason: nil))
        
        // when
        viewModel.onViewAppear()
        
        // then
        XCTAssertEqual(viewModel.state.viewType, .connecting)
        XCTAssertEqual(viewModel.state.stateText, .connecting)
    }
    
    func test_shouldShowDisconnecting() {
        // given
        stateHolder.stateReturns = .just(SuplaClientStateDisconnecting(reason: nil, disconnectRequested: false))
        
        // when
        viewModel.onViewAppear()
        
        // then
        XCTAssertEqual(viewModel.state.viewType, .connecting)
        XCTAssertEqual(viewModel.state.stateText, .disconnecting)
    }
    
    func test_shouldShowLocking() {
        // given
        stateHolder.stateReturns = .just(SuplaClientStateLocking.shared)
        
        // when
        viewModel.onViewAppear()
        
        // then
        XCTAssertEqual(viewModel.state.viewType, .connecting)
        XCTAssertEqual(viewModel.state.stateText, .disconnecting)
    }

    func test_shouldShowApplicationLockAsRoot_whenLocked() {
        // given
        appRouter.navigate(to: .settings)
        stateHolder.stateReturns = .just(SuplaClientStateLocked.shared)

        // when
        viewModel.onViewAppear()

        // then
        XCTAssertEqual(appRouter.root, .unlockApp(action: .authorizeApplication))
        XCTAssertEqual(appRouter.path, [])
    }
    
    func test_shouldRequestRetryWhenUserTriesAgain() {
        viewModel.onTryAgain()

        XCTAssertEqual(stateHolder.sharedEvents.count, 1)
        XCTAssertTrue(stateHolder.sharedEvents.first is SuplaClientEventRetryRequested)
    }

    func test_shouldIgnoreRetryWhileStartingOrAddingDevice() {
        let retry = SuplaClientEventRetryRequested.shared
        let starting = SuplaClientStateStarting(reason: nil)
        let addingDevice = SuplaClientStateAddingDevice(waitingForClient: false, lockRequested: false, finishRequested: false)

        XCTAssertTrue(starting.nextState(event: retry, foreground: true) is SuplaClientStateResultStay)
        XCTAssertTrue(addingDevice.nextState(event: retry, foreground: true) is SuplaClientStateResultStay)
    }

    func test_shouldDisconnectAndGoToProfile() {
        // given
        
        // when
        viewModel.goToProfiles()
        schedulers.testScheduler.start()
        
        // then
        XCTAssertTrue(appRouter.path.isEmpty)
        let request = stateHolder.sharedEvents.first as? SuplaClientEventDisconnectRequested
        XCTAssertNotNil(request)
        request?.onReady(nil)
        schedulers.testScheduler.start()
        XCTAssertEqual(appRouter.path, [.profiles])
        
    }
    
    func test_handleError_authorizationNeeded() async {
        // given
        stateHolder.stateReturns = .just(SuplaClientStateFinished(reason: SuplaClientStateReasonRegisterError(code: SUPLA_RESULTCODE_REGISTRATION_DISABLED)))
        
        // when
        await MainActor.run {
            viewModel.onViewAppear()
        }
        let authorizationRequest = await waitForAuthorizationRequest()
        
        // then
        XCTAssertNotNil(authorizationRequest)
        if case .login = authorizationRequest?.requestType {
        } else {
            XCTFail("Expected authorization request")
        }
        XCTAssertEqual(viewModel.state.viewType, .error)
        XCTAssertEqual(viewModel.state.errorDescription, Strings.Status.errorRegistrationDisabled)
    }
    
    func test_shouldShowInitializing_whenFinishedBecauseAppInBackground() {
        // given
        stateHolder.stateReturns = .just(SuplaClientStateFinished(reason: SuplaClientStateReasonAppInBackground.shared))
        
        // when
        viewModel.onViewAppear()
        
        // then
        XCTAssertNil(authorizationCoordinator.request)
        XCTAssertEqual(viewModel.state.viewType, .connecting)
        XCTAssertEqual(viewModel.state.stateText, .initializing)
    }

    func test_shouldShowErrorWhenInitializationFails() {
        stateHolder.stateReturns = .just(SuplaClientStateInitializationFailed.shared)

        viewModel.onViewAppear()

        XCTAssertEqual(viewModel.state.viewType, .error)
        XCTAssertNil(viewModel.state.errorDescription)
    }

    func test_shouldShowDisconnectingWhileWizardWaitsForClient() {
        stateHolder.stateReturns = .just(
            SuplaClientStateAddingDevice(waitingForClient: true, lockRequested: false, finishRequested: false)
        )

        viewModel.onViewAppear()

        XCTAssertEqual(viewModel.state.viewType, .connecting)
        XCTAssertEqual(viewModel.state.stateText, .disconnecting)
    }

    private func waitForAuthorizationRequest() async -> AuthorizationCoordinatorImpl.Request? {
        let stepNanoseconds: UInt64 = 10_000_000
        let timeoutNanoseconds: UInt64 = 1_000_000_000
        var elapsedNanoseconds: UInt64 = 0

        while elapsedNanoseconds < timeoutNanoseconds {
            if let request = await MainActor.run(body: { authorizationCoordinator.request }) {
                return request
            }

            try? await Task.sleep(nanoseconds: stepNanoseconds)
            elapsedNanoseconds += stepNanoseconds
        }

        return await MainActor.run(body: { authorizationCoordinator.request })
    }
}
