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
import XCTest

@testable import SUPLA
import SharedCore

final class BinarySensorGeneralVMTests: XCTestCase {
    private let remoteId: Int32 = 123

    func test_activeSensorFunctionsDisplayExpectedStates() {
        [
            (SUPLA_CHANNELFNC_OPENINGSENSOR_GATEWAY, Strings.BinarySensorDetail.opened),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_GATE, Strings.BinarySensorDetail.opened),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_GARAGEDOOR, Strings.BinarySensorDetail.opened),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_DOOR, Strings.BinarySensorDetail.opened),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_ROLLERSHUTTER, Strings.BinarySensorDetail.opened),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_ROOFWINDOW, Strings.BinarySensorDetail.opened),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_WINDOW, Strings.BinarySensorDetail.opened),
            (SUPLA_CHANNELFNC_FLOOD_SENSOR, Strings.BinarySensorDetail.floodDetected),
            (SUPLA_CHANNELFNC_NOLIQUIDSENSOR, Strings.BinarySensorDetail.floodDetected),
            (SUPLA_CHANNELFNC_MOTION_SENSOR, Strings.BinarySensorDetail.noMotion),
            (SUPLA_CHANNELFNC_SMOKE_SENSOR, Strings.BinarySensorDetail.threatDetected),
            (SUPLA_CHANNELFNC_CARBON_MONOXIDE_SENSOR, Strings.BinarySensorDetail.threatDetected),
            (SUPLA_CHANNELFNC_GAS_SENSOR, Strings.BinarySensorDetail.threatDetected),
            (SUPLA_CHANNELFNC_ALARMARMAMENTSENSOR, Strings.BinarySensorDetail.armed),
            (SUPLA_CHANNELFNC_MAILSENSOR, Strings.BinarySensorDetail.mailPresent),
            (SUPLA_CHANNELFNC_HOTELCARDSENSOR, Strings.BinarySensorDetail.cardPresent),
            (SUPLA_CHANNELFNC_CONTAINER_LEVEL_SENSOR, Strings.BinarySensorDetail.levelReached),
            (SUPLA_CHANNELFNC_BINARY_SENSOR, Strings.BinarySensorDetail.active)
        ].forEach { function, expectedValue in
            XCTAssertEqual(makeViewState(function: function, isActive: true).channelCurrentStateData?.value, expectedValue)
        }
    }

    func test_inactiveSensorFunctionsDisplayExpectedStates() {
        [
            (SUPLA_CHANNELFNC_OPENINGSENSOR_GATEWAY, Strings.BinarySensorDetail.closed),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_GATE, Strings.BinarySensorDetail.closed),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_GARAGEDOOR, Strings.BinarySensorDetail.closed),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_DOOR, Strings.BinarySensorDetail.closed),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_ROLLERSHUTTER, Strings.BinarySensorDetail.closed),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_ROOFWINDOW, Strings.BinarySensorDetail.closed),
            (SUPLA_CHANNELFNC_OPENINGSENSOR_WINDOW, Strings.BinarySensorDetail.closed),
            (SUPLA_CHANNELFNC_FLOOD_SENSOR, Strings.BinarySensorDetail.noFlood),
            (SUPLA_CHANNELFNC_NOLIQUIDSENSOR, Strings.BinarySensorDetail.noFlood),
            (SUPLA_CHANNELFNC_MOTION_SENSOR, Strings.BinarySensorDetail.motionDetected),
            (SUPLA_CHANNELFNC_SMOKE_SENSOR, Strings.BinarySensorDetail.noAlarm),
            (SUPLA_CHANNELFNC_CARBON_MONOXIDE_SENSOR, Strings.BinarySensorDetail.noAlarm),
            (SUPLA_CHANNELFNC_GAS_SENSOR, Strings.BinarySensorDetail.noAlarm),
            (SUPLA_CHANNELFNC_ALARMARMAMENTSENSOR, Strings.BinarySensorDetail.disarmed),
            (SUPLA_CHANNELFNC_MAILSENSOR, Strings.BinarySensorDetail.noMail),
            (SUPLA_CHANNELFNC_HOTELCARDSENSOR, Strings.BinarySensorDetail.noCard),
            (SUPLA_CHANNELFNC_CONTAINER_LEVEL_SENSOR, Strings.BinarySensorDetail.levelNotReached),
            (SUPLA_CHANNELFNC_BINARY_SENSOR, Strings.BinarySensorDetail.inactive)
        ].forEach { function, expectedValue in
            XCTAssertEqual(makeViewState(function: function, isActive: false).channelCurrentStateData?.value, expectedValue)
        }
    }

    func test_offlineSensorDisplaysOfflineState() {
        XCTAssertEqual(
            makeViewState(function: SUPLA_CHANNELFNC_SMOKE_SENSOR, isActive: true, online: false).channelCurrentStateData?.value,
            Strings.SwitchDetail.stateOffline
        )
    }

    func test_currentStateIncludesStateLabelAndChannelIcon() {
        let state = makeViewState(function: SUPLA_CHANNELFNC_BINARY_SENSOR, isActive: true)
        XCTAssertEqual(state.channelCurrentStateData?.label, Strings.SwitchDetail.stateLabel)
        XCTAssertEqual(state.channelCurrentStateData?.icon, .suplaIcon(name: "binary-sensor-test"))
        XCTAssertEqual(state.channelCurrentStateData?.value, Strings.BinarySensorDetail.active)
    }

    private func makeViewState(function: Int32, isActive: Bool, online: Bool = true) -> BinarySensorGeneralFeature.ViewState {
        let observeUseCase = ObserveChannelWithChildren.Mock()
        let stateUseCase = GetChannelBaseStateUseCaseMock()
        let iconUseCase = GetChannelBaseIconUseCaseMock()
        let schedulers = BinarySensorImmediateSchedulers()

        DiContainer.shared.register(type: ObserveChannelWithChildren.UseCase.self, observeUseCase)
        DiContainer.shared.register(type: GetChannelBaseStateUseCase.self, stateUseCase)
        DiContainer.shared.register(type: GetChannelBaseIconUseCase.self, iconUseCase)
        DiContainer.shared.register(type: SuplaSchedulers.self, schedulers)

        let channelValue = SAChannelValue(testContext: nil)
        channelValue.value = NSData(data: Data([isActive ? 1 : 0, 0, 0, 0, 0, 0, 0, 0]))
        channelValue.online = online ? SUPLA_CHANNEL_ONLINE_FLAG_ONLINE : SUPLA_CHANNEL_ONLINE_FLAG_OFFLINE

        let channel = SAChannel(testContext: nil)
        channel.remote_id = remoteId
        channel.func = function
        channel.value = channelValue

        observeUseCase.invokeMock.returns = .single(.just(ChannelWithChildren(channel: channel, children: [])))
        stateUseCase.returns = .default(value: isActive ? .on : .off)
        iconUseCase.returns = .suplaIcon(name: "binary-sensor-test")

        return BinarySensorGeneralFeature.ViewModel(itemBundle: .from(remoteId: remoteId)).state
    }
}

private final class BinarySensorImmediateSchedulers: SuplaSchedulers {
    var background: SchedulerType { MainScheduler.instance }
    var main: SchedulerType { MainScheduler.instance }
}
