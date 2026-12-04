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

import Foundation
import RxSwift
import XCTest

@testable import SUPLA
import SharedCore

final class ActionTriggerGeneralVMTests: XCTestCase {
    private let remoteId: Int32 = 123
    private lazy var viewModel = ActionTriggerGeneralFeature.ViewModel(itemBundle: .from(remoteId: remoteId))
    private lazy var observeChannelUseCase = ObserveChannelWithChildren.Mock()
    private lazy var channelConfigEventsManager = ChannelConfigEventsManagerMock()
    private lazy var deviceConfigEventsManager = DeviceConfigEventsManagerMock()
    private lazy var getChannelConfigUseCase = GetChannelConfigUseCaseMock()
    private lazy var getDeviceConfigUseCase = ActionTriggerGetDeviceConfigUseCaseMock()
    private lazy var executeSimpleActionUseCase = ExecuteSimpleAction.Mock()
    private lazy var executeActionTriggerActionUseCase = ExecuteActionTriggerActionUseCaseMock()
    private lazy var suplaClientProvider = SuplaClientProviderMock()
    private lazy var dateProvider = DateProviderMock()
    private lazy var schedulers = ActionTriggerImmediateSchedulers()

    override func setUp() {
        super.setUp()
        DiContainer.shared.register(type: ObserveChannelWithChildren.UseCase.self, observeChannelUseCase)
        DiContainer.shared.register(type: ChannelConfigEventsManager.self, channelConfigEventsManager)
        DiContainer.shared.register(type: DeviceConfigEventsManager.self, deviceConfigEventsManager)
        DiContainer.shared.register(type: GetChannelConfigUseCase.self, getChannelConfigUseCase)
        DiContainer.shared.register(type: GetDeviceConfigUseCase.self, getDeviceConfigUseCase)
        DiContainer.shared.register(type: ExecuteSimpleAction.UseCase.self, executeSimpleActionUseCase)
        DiContainer.shared.register(type: ExecuteActionTriggerActionUseCase.UseCase.self, executeActionTriggerActionUseCase)
        DiContainer.shared.register(type: SuplaClientProvider.self, suplaClientProvider)
        DiContainer.shared.register(type: DateProvider.self, dateProvider)
        DiContainer.shared.register(type: ValuesFormatter.self, ValuesFormatterMock())
        DiContainer.shared.register(type: SuplaSchedulers.self, schedulers)

        dateProvider.currentDayOfWeekReturns = .sunday
        dateProvider.currentHourReturns = 0
        dateProvider.currentMinuteReturns = 0
        dateProvider.currentTimestampReturns = .single(100)
        suplaClientProvider.suplaClientMock.getServerTimeDiffInSecMock.returns = .single(0)
    }

    override func tearDown() {
        super.tearDown()
    }

    func test_offlineChannelDisplaysOfflineStateAndDoesNotDisplaySchedule() {
        let channel = makeChannel(
            mode: .lockedTemporaryUnlockAllowed,
            valueFlags: weeklyScheduleFlag,
            online: false,
            channelFlags: buttonModeSupportedFlag | weeklyScheduleSupportedFlag
        )
        load(channel)

        XCTAssertFalse(viewModel.state.online)
        XCTAssertEqual(viewModel.state.channelCurrentStateData?.value, Strings.SwitchDetail.stateOffline)
        XCTAssertEqual(viewModel.state.channelCurrentStateData?.label, "\(Strings.ActionTrigger.scheduleButtonMode):")
        XCTAssertTrue(viewModel.state.channelProgramState.isEmpty)
        XCTAssertFalse(viewModel.state.manualActive)
        XCTAssertTrue(viewModel.state.weeklyActive)
    }

    func test_temporaryUnlockFlagActivatesUnlockButtonForAllowedLockedMode() {
        let channel = makeChannel(
            mode: .lockedTemporaryUnlockAllowed,
            valueFlags: temporaryUnlockActiveFlag
        )
        load(channel)

        XCTAssertTrue(viewModel.state.temporaryUnlockActive)
        XCTAssertFalse(viewModel.state.lockActive)
        XCTAssertTrue(viewModel.state.unlockActive)
    }

