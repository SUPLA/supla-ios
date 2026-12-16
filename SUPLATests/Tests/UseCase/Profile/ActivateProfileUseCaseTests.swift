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

final class ActivateProfileUseCaseTests: CompletableTestCase {
    
    private lazy var profileRepository: ProfileRepositoryMock! = {
        ProfileRepositoryMock()
    }()
    
    private lazy var cloudConfigHolder: SuplaCloudConfigHolderMock! = {
        SuplaCloudConfigHolderMock()
    }()
    
    private lazy var stateHolder: SuplaClientStateHolderMock! = SuplaClientStateHolderMock()
    private lazy var appProvider: SuplaAppProviderMock! = SuplaAppProviderMock()
    private lazy var updateEventsManager: UpdateEventsManagerMock! = UpdateEventsManagerMock()
    private lazy var cloudApiTokenStore: ProfileSwitchTokenStoreMock! = ProfileSwitchTokenStoreMock()
    
    private lazy var useCase: ActivateProfile.UseCase! = ActivateProfile.Implementation()
    
    override func setUp() {
        super.setUp()
        
        DiContainer.shared.register(type: (any ProfileRepository).self, profileRepository!)
        DiContainer.shared.register(type: SuplaCloudConfigHolder.self, cloudConfigHolder!)
        DiContainer.shared.register(type: SuplaClientStateHolder.self, stateHolder!)
        DiContainer.shared.register(type: SuplaAppProvider.self, appProvider!)
        DiContainer.shared.register(type: UpdateEventsManager.self, updateEventsManager!)
        DiContainer.shared.register(type: CloudApiTokenStore.self, cloudApiTokenStore!)
        stateHolder.onSharedEvent = { event in
            (event as? SuplaClientEventProfileSwitchStarted)?.onReady(nil)
        }
    }
    
    override func tearDown() {
        super.tearDown()
        
        profileRepository = nil
        cloudConfigHolder = nil
        stateHolder = nil
        appProvider = nil
        updateEventsManager = nil
        cloudApiTokenStore = nil
        
        useCase = nil
    }
    
    func test_shouldReturnFalseWhenProfileNotFound() {
        // given
        let id: Int32 = 1
        
        profileRepository.getProfileWithIdMock.returns = .single(.just(nil))
        
        // when
        useCase.invoke(profileId: id, force: false)
            .subscribe(observer)
            .disposed(by: disposeBag)
        
        // then
        assertEvents(contains: [ .completed ])
    }
    
    func test_shouldReturnFalseWhenProfileActiveAndForceFalse() {
        // given
        let profile = AuthProfileItem(testContext: nil)
        profile.id = 2
        profile.isActive = true
        
        profileRepository.getProfileWithIdMock.returns = .single(.just(profile))
        
        // when
        useCase.invoke(profileId: profile.id, force: false)
            .subscribe(observer)
            .disposed(by: disposeBag)
        
        // then
        assertEvents(contains: [ .completed ])
        
        XCTAssertEqual(cloudConfigHolder.cleanCalls, 0)
    }
    
    func test_shouldActivateOtherProfile() {
        // given
        let notActiveProfile = ProfileDto(id: 2)
        
        let notActiveProfileEntity = AuthProfileItem(testContext: nil)
        notActiveProfileEntity.id = 2
        
        profileRepository.getProfileWithIdMock.returns = .single(.just(notActiveProfileEntity))
        profileRepository.markProfileActiveMock.returns = .single(.just(()))
        
        // when
        useCase.invoke(profileId: notActiveProfile.id, force: false)
            .subscribe(observer)
            .disposed(by: disposeBag)
        
        // then
        schedulers.testScheduler.start()
        assertEvents(count: 1)
        assertEvents(contains: [.completed])
        XCTAssertEqual(cloudConfigHolder.cleanCalls, 1)
    }
    
    func test_shouldActivateActiveProfileWhenForceTrue() {
        // given
        let activeProfile = ProfileDto(id: 32, isActive: true)
        let activeProfileEntity = AuthProfileItem(testContext: nil)
        activeProfileEntity.id = 32
        activeProfileEntity.isActive = true
        
        profileRepository.getProfileWithIdMock.returns = .single(.just(activeProfileEntity))
        profileRepository.markProfileActiveMock.returns = .single(.just(()))
        
        // when
        useCase.invoke(profileId: activeProfile.id, force: true)
            .subscribe(observer)
            .disposed(by: disposeBag)
        
        // then
        schedulers.testScheduler.start()
        assertEvents(count: 1)
        assertEvents(contains: [.completed])
        XCTAssertEqual(cloudConfigHolder.cleanCalls, 1)
    }

