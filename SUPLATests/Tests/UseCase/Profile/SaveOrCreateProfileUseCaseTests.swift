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
import CoreData
import RxSwift
import SharedCore
@testable import SUPLA
import XCTest

final class SaveOrCreateProfileUseCaseTests: UseCaseTest<SaveOrCreateProfileResult> {
    private lazy var profileRepository: ProfileRepositoryMock! = ProfileRepositoryMock()
    private lazy var globalSettings: GlobalSettingsMock! = GlobalSettingsMock()
    private lazy var suplaClientStateHolder: SuplaClientStateHolderMock! = SuplaClientStateHolderMock()
    private lazy var readOrCreateProfileServerUseCase: ReadOrCreateProfileServerUseCaseMock! = ReadOrCreateProfileServerUseCaseMock()
    private lazy var activateProfileUseCase: ActivateProfileUseCaseMock! = ActivateProfileUseCaseMock()
    
    private lazy var useCase: SaveOrCreateProfileUseCase! = SaveOrCreateProfileUseCaseImpl()
    
    override func setUp() {
        super.setUp()
        
        DiContainer.shared.register(type: (any ProfileRepository).self, profileRepository!)
        DiContainer.shared.register(type: GlobalSettings.self, globalSettings!)
        DiContainer.shared.register(type: SuplaClientStateHolder.self, suplaClientStateHolder!)
        DiContainer.shared.register(type: ReadOrCreateProfileServerUseCase.self, readOrCreateProfileServerUseCase!)
        DiContainer.shared.register(type: ActivateProfile.UseCase.self, activateProfileUseCase!)
    }
    
    override func tearDown() {
        super.tearDown()
        
        profileRepository = nil
        globalSettings = nil
        suplaClientStateHolder = nil
        readOrCreateProfileServerUseCase = nil
        activateProfileUseCase = nil
        
        useCase = nil
    }
    
    func test_shouldRefreshProfileListAfterSavingWithoutReopeningIt() throws {
        let context = NSManagedObjectContext(concurrencyType: .privateQueueConcurrencyType)
        context.persistentStoreCoordinator = setUpInMemoryManagedObjectContext().persistentStoreCoordinator
        let repository = ProfileRepositoryImpl()
        repository.context = context
        DiContainer.shared.register(type: (any ProfileRepository).self, repository)

        try context.performAndWait {
            let profile = AuthProfileItem(testContext: context)
            profile.id = 1
            profile.name = "Home"
            profile.isActive = true
            profile.advancedSetup = false
            try context.save()
        }

        let viewModel = ProfilesListFeature.ViewModel()
        let initialLoad = expectation(description: "The list loads the existing profile")
        let refresh = expectation(description: "The list shows the new profile after saving")
        let initialSubscription = viewModel.state.$items
            .filter { $0.map(\.id) == [1] }
            .prefix(1)
            .sink { _ in initialLoad.fulfill() }
        let refreshSubscription = viewModel.state.$items
            .filter { $0.map(\.id) == [1, 2] }
            .prefix(1)
            .sink { _ in refresh.fulfill() }
        defer {
            initialSubscription.cancel()
            refreshSubscription.cancel()
        }

        viewModel.onViewCreated()
        viewModel.onViewAppear()
        wait(for: [initialLoad], timeout: 2)

        try context.performAndWait {
            let profile = AuthProfileItem(testContext: context)
            profile.id = 2
            profile.name = "Office"
            profile.position = 1
            profile.isActive = false
            profile.advancedSetup = false
            try context.save()
        }

        wait(for: [refresh], timeout: 2)
    }

    func test_shouldFailWithDuplicatedName() {
        // given
        let name = "name"
        let profileDto = ProfileDto(id: 1, name: name)
        let existingProfile = AuthProfileItem(testContext: nil)
        existingProfile.name = name
        
        profileRepository.allProfilesInternMock.returns = .single(.just([existingProfile]))
        
        // when
        useCase.invoke(profileDto: profileDto)
            .subscribe(observer)
            .disposed(by: disposeBag)
        
        // then
        assertEvents([
            .error(SaveOrCreateProfileError.duplicatedName)
        ])
    }
    