    func test_unlockFromLockedTemporaryUnlockAllowedOpensDialogWithCurrentProgramDuration() {
        let channel = makeChannel(
            mode: .lockedTemporaryUnlockAllowed,
            valueFlags: weeklyScheduleFlag
        )
        load(channel, schedule: weeklySchedule(temporaryUnlockDurationS: 1_800), defaultTemporaryUnlockDurationS: 600)

        viewModel.onUnlock()

        XCTAssertTrue(viewModel.state.unlockDialogPresented)
        XCTAssertEqual(viewModel.state.unlockDialogDurationS, 1_800)
        XCTAssertTrue(viewModel.state.unlockTemporaryAllowed)
        XCTAssertEqual(viewModel.state.channelProgramState.first?.description, "\(Strings.General.locked) ⏱️")
        XCTAssertTrue(executeActionTriggerActionUseCase.parameters.isEmpty)
        XCTAssertEqual(getChannelConfigUseCase.parameters.count, 2)
        XCTAssertEqual(getChannelConfigUseCase.parameters.last?.1, .defaultConfig)
    }

    func test_unlockUsesDefaultTemporaryUnlockDurationWhenScheduleValueIsUnavailable() {
        let channel = makeChannel(mode: .lockedTemporaryUnlockAllowed)
        load(channel, defaultTemporaryUnlockDurationS: 600)

        viewModel.onUnlock()

        XCTAssertEqual(viewModel.state.unlockDialogDurationS, 600)
        XCTAssertTrue(viewModel.state.unlockTemporaryAllowed)
    }

    func test_zeroScheduleDurationDoesUseDefaultTemporaryUnlockDuration() {
        let channel = makeChannel(mode: .lockedTemporaryUnlockAllowed, valueFlags: weeklyScheduleFlag)
        load(channel, schedule: weeklySchedule(temporaryUnlockDurationS: 0), defaultTemporaryUnlockDurationS: 600)

        viewModel.onUnlock()

        XCTAssertEqual(viewModel.state.unlockDialogDurationS, 600)
        XCTAssertTrue(viewModel.state.unlockTemporaryAllowed)
    }

    func test_activeTemporaryUnlockChangesOnlyCurrentProgramDescription() {
        let channel = makeChannel(
            mode: .lockedTemporaryUnlockAllowed,
            valueFlags: weeklyScheduleFlag | temporaryUnlockActiveFlag
        )
        load(channel, schedule: weeklySchedule(temporaryUnlockDurationS: 1_800, includeNextProgram: true))

        XCTAssertEqual(viewModel.state.channelProgramState.count, 2)
        XCTAssertEqual(viewModel.state.channelProgramState[0].description, Strings.ActionTrigger.temporaryUnlocked)
        XCTAssertNil(viewModel.state.channelProgramState[0].time)
        XCTAssertEqual(viewModel.state.channelProgramState[1].description, Strings.General.locked)
    }

    func test_temporaryUnlockActiveIsShownAsCurrentManualMode() {
        let channel = makeChannel(mode: .lockedTemporaryUnlockAllowed, valueFlags: temporaryUnlockActiveFlag, timerEndsAt: 400)
        load(channel)

        XCTAssertEqual(viewModel.state.channelCurrentStateData?.label, "\(Strings.ActionTrigger.scheduleButtonMode):")
        XCTAssertEqual(viewModel.state.channelCurrentStateData?.value, Strings.ActionTrigger.temporaryUnlocked)
        XCTAssertEqual(viewModel.state.channelCurrentStateData?.timerEndDate, Date(timeIntervalSince1970: 400))
    }

    func test_expiredTimerIsNotPassedToCurrentState() {
        load(makeChannel(mode: .lockedTemporaryUnlockAllowed, valueFlags: temporaryUnlockActiveFlag, timerEndsAt: 99))

        XCTAssertNotNil(viewModel.state.channelCurrentStateData)
        XCTAssertNil(viewModel.state.channelCurrentStateData?.timerEndDate)
    }

    func test_offlineModeDoesNotPassTimerToCurrentState() {
        load(makeChannel(mode: .lockedTemporaryUnlockAllowed, valueFlags: temporaryUnlockActiveFlag, online: false, timerEndsAt: 400))

        XCTAssertEqual(viewModel.state.channelCurrentStateData?.value, Strings.SwitchDetail.stateOffline)
        XCTAssertNil(viewModel.state.channelCurrentStateData?.timerEndDate)
    }