    func test_shouldWaitForClientToStopBeforeActivatingProfile() {
        let profile = AuthProfileItem(testContext: nil)
        profile.id = 7
        profileRepository.getProfileWithIdMock.returns = .single(.just(profile))

        profileRepository.markProfileActiveMock.returns = .single(
            .deferred { [unowned self] in
                XCTAssertEqual(self.appProvider.revokeOAuthTokenCalls, 1)
                XCTAssertEqual(self.updateEventsManager.cleanupCounter, 1)
                XCTAssertEqual(self.stateHolder.sharedEvents.count, 1)
                return .just(())
            }
        )
        stateHolder.onSharedEvent = { [unowned self] event in
            if event is SuplaClientEventProfileActivated {
                XCTAssertEqual(self.cloudConfigHolder.cleanCalls, 1)
                XCTAssertEqual(self.cloudApiTokenStore.cleanCalls, 1)
            }
        }

        useCase.invoke(profileId: profile.id, force: false)
            .subscribe(observer)
            .disposed(by: disposeBag)

        let request = stateHolder.sharedEvents.first as? SuplaClientEventProfileSwitchStarted
        XCTAssertNotNil(request)
        XCTAssertEqual(profileRepository.markProfileActiveMock.parameters.count, 0)
        XCTAssertEqual(appProvider.revokeOAuthTokenCalls, 0)
        assertEvents(count: 0)

        request?.onReady(nil)
        schedulers.testScheduler.start()

        XCTAssertEqual(profileRepository.markProfileActiveMock.parameters, [profile.objectID])
        XCTAssertEqual(stateHolder.sharedEvents.count, 2)
        XCTAssertTrue(stateHolder.sharedEvents.last is SuplaClientEventProfileActivated)
        assertEvents(count: 1)
        assertEvents(contains: [.completed])
    }

    func test_shouldAcceptFinishedFromCurrentIOSClientAndIgnoreOtherClients() {
        let platform = ProfileSwitchIOSPlatform()
        let holder = SharedCore.SuplaAppStateHolder(platform: platform)
        holder.handleEvent(event: SuplaClientEventOnStart.shared)
        holder.handleEvent(event: SuplaClientEventInitialized.shared)
        holder.handleEvent(event: SuplaClientEventConnecting.shared)
        holder.handleEvent(event: SuplaClientEventConnected.shared)
        let client = platform.clients[0]
        var stopAcknowledged = false

        holder.handleEvent(event: SuplaClientEventProfileSwitchStarted { error in
            XCTAssertNil(error)
            stopAcknowledged = true
        })
        XCTAssertTrue(client.isCancelled)

        holder.handleEvent(event: SuplaClientEventFinished(client: SASuplaClient(oneTimePassword: nil)))
        XCTAssertFalse(stopAcknowledged)
        XCTAssertTrue(holder.client as AnyObject? === client)

        holder.handleEvent(event: SuplaClientEventFinished(client: client))
        XCTAssertTrue(stopAcknowledged)
        XCTAssertNil(holder.client)

        holder.handleEvent(event: SuplaClientEventProfileActivated.shared)
        XCTAssertTrue(holder.state is SuplaClientStateStarting)
        XCTAssertEqual(platform.clients.count, 2)
    }

    func test_shouldLeaveProfileUntouchedWhenSwitchIsRejected() {
        let profile = AuthProfileItem(testContext: nil)
        profile.id = 7
        profileRepository.getProfileWithIdMock.returns = .single(.just(profile))
        let error = KotlinThrowable(message: "Profile switch unavailable")
        stateHolder.onSharedEvent = { event in
            (event as? SuplaClientEventProfileSwitchStarted)?.onReady(error)
        }

        useCase.invoke(profileId: profile.id, force: false)
            .subscribe(observer)
            .disposed(by: disposeBag)
        schedulers.testScheduler.start()

        XCTAssertEqual(stateHolder.sharedEvents.count, 1)
        XCTAssertEqual(profileRepository.markProfileActiveMock.parameters.count, 0)
        XCTAssertEqual(appProvider.revokeOAuthTokenCalls, 0)
        assertEvents(count: 1)
        assertEvents(contains: [.error(error.asError())])
    }

    func test_shouldReportProfileSwitchFailureWhenSavingFails() {
        let profile = AuthProfileItem(testContext: nil)
        profile.id = 7
        let error = GeneralError.illegalState(message: "Profile could not be saved")
        profileRepository.getProfileWithIdMock.returns = .single(.just(profile))
        profileRepository.markProfileActiveMock.returns = .single(.error(error))

        useCase.invoke(profileId: profile.id, force: false)
            .subscribe(observer)
            .disposed(by: disposeBag)
        schedulers.testScheduler.start()

        XCTAssertEqual(stateHolder.sharedEvents.count, 2)
        XCTAssertTrue((stateHolder.sharedEvents.last as? SuplaClientEventError)?.reason is SuplaClientStateReasonProfileSwitchFailed)
        XCTAssertEqual(cloudConfigHolder.cleanCalls, 0)
        assertEvents(count: 1)
        assertEvents(contains: [.error(error)])
    }
}

private final class ProfileSwitchIOSPlatform: NSObject, SuplaSessionPlatform {
    private(set) var clients = [SASuplaClient]()

    func buildAndStartClient(password: String?) -> any SuplaClientSharedApi {
        let client = SASuplaClient(oneTimePassword: password)
        clients.append(client)
        return client
    }

    func isSameClient(current: any SuplaClientSharedApi, finished: any SuplaClientSharedApi) -> Bool {
        current as AnyObject === finished as AnyObject
    }

    func publishState(state: any SuplaClientState) {}
    func scheduleInitialization() {}
    func reportClientStartFailure(error: KotlinThrowable) { XCTFail("Client start failed") }
}

private final class ProfileSwitchTokenStoreMock: CloudApiTokenStore {
    var token: CloudApiToken? { nil }
    var cleanCalls = 0

    func save(_ token: CloudApiToken) {}
    func clean() { cleanCalls += 1 }
}
