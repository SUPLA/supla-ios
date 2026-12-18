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

extension BinarySensorGeneralFeature {
    class ViewModel: SuplaCore.ViewModel<ViewState> {
        @Singleton<ObserveChannelWithChildren.UseCase> private var observeChannelWithChildrenUseCase
        @Singleton<GetChannelBaseStateUseCase> private var getChannelBaseStateUseCase
        @Singleton<GetChannelBaseIconUseCase> private var getChannelBaseIconUseCase

        init(itemBundle: ItemBundle) {
            super.init(state: ViewState())

            if (itemBundle.subjectType == .channel) {
                observeChannel(remoteId: itemBundle.remoteId)
            }
        }

        private func observeChannel(remoteId: Int32) {
            observeChannelWithChildrenUseCase.invoke(remoteId: remoteId)
                .observe(on: MainScheduler.instance)
                .asDriverWithoutError()
                .drive(onNext: { [weak self] channelWithChildren in
                    self?.handle(channelWithChildren)
                })
                .disposed(by: disposeBag)
        }

        private func handle(_ channelWithChildren: ChannelWithChildren) {
            let channel = channelWithChildren.channel
            let channelState = getChannelBaseStateUseCase.invoke(channelBase: channel)
            let status = channel.status()
            let value = status.offline
                ? Strings.SwitchDetail.stateOffline
                : stateValue(for: channel.func.suplaFuntion, isActive: channelState.isActive)

            state.channelCurrentStateData = ChannelCurrentState.Data(
                label: Strings.SwitchDetail.stateLabel,
                icon: getChannelBaseIconUseCase.invoke(channel: channel),
                value: value
            )
        }

        private func stateValue(for function: SuplaFunction, isActive: Bool) -> String {
            switch function {
            case .openSensorGateway,
                 .openSensorGate,
                 .openSensorGarageDoor,
                 .openSensorDoor,
                 .openSensorRollerShutter,
                 .openSensorRoofWindow,
                 .openingSensorWindow:
                isActive ? Strings.BinarySensorDetail.opened : Strings.BinarySensorDetail.closed

            case .floodSensor, .noLiquidSensor:
                isActive ? Strings.BinarySensorDetail.floodDetected : Strings.BinarySensorDetail.noFlood

            case .motionSensor:
                isActive ? Strings.BinarySensorDetail.noMotion : Strings.BinarySensorDetail.motionDetected

            case .smokeSensor, .carbonMonoxideSensor, .gasSensor:
                isActive ? Strings.BinarySensorDetail.threatDetected : Strings.BinarySensorDetail.noAlarm

            case .alarmArmamentSensor:
                isActive ? Strings.BinarySensorDetail.armed : Strings.BinarySensorDetail.disarmed

            case .mailSensor:
                isActive ? Strings.BinarySensorDetail.mailPresent : Strings.BinarySensorDetail.noMail

            case .hotelCardSensor:
                isActive ? Strings.BinarySensorDetail.cardPresent : Strings.BinarySensorDetail.noCard

            case .containerLevelSensor:
                isActive ? Strings.BinarySensorDetail.levelReached : Strings.BinarySensorDetail.levelNotReached

            default:
                isActive ? Strings.BinarySensorDetail.active : Strings.BinarySensorDetail.inactive
            }
        }
    }
}