    func test_shouldFailWithDataIncomplete() {
        // given
        let profileDto = ProfileDto(id: 1, name: name)

        profileRepository.allProfilesInternMock.returns = .single(.just([]))

        // when
        useCase.invoke(profileDto: profileDto)
            .subscribe(observer)
            .disposed(by: disposeBag)

        // then
        assertEvents([
            .error(SaveOrCreateProfileError.dataIncomplete)
        ])
    }

    func test_shouldCreateNewProfile() {
        // given
        let name = "name"
        let profile = AuthProfileItem(testContext: nil)
        let profileDto = ProfileDto(id: 1, name: name, advancedSetup: false, serverAutoDetect: true, email: "some@email.com")

        profileRepository.allProfilesInternMock.returns = .single(.just([]))
        profileRepository.queryItemByIdObservable = .just(nil)
        profileRepository.createObservable = .just(profile)
        profileRepository.saveObservable = .just(())
        readOrCreateProfileServerUseCase.mock.returns = .single(.just(SAProfileServer(testContext: nil)))

        // when
        useCase.invoke(profileDto: profileDto)
            .subscribe(observer)
            .disposed(by: disposeBag)

        // then
        assertEvents([
            .next(.init(saved: true, needsReauth: true)),
            .completed
        ])
        XCTAssertEqual(profile.name, name)
        XCTAssertEqual(profile.advancedSetup, false)
        XCTAssertEqual(profile.email, profileDto.email)
        XCTAssertEqual(profile.preferredProtocolVersion, SUPLA_PROTO_VERSION)
        XCTAssertEqual(profile.isActive, true)
        XCTAssertEqual(globalSettings.anyAccountRegisteredValues, [true])
        XCTAssertEqual(suplaClientStateHolder.sharedEvents.count, 1)
        XCTAssertTrue(suplaClientStateHolder.sharedEvents.first is SuplaClientEventFirstProfileCreated)
        XCTAssertTrue(activateProfileUseCase.completionEvents.isEmpty)
    }

    func test_shouldUpdateInactiveProfileWithoutReplacingSession() {
        // given
        let name = "name"
        let profileDto = ProfileDto(id: 1, name: name, advancedSetup: false, serverAutoDetect: true, email: "some@email.com")
        let profile = AuthProfileItem(testContext: nil)
        profile.id = 1
        profile.name = "other name"
        profile.isActive = false
        profile.advancedSetup = false
        profile.serverAutoDetect = true
        profile.email = "another@email.com"

        profileRepository.allProfilesInternMock.returns = .single(.just([profile]))
        profileRepository.saveObservable = .just(())
        readOrCreateProfileServerUseCase.mock.returns = .single(.just(SAProfileServer(testContext: nil)))

        // when
        useCase.invoke(profileDto: profileDto)
            .subscribe(observer)
            .disposed(by: disposeBag)

        // then
        assertEvents([
            .next(.init(saved: true, needsReauth: false)),
            .completed
        ])
        XCTAssertEqual(profile.name, name)
        XCTAssertEqual(profile.advancedSetup, false)
        XCTAssertEqual(profile.serverAutoDetect, true)
        XCTAssertEqual(profile.isActive, false)
        XCTAssertEqual(profile.email, "some@email.com")
        XCTAssertEqual(globalSettings.anyAccountRegisteredValues, [true])
        XCTAssertTrue(suplaClientStateHolder.sharedEvents.isEmpty)
        XCTAssertTrue(activateProfileUseCase.completionEvents.isEmpty)
    }

    func test_shouldRenameActiveProfileWithoutReplacingSession() {
        let profile = AuthProfileItem(testContext: nil)
        profile.id = 1
        profile.name = "old name"
        profile.isActive = true
        profile.serverAutoDetect = true
        profile.email = "some@email.com"
        let profileDto = ProfileDto(id: 1, name: "new name", serverAutoDetect: true, email: profile.email,
                                    accessIdPassword: "", serverAddress: "")
        profileRepository.allProfilesInternMock.returns = .single(.just([profile]))
        profileRepository.saveObservable = .just(())

        useCase.invoke(profileDto: profileDto)
            .subscribe(observer)
            .disposed(by: disposeBag)

        assertEvents([.next(.init(saved: true, needsReauth: false)), .completed])
        XCTAssertEqual(profile.name, profileDto.name)
        XCTAssertTrue(activateProfileUseCase.completionEvents.isEmpty)
    }

