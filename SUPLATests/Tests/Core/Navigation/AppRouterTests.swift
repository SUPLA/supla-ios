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
import RxSwift
import SharedCore
import XCTest

final class AppRouterTests: XCTestCase {
    private lazy var stateHolder: SuplaClientStateHolderMock! = SuplaClientStateHolderMock()
    private lazy var settings: GlobalSettingsMock! = GlobalSettingsMock()
    private lazy var authorizationCoordinator: AuthorizationCoordinatorImpl! = AuthorizationCoordinatorImpl()
    private lazy var schedulers: SuplaSchedulersMock! = SuplaSchedulersMock()
    private lazy var router: AppRouter! = AppRouter()

    override func setUp() {
        DiContainer.shared.register(type: SuplaClientStateHolder.self, stateHolder!)
        DiContainer.shared.register(type: GlobalSettings.self, settings!)
        DiContainer.shared.register(type: AuthorizationCoordinator.self, authorizationCoordinator!)
        DiContainer.shared.register(type: SuplaSchedulers.self, schedulers!)
    }

    override func tearDown() {
        stateHolder = nil
        settings = nil
        authorizationCoordinator = nil
        schedulers = nil
        router = nil
    }

    func test_shouldBlockNfcDeepLink_whenAddWizardRouteIsOpen() {
        // given
        let url = URL(string: "supla://nfc/test")!
        router.navigate(to: .addWizard)

        // when
        router.handleDeepLink(url)

        // then
        XCTAssertEqual(router.path, [.addWizard])
        stateHolder.currentStateMock.verifyCalls(0)
    }

    func test_shouldBlockNfcDeepLink_whenAddWizardStarted() {
        // given
        let url = URL(string: "supla://nfc/test")!
        stateHolder.currentStateMock.returns = .single(
            SuplaClientStateAddingDevice(waitingForClient: false, lockRequested: false, finishRequested: false)
        )

        // when
        router.handleDeepLink(url)

        // then
        XCTAssertEqual(router.path, [])
        stateHolder.currentStateMock.verifyCalls(1)
    }

    func test_shouldHandleNfcDeepLink_whenAddWizardIsNotActive() {
        // given
        let url = URL(string: "supla://nfc/test")!
        stateHolder.currentStateMock.returns = .single(nil)

        // when
        router.handleDeepLink(url)

        // then
        XCTAssertEqual(router.path, [.callNfcAction(url: url)])
        stateHolder.currentStateMock.verifyCalls(1)
    }

    func test_shouldBlockConnectionTakeover_forRoutesPreservedOnDisconnect() {
        XCTAssertEqual(AppRoute.about.connectionTakeoverPolicy, .blocked)
        XCTAssertEqual(AppRoute.notificationsLog.connectionTakeoverPolicy, .blocked)
    }

    func test_shouldReplaceProfileStackWithFirstProfileAfterLocalLogout() {
        let sessionManager = ProfileSessionManagerMock()
        sessionManager.deleteProfileResult = DeleteProfileResult(restartNeeded: true, reauthNeeded: true, serverAddress: nil)
        DiContainer.shared.register(type: ProfileSessionManager.self, sessionManager)
        DiContainer.shared.register(type: AppRouter.self, router!)
        let states = BehaviorSubject<any SuplaClientState>(value: SuplaClientStateSwitchingProfile(lockRequested: false, waitingForClient: false))
        stateHolder.stateReturns = states
        router.setRoot(.main)
        router.navigate(to: .profiles)
        router.navigate(to: .profile(profileId: 7, withLockCheck: false))
        let viewModel = CreateProfileFeature.ViewModel(profileId: 7)

        viewModel.logoutAccount()

        XCTAssertEqual(sessionManager.deleteProfileParameters, [7])
        XCTAssertEqual(router.path, [.profiles, .profile(profileId: 7, withLockCheck: false)])

        states.onNext(SuplaClientStateFirstProfileCreation.shared)

        XCTAssertEqual(router.root, .status)
        XCTAssertEqual(router.path, [.profile(profileId: ProfileDto.INVALID_ID, withLockCheck: true)])
    }

    func test_shouldReplaceProfileStackWhenClosingLastAccountRemovalPage() {
        router.setRoot(.main)
        router.navigate(to: .profiles)
        router.navigate(to: .removeAccountWeb(needsRestart: true, serverAddress: nil))

        router.closeAccountRemoval()
        router.closeAccountRemoval()

        XCTAssertEqual(router.root, .status)
        XCTAssertEqual(router.path, [.profile(profileId: ProfileDto.INVALID_ID, withLockCheck: true)])
    }

    func test_shouldReturnToProfilesWhenClosingAccountRemovalPageWithOtherProfiles() {
        router.setRoot(.main)
        router.navigate(to: .profiles)
        router.navigate(to: .removeAccountWeb(needsRestart: false, serverAddress: nil))

        router.closeAccountRemoval()

        XCTAssertEqual(router.root, .main)
        XCTAssertEqual(router.path, [.profiles])
    }

    func test_shouldPreserveProfilesWhenTheClientReportsConnectingAfterStart() {
        let states = PublishSubject<any SuplaClientState>()
        stateHolder.stateReturns = states
        router.start()
        schedulers.testScheduler.start()

        states.onNext(SuplaClientStateStarting(reason: nil))
        schedulers.testScheduler.start()
        router.navigate(to: .profiles)

        states.onNext(SuplaClientStateConnecting(reason: nil))
        schedulers.testScheduler.start()

        XCTAssertEqual(router.path, [.profiles])
    }