    func test_weeklyModeDoesNotDisplayCurrentStateWithTimer() {
        load(makeChannel(
            mode: .lockedTemporaryUnlockAllowed,
            valueFlags: weeklyScheduleFlag | temporaryUnlockActiveFlag,
            timerEndsAt: 400
        ))

        XCTAssertNil(viewModel.state.channelCurrentStateData)
    }

    func test_temporaryUnlockDialogClampsDurationAndExecutesTemporaryUnlock() {
        let channel = makeChannel(
            mode: .lockedTemporaryUnlockAllowed,
            valueFlags: weeklyScheduleFlag
        )
        load(channel, schedule: weeklySchedule(temporaryUnlockDurationS: 1_800))
        viewModel.onUnlock()

        viewModel.onUnlockDialogDurationChange(70_000)
        XCTAssertEqual(viewModel.state.unlockDialogDurationS, 64_800)
        XCTAssertTrue(viewModel.state.unlockTemporaryAllowed)

        viewModel.onUnlockDialogTemporaryUnlock()

        XCTAssertFalse(viewModel.state.unlockDialogPresented)
        XCTAssertEqual(executeActionTriggerActionUseCase.parameters.count, 1)
        XCTAssertEqual(executeActionTriggerActionUseCase.parameters[0].mode, .cmdTemporaryUnlock)
        XCTAssertEqual(executeActionTriggerActionUseCase.parameters[0].durationSec, 64_800)
    }

    func test_unlockInLockedModeExecutesImmediatelyWithoutDialog() {
        let channel = makeChannel(mode: .locked)
        load(channel)

        viewModel.onUnlock()

        XCTAssertFalse(viewModel.state.unlockDialogPresented)
        XCTAssertEqual(executeActionTriggerActionUseCase.parameters.count, 1)
        XCTAssertEqual(executeActionTriggerActionUseCase.parameters[0].mode, .notSet)
        XCTAssertNil(executeActionTriggerActionUseCase.parameters[0].durationSec)
    }

    func test_lockInLockedModeDoesNotSendAction() {
        load(makeChannel(mode: .locked))

        viewModel.onLock()

        XCTAssertTrue(executeActionTriggerActionUseCase.parameters.isEmpty)
    }

    func test_lockInTemporaryUnlockAllowedModeDoesNotChangeMode() {
        load(makeChannel(mode: .lockedTemporaryUnlockAllowed))

        viewModel.onLock()

        XCTAssertTrue(executeActionTriggerActionUseCase.parameters.isEmpty)
    }

    func test_temporaryUnlockDialogEnablesTemporaryActionAfterSelectingDurationWithoutScheduleValue() {
        let channel = makeChannel(mode: .lockedTemporaryUnlockAllowed)
        load(channel)
        viewModel.onUnlock()

        XCTAssertTrue(viewModel.state.unlockDialogPresented)
        XCTAssertFalse(viewModel.state.unlockTemporaryAllowed)

        viewModel.onUnlockDialogDurationChange(45)

        XCTAssertTrue(viewModel.state.unlockTemporaryAllowed)
        XCTAssertEqual(viewModel.state.unlockDialogDurationS, 45)
    }

    private func load(
        _ channel: SAChannel,
        schedule: SuplaChannelWeeklyScheduleConfig? = nil,
        defaultTemporaryUnlockDurationS: UInt32? = nil
    ) {
        observeChannelUseCase.invokeMock.returns = .single(.just(ChannelWithChildren(channel: channel, children: [])))
        let scheduleEvent = schedule.map { Observable.just(ChannelConfigEvent(result: .resultTrue, config: $0)) } ?? .empty()
        let defaultConfigEvent = defaultTemporaryUnlockDurationS.map {
            Observable.just(ChannelConfigEvent(
                result: .resultTrue,
                config: SuplaChannelActionTriggerConfig(
                    remoteId: remoteId,
                    channelFunc: SUPLA_CHANNELFNC_ACTIONTRIGGER,
                    crc32: 0,
                    temporaryUnlockDurationSec: $0
                )
            ))
        } ?? .empty()
        channelConfigEventsManager.observeConfigReturns = [scheduleEvent, defaultConfigEvent]

        viewModel.onViewCreated()
    }

