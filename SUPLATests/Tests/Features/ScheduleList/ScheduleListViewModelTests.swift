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
import XCTest

@testable import SUPLA

@available(iOS 17.0, *)
final class ScheduleListViewModelTests: XCTestCase {
    private var profiles: ProfileRepositoryMock!
    private var api: CloudApiClientMock!
    private var tokens: ScheduleListTokenStoreMock!
    private var router: AppRouter!

    override func setUp() {
        super.setUp()
        profiles = ProfileRepositoryMock()
        api = CloudApiClientMock()
        tokens = ScheduleListTokenStoreMock()
        router = AppRouter()
        let profile = AuthProfileItem.mock(name: "Test", isActive: true)
        profile.email = "test@example.com"
        profile.authorizationType = .email
        profile.serverAutoDetect = true
        profiles.activeProfileObservable = .just(profile)
        tokens.token = CloudApiToken(
            accessToken: "token",
            expiresAt: Date().addingTimeInterval(3600),
            baseURL: "https://cloud.example.com"
        )
        DiContainer.shared.register(type: ProfileRepository.self, profiles)
        DiContainer.shared.register(type: CloudApiClient.self, api)
        DiContainer.shared.register(type: CloudApiTokenStore.self, tokens)
        DiContainer.shared.register(type: AppRouter.self, router)
    }

    @MainActor
    func testUnauthorizedScheduleChangeCleansTokenAndShowsAuthorization() async {
        let authorized = expectation(description: "authorization dialog shown")
        api.onGetSchedule = { _ in throw CloudApiError.unauthorized }
        let viewModel = ScheduleListFeature.ViewModel()
        let cancellable = viewModel.state.$credentialsViewState
            .dropFirst()
            .compactMap { $0 }
            .sink { _ in authorized.fulfill() }

        await viewModel.onRefresh()
        viewModel.onEnabledChanged(Self.item, enabled: true)
        await fulfillment(of: [authorized], timeout: 2)

        XCTAssertTrue(tokens.didClean)
        XCTAssertNil(viewModel.state.errorDialogState)
        withExtendedLifetime(cancellable) {}
    }

    @MainActor
    func testScheduleChangeFailureShowsDialogAndRefreshesList() async {
        let recoveryFinished = expectation(description: "schedule change finished after refresh")
        let dialog = expectation(description: "error dialog shown")
        var scheduleLoads = 0
        api.onGetSchedules = {
            scheduleLoads += 1
            return []
        }
        api.onGetSchedule = { _ in throw CloudApiError.http(400, message: "The device is disabled") }
        let viewModel = ScheduleListFeature.ViewModel()
        await viewModel.onRefresh()

        let dialogSubscription = viewModel.state.$errorDialogState
            .dropFirst()
            .compactMap { $0 }
            .sink { _ in dialog.fulfill() }
        let loadingSubscription = viewModel.state.$loading
            .dropFirst()
            .first { !$0 }
            .sink { _ in recoveryFinished.fulfill() }

        viewModel.onEnabledChanged(Self.item, enabled: true)
        await fulfillment(of: [dialog, recoveryFinished], timeout: 2)

        XCTAssertEqual(scheduleLoads, 2)
        XCTAssertEqual(viewModel.state.errorDialogState?.header, Strings.General.error)
        XCTAssertEqual(viewModel.state.errorDialogState?.message, Strings.ScheduleList.changeErrorDeviceDisabled)
        XCTAssertFalse(viewModel.state.loading)
        viewModel.onErrorDialogDismiss()
        XCTAssertNil(viewModel.state.errorDialogState)
        withExtendedLifetime((dialogSubscription, loadingSubscription)) {}
    }

    @MainActor
    func testScheduleChangeBlocksOtherRequestsUntilRecoveryRefreshFinishes() async throws {
        let recoveryStarted = expectation(description: "recovery refresh started")
        let recoveryFinished = expectation(description: "recovery refresh finished")
        let recovery = AsyncStream<Void>.makeStream()
        defer { recovery.continuation.finish() }

        let initialSchedules = try JSONDecoder().decode(
            [CloudApi.ScheduleDto].self,
            from: Data("[{\"id\":8,\"enabled\":false},{\"id\":9,\"enabled\":false}]".utf8)
        )
        let otherItem = ScheduleListItem(id: 9, caption: "Other", userCaption: "Other", enabled: false, lastExecution: nil, nextExecution: nil)
        var scheduleLoads = 0
        api.onGetSchedules = {
            scheduleLoads += 1
            if scheduleLoads == 1 { return initialSchedules }
            if scheduleLoads == 2 {
                recoveryStarted.fulfill()
                var iterator = recovery.stream.makeAsyncIterator()
                _ = await iterator.next()
            }
            return []
        }
        api.onUpdateSchedule = { _ in throw CloudApiError.http(400, message: "The device is disabled") }

        let viewModel = ScheduleListFeature.ViewModel()
        await viewModel.onRefresh()
        let loadingSubscription = viewModel.state.$loading
            .dropFirst()
            .first { !$0 }
            .sink { _ in recoveryFinished.fulfill() }

        viewModel.onEnabledChanged(Self.item, enabled: true)
        await fulfillment(of: [recoveryStarted], timeout: 2)

        XCTAssertNotNil(viewModel.state.errorDialogState)
        XCTAssertTrue(viewModel.state.loading)
        XCTAssertEqual(viewModel.state.items?.map(\.id), [Self.item.id, otherItem.id])
        viewModel.onErrorDialogDismiss()
        viewModel.onEnabledChanged(otherItem, enabled: true)
        viewModel.onTitleLongPress(otherItem)
        await viewModel.onRefresh()

        XCTAssertEqual(viewModel.state.updatingScheduleId, Self.item.id)
        XCTAssertNil(viewModel.state.captionChangeDialogViewState)
        XCTAssertEqual(scheduleLoads, 2)
        recovery.continuation.finish()
        await fulfillment(of: [recoveryFinished], timeout: 2)

        XCTAssertNil(viewModel.state.updatingScheduleId)
        XCTAssertFalse(viewModel.state.loading)
        XCTAssertEqual(viewModel.state.items?.map(\.id), [])
        withExtendedLifetime(loadingSubscription) {}
    }