    func test_shouldReconnectWhenReturningFromProfilesToStatus() {
        stateHolder.currentStateMock.returns = .single(SuplaClientStateFinished(reason: nil))
        DiContainer.shared.register(type: AppRouter.self, router!)
        router.navigate(to: .profiles)

        ProfilesListFeature.ViewModel().onBack()

        XCTAssertTrue(router.path.isEmpty)
        XCTAssertEqual(stateHolder.sharedEvents.count, 1)
        XCTAssertTrue(stateHolder.sharedEvents.first is SuplaClientEventInitialized)
    }

    func test_shouldKeepClientStoppedWhenReturningFromProfileEditorToProfiles() {
        router.navigate(to: .profiles)
        router.navigate(to: .profile(profileId: 7, withLockCheck: false))

        router.back()

        XCTAssertEqual(router.path, [.profiles])
        XCTAssertTrue(stateHolder.sharedEvents.isEmpty)
    }

    func test_shouldNotRestartAConnectedClientWhenClosingProfiles() {
        stateHolder.currentStateMock.returns = .single(SuplaClientStateConnected.shared)
        DiContainer.shared.register(type: AppRouter.self, router!)
        router.navigate(to: .profiles)

        ProfilesListFeature.ViewModel().onBack()

        XCTAssertTrue(router.path.isEmpty)
        XCTAssertTrue(stateHolder.sharedEvents.isEmpty)
    }

    @MainActor
    func test_shouldKeepLoginDialogAfterWrongPasswordAndCloseItAfterSuccess() async throws {
        let states = PublishSubject<any SuplaClientState>()
        stateHolder.stateReturns = states
        let login = DialogLoginUseCase()
        DiContainer.shared.register(type: LoginUseCase.self, login)
        DiContainer.shared.register(type: SuplaAppProvider.self, SuplaAppProviderMock())
        router.start()
        schedulers.testScheduler.start()

        authorizationCoordinator.login()
        let request = try XCTUnwrap(authorizationCoordinator.request)
        let viewModel = CredentialsFeature.ViewModel(
            requestType: request.requestType,
            onAuthorized: { [authorizationCoordinator] in authorizationCoordinator?.complete() },
            onDismissed: {}
        )
        viewModel.state.password = "wrong"
        viewModel.onAuthorize()
        schedulers.testScheduler.start()

        states.onNext(SuplaClientStateStarting(reason: nil))
        schedulers.testScheduler.start()
        XCTAssertEqual(authorizationCoordinator.request?.id, request.id)
        states.onNext(SuplaClientStateConnecting(reason: nil))
        states.onNext(SuplaClientStateDisconnecting(reason: nil, disconnectRequested: false))
        states.onNext(SuplaClientStateFinished(reason: SuplaClientStateReasonRegisterError(code: SUPLA_RESULTCODE_BAD_CREDENTIALS)))
        login.response.onError(AuthorizationError(errorMessage: "Incorrect password"))
        schedulers.testScheduler.start()

        XCTAssertEqual(authorizationCoordinator.request?.id, request.id)
        XCTAssertEqual(viewModel.state.error, "Incorrect password")
        XCTAssertFalse(viewModel.state.loading)

        login.response = PublishSubject()
        viewModel.state.password = "correct"
        viewModel.onAuthorize()
        schedulers.testScheduler.start()
        states.onNext(SuplaClientStateStarting(reason: nil))
        schedulers.testScheduler.start()
        XCTAssertEqual(authorizationCoordinator.request?.id, request.id)

        login.response.onCompleted()
        schedulers.testScheduler.start()

        XCTAssertNil(authorizationCoordinator.request)
    }

    @MainActor
    func test_shouldDismissActionAuthorizationAfterConnectionLoss() async {
        let states = PublishSubject<any SuplaClientState>()
        stateHolder.stateReturns = states
        router.setRoot(.main)
        router.start()
        schedulers.testScheduler.start()
        var dismissals = 0
        authorizationCoordinator.authorize(
            onAuthorized: { XCTFail("The action must not run after disconnection") },
            onDismissed: { dismissals += 1 }
        )
        XCTAssertNotNil(authorizationCoordinator.request)

        states.onNext(SuplaClientStateFinished(reason: SuplaClientStateReasonConnectionError(code: SUPLA_RESULT_CANT_CONNECT_TO_HOST)))
        schedulers.testScheduler.start()
        authorizationCoordinator.complete()

        XCTAssertNil(authorizationCoordinator.request)
        XCTAssertEqual(dismissals, 1)
        XCTAssertEqual(router.root, .status)
    }

    @MainActor
    func test_shouldDismissActionAuthorizationWhenTheCurrentScreenStaysOpen() async {
        let states = PublishSubject<any SuplaClientState>()
        stateHolder.stateReturns = states
        router.setRoot(.main)
        router.navigate(to: .settings)
        router.start()
        schedulers.testScheduler.start()
        authorizationCoordinator.authorize()
        XCTAssertNotNil(authorizationCoordinator.request)

        states.onNext(SuplaClientStateFinished(reason: SuplaClientStateReasonConnectionError(code: SUPLA_RESULT_CANT_CONNECT_TO_HOST)))
        schedulers.testScheduler.start()

        XCTAssertNil(authorizationCoordinator.request)
        XCTAssertEqual(router.path, [.settings])
    }

    @MainActor
    func test_shouldCancelPendingAuthorization_whenConnectionStatusShown() async {
        // given
        router.openZWaveWizard()
        let authorizationRequest = await waitForAuthorizationRequest()
        XCTAssertNotNil(authorizationRequest)

        // when
        router.connectionWasLost()
        authorizationCoordinator.complete()

        // then
        XCTAssertNil(authorizationCoordinator.request)
        XCTAssertEqual(router.path, [])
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

private final class DialogLoginUseCase: LoginUseCase {
    var response = PublishSubject<Void>()

    func invoke(userName: String, password: String) -> Completable {
        response.ignoreElements().asCompletable()
    }
}