    private func makeChannel(
        mode: SuplaButtonMode,
        valueFlags: UInt8 = 0,
        online: Bool = true,
        channelFlags: Int64 = Int64(SUPLA_CHANNEL_FLAG_BUTTON_MODE_SUPPORTED),
        timerEndsAt: UInt32? = nil
    ) -> SAChannel {
        let bytes: [UInt8] = [0, 0, 0, 0, 0, UInt8(mode.value), valueFlags, 0]
        let channelValue = SAChannelValue(testContext: nil)
        channelValue.value = NSData(data: Data(bytes))
        channelValue.online = online ? SUPLA_CHANNEL_ONLINE_FLAG_ONLINE : SUPLA_CHANNEL_ONLINE_FLAG_OFFLINE

        let channel = SAChannel(testContext: nil)
        channel.remote_id = remoteId
        channel.func = SUPLA_CHANNELFNC_ACTIONTRIGGER
        channel.flags = channelFlags
        channel.value = channelValue
        if let timerEndsAt {
            var timer = TTimerState_ExtendedValue()
            timer.CountdownEndsAt = timerEndsAt
            var extendedValue = TSuplaChannelExtendedValue()
            extendedValue.type = CChar(EV_TYPE_TIMER_STATE_V1)
            extendedValue.size = UInt32(MemoryLayout<TTimerState_ExtendedValue>.size)
            withUnsafeMutableBytes(of: &extendedValue.value) { destination in
                withUnsafeBytes(of: &timer) { destination.copyBytes(from: $0) }
            }

            let channelExtendedValue = SAChannelExtendedValue(testContext: nil)
            channelExtendedValue.setValueWith(&extendedValue)
            channel.ev = channelExtendedValue
        }
        return channel
    }

    private func weeklySchedule(temporaryUnlockDurationS: UInt16, includeNextProgram: Bool = false) -> SuplaChannelWeeklyScheduleConfig {
        SuplaChannelWeeklyScheduleConfig(
            remoteId: remoteId,
            channelFunc: SUPLA_CHANNELFNC_ACTIONTRIGGER,
            crc32: 0,
            programConfigurations: .actionTrigger([
                SuplaButtonWeeklyScheduleProgram(
                    program: .program1,
                    mode: .lockedTemporaryUnlockAllowed,
                    buttonTemporaryUnlockDurationS: temporaryUnlockDurationS
                ),
                SuplaButtonWeeklyScheduleProgram(
                    program: .program2,
                    mode: .locked,
                    buttonTemporaryUnlockDurationS: 0
                )
            ]),
            schedule: [
                SuplaWeeklyScheduleEntry(
                    dayOfWeek: .sunday,
                    hour: 0,
                    quarterOfHour: .first,
                    program: .program1
                ),
                SuplaWeeklyScheduleEntry(
                    dayOfWeek: .sunday,
                    hour: 0,
                    quarterOfHour: .second,
                    program: includeNextProgram ? .program2 : .program1
                )
            ]
        )
    }

    private var weeklyScheduleFlag: UInt8 { 1 << 0 }
    private var temporaryUnlockActiveFlag: UInt8 { 1 << 1 }
    private var buttonModeSupportedFlag: Int64 { Int64(SUPLA_CHANNEL_FLAG_BUTTON_MODE_SUPPORTED) }
    private var weeklyScheduleSupportedFlag: Int64 { Int64(SUPLA_CHANNEL_FLAG_WEEKLY_SCHEDULE) }
}

private final class ExecuteActionTriggerActionUseCaseMock: ExecuteActionTriggerActionUseCase.UseCase {
    struct Parameters {
        let type: SUPLA.SubjectType
        let remoteId: Int32
        let mode: SuplaButtonMode
        let durationSec: Int32?
    }

    private(set) var parameters: [Parameters] = []

    func invoke(type: SUPLA.SubjectType, remoteId: Int32, mode: SuplaButtonMode, durationSec: Int32?) -> Observable<RequestResult> {
        parameters.append(Parameters(type: type, remoteId: remoteId, mode: mode, durationSec: durationSec))
        return .empty()
    }
}

private final class ActionTriggerGetDeviceConfigUseCaseMock: GetDeviceConfigUseCase {
    func invoke(deviceId: Int32) -> Observable<RequestResult> { .empty() }
}

private final class ActionTriggerImmediateSchedulers: SuplaSchedulers {
    var background: SchedulerType { MainScheduler.instance }
    var main: SchedulerType { MainScheduler.instance }
}