    func test_shouldWaitForClientBeforeSavingChangedCredentials() {
        // given
        let name = "name"
        let profileDto = ProfileDto(id: 1, name: name, advancedSetup: false, serverAutoDetect: true, email: "some@email.com")
        let profile = AuthProfileItem(testContext: nil)
        profile.id = 1
        profile.name = "other name"
        profile.isActive = true
        profile.advancedSetup = false
        profile.serverAutoDetect = true
        profile.email = "another@email.com"

        profileRepository.allProfilesInternMock.returns = .single(.just([profile]))
        profileRepository.saveObservable = .just(())
        let clientStopped = PublishSubject<Void>()
        activateProfileUseCase.clientStopped = clientStopped.ignoreElements().asCompletable()
        let saveCompleted = expectation(description: "Profile save completed on its Core Data context")

        // when
        useCase.invoke(profileDto: profileDto)
            .do(afterCompleted: { saveCompleted.fulfill() })
            .subscribe(observer)
            .disposed(by: disposeBag)

        assertEvents([])
        XCTAssertEqual(profile.email, "another@email.com")
        XCTAssertTrue(profileRepository.saveParameters.isEmpty)
        XCTAssertEqual(activateProfileUseCase.completionEvents.count, 1)
        XCTAssertTrue(activateProfileUseCase.completionEvents.first is SuplaClientEventProfileActivated)

        clientStopped.onCompleted()
        wait(for: [saveCompleted], timeout: 2)

        // then
        assertEvents([
            .next(.init(saved: true, needsReauth: true)),
            .completed
        ])
        XCTAssertEqual(profile.id, 1)
        XCTAssertEqual(profile.name, name)
        XCTAssertEqual(profile.advancedSetup, false)
        XCTAssertEqual(profile.serverAutoDetect, true)
        XCTAssertEqual(profile.email, profileDto.email)
        XCTAssertEqual(profile.isActive, true)
        XCTAssertEqual(globalSettings.anyAccountRegisteredValues, [true])
        XCTAssertEqual(profileRepository.saveParameters.count, 1)
        XCTAssertTrue(suplaClientStateHolder.sharedEvents.isEmpty)
    }

    func test_shouldFinishSavingActiveProfileAfterFormIsReleased() {
        let profile = AuthProfileItem(testContext: nil)
        profile.id = 1
        profile.isActive = true
        profile.serverAutoDetect = true
        profile.email = "old@email.com"
        profileRepository.allProfilesInternMock.returns = .single(.just([profile]))

        let clientStopped = PublishSubject<Void>()
        activateProfileUseCase.clientStopped = clientStopped.ignoreElements().asCompletable()
        let saveCompleted = expectation(description: "The manager completes the profile save")
        profileRepository.saveObservable = Observable.just(())
            .do(afterCompleted: { DispatchQueue.main.async { saveCompleted.fulfill() } })

        let router = AppRouter()
        router.setRoot(.main)
        DiContainer.shared.register(type: SuplaSchedulers.self, SuplaSchedulersImpl())
        DiContainer.shared.register(type: AppRouter.self, router)
        DiContainer.shared.register(type: SaveOrCreateProfileUseCase.self, useCase!)
        DiContainer.shared.register(type: ProfileSessionManager.self, ProfileSessionManagerImpl())

        let form = CreateProfileFeature.ViewState()
        form.email = "new@email.com"
        var viewModel: CreateProfileFeature.ViewModel? = .init(profileId: profile.id, state: form)
        weak var releasedViewModel = viewModel

        viewModel?.save()
        XCTAssertEqual(activateProfileUseCase.completionEvents.count, 1)
        XCTAssertTrue(profileRepository.saveParameters.isEmpty)

        viewModel = nil
        XCTAssertNil(releasedViewModel)
        clientStopped.onCompleted()
        wait(for: [saveCompleted], timeout: 2)

        XCTAssertEqual(profileRepository.saveParameters.count, 1)
        XCTAssertEqual(profile.email, "new@email.com")
        XCTAssertEqual(router.root, .main)
    }
}