    @MainActor
    func testDismissingCaptionDialogKeepsScheduleOperationsBlockedUntilReloadFinishes() async throws {
        let saveStarted = expectation(description: "caption save started")
        let reloadStarted = expectation(description: "caption reload started")
        let operationFinished = expectation(description: "caption operation finished")
        let save = AsyncStream<Void>.makeStream()
        let reload = AsyncStream<Void>.makeStream()
        defer {
            save.continuation.finish()
            reload.continuation.finish()
        }

        let newCaption = "Renamed schedule"
        var savedSchedule = try JSONDecoder().decode(
            CloudApi.ScheduleDto.self,
            from: Data("{\"id\":8,\"caption\":\"Schedule\",\"enabled\":false}".utf8)
        )
        var detailLoads = 0
        var listLoads = 0
        api.onGetSchedule = { _ in
            detailLoads += 1
            return savedSchedule
        }
        api.onUpdateSchedule = { schedule in
            guard schedule.caption == newCaption, schedule.enabled == false else { return }
            saveStarted.fulfill()
            var iterator = save.stream.makeAsyncIterator()
            _ = await iterator.next()
            savedSchedule = schedule
        }
        api.onGetSchedules = {
            listLoads += 1
            if listLoads == 2, savedSchedule.caption == newCaption {
                reloadStarted.fulfill()
                var iterator = reload.stream.makeAsyncIterator()
                _ = await iterator.next()
            }
            return [savedSchedule]
        }

        let viewModel = ScheduleListFeature.ViewModel()
        await viewModel.onRefresh()
        let loadingSubscription = viewModel.state.$loading
            .dropFirst()
            .first { !$0 }
            .sink { _ in operationFinished.fulfill() }

        viewModel.onTitleLongPress(Self.item)
        viewModel.onCaptionChanged(newCaption)
        viewModel.onApply()
        await fulfillment(of: [saveStarted], timeout: 2)

        viewModel.onCaptionDialogDismiss()
        XCTAssertNil(viewModel.state.captionChangeDialogViewState)
        XCTAssertTrue(viewModel.state.loading)
        viewModel.onEnabledChanged(Self.item, enabled: true)
        await viewModel.onRefresh()
        XCTAssertEqual(detailLoads, 1)
        XCTAssertEqual(listLoads, 1)

        save.continuation.finish()
        await fulfillment(of: [reloadStarted], timeout: 2)
        viewModel.onEnabledChanged(Self.item, enabled: true)
        await viewModel.onRefresh()
        XCTAssertEqual(detailLoads, 1)
        XCTAssertEqual(listLoads, 2)
        XCTAssertTrue(viewModel.state.loading)

        reload.continuation.finish()
        await fulfillment(of: [operationFinished], timeout: 2)
        XCTAssertFalse(viewModel.state.loading)
        XCTAssertEqual(viewModel.state.items?.first?.caption, newCaption)
        XCTAssertEqual(viewModel.state.items?.first?.enabled, false)
        withExtendedLifetime(loadingSubscription) {}
    }

    private static let item = ScheduleListItem(
        id: 8,
        caption: "Schedule",
        userCaption: "Schedule",
        enabled: false,
        lastExecution: nil,
        nextExecution: nil
    )
}

private final class ScheduleListTokenStoreMock: CloudApiTokenStore {
    var token: CloudApiToken?
    var didClean = false
    func save(_ token: CloudApiToken) { self.token = token }
    func clean() { didClean = true; token = nil }
}

private final class CloudApiClientMock: CloudApiClient {
    var onGetSchedules: @MainActor () async -> [CloudApi.ScheduleDto] = { [] }
    var onGetSchedule: @MainActor (Int) throws -> CloudApi.ScheduleDto = { _ in
        try JSONDecoder().decode(CloudApi.ScheduleDto.self, from: Data("{\"id\":8,\"enabled\":false}".utf8))
    }
    var onUpdateSchedule: @MainActor (CloudApi.ScheduleDto) async throws -> Void = { _ in }

    func authenticate(email: String, password: String, serverAddress: String?) async throws {}
    func getSchedules() async throws -> [CloudApi.ScheduleDto] { await onGetSchedules() }
    func getSchedule(id: Int) async throws -> CloudApi.ScheduleDto { try await onGetSchedule(id) }
    func updateSchedule(id: Int, schedule: CloudApi.ScheduleDto) async throws { try await onUpdateSchedule(schedule) }
}
