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

protocol ChannelBaseActionUseCase {
    func invoke(_ remoteId: Int32, _ buttonType: CellButtonType) -> Observable<ChannelBaseActionResult>
    func invoke(_ channelBase: SAChannelBase, _ buttonType: CellButtonType) -> Observable<ChannelBaseActionResult>
}

enum ChannelBaseActionResult {
    case success
    case valveManuallyClosed
    case valveFlooding
    case valveMotorProblemOpening
    case valveMotorProblemClosing
    case overcurrentRelayOff
}

final class ChannelBaseActionUseCaseImpl: ChannelBaseActionUseCase {
    @Singleton<ExecuteSimpleAction.UseCase> private var executeSimpleActionUseCase
    @Singleton<ExecuteActionTriggerAction.UseCase> private var executeActionTriggerActionUseCase
    @Singleton<ChannelRepository> private var channelRepository
    
    func invoke(_ remoteId: Int32, _ buttonType: CellButtonType) -> Observable<ChannelBaseActionResult> {
        channelRepository.getChannel(remoteId).flatMap { self.invoke($0, buttonType) }
    }

    func invoke(_ channelBase: SAChannelBase, _ buttonType: CellButtonType) -> Observable<ChannelBaseActionResult> {
        if (channelBase.isValve()),
           let channel = channelBase as? SAChannel,
           let value = channel.value?.asValveValue()
        {
            switch (buttonType) {
            case .rightButton:
                if (value.flags.contains(.flooding)) {
                    return Observable.just(.valveFlooding)
                } else if (value.flags.contains(.manuallyClosed)) {
                    return Observable.just(.valveManuallyClosed)
                } else if (value.flags.contains(.motorProblem)) {
                    return Observable.just(.valveMotorProblemOpening)
                }
            case .leftButton:
                if (value.flags.contains(.motorProblem)) {
                    return Observable.just(.valveMotorProblemClosing)
                }
            }
        }
        
        if (channelBase.isSwitch()),
           let channel = channelBase as? SAChannel,
           let value = channel.value?.asRelayValue(),
           value.flags.contains(.overcurrentRelayOff)
        {
            return Observable.just(.overcurrentRelayOff)
        }
        
        if (channelBase.func == SUPLA_CHANNELFNC_ACTIONTRIGGER) {
            let mode: SuplaButtonMode = buttonType == .rightButton ? .locked : .notSet
            return executeActionTriggerActionUseCase.invoke(type: getSubjectType(channelBase), remoteId: channelBase.remote_id, mode: mode, durationSec: nil)
                .map { _ in .success }
        }
        
        if let action = getAction(channelBase, buttonType) {
            return executeSimpleActionUseCase.invoke(action: action, type: getSubjectType(channelBase), remoteId: channelBase.remote_id)
                .map { _ in .success }
        }

        return Observable.just(.success)
    }

    private func getAction(_ channelBase: SAChannelBase, _ buttonType: CellButtonType) -> ActionId? {
        if (isDownOrUp(channelBase)) {
            if (channelBase.flags & Int64(SUPLA_CHANNEL_FLAG_RS_SBS_AND_STOP_ACTIONS) > 0) {
                return switch (buttonType) {
                case .leftButton: .downOrStop
                case .rightButton: .upOrStop
                }
            } else {
                return switch (buttonType) {
                case .leftButton: .shut
                case .rightButton: .reveal
                }
            }
        }
        if (channelBase.isThermostat() || channelBase.isSwitch()) {
            return switch (buttonType) {
            case .leftButton: .turnOff
            case .rightButton: .turnOn
            }
        }
        if (channelBase.isOpenClose() && buttonType == .rightButton) {
            return .openClose
        }
        if (channelBase.isOpenOrClose()) {
            return switch (buttonType) {
            case .leftButton: .close
            case .rightButton: .open
            }
        }
        if (channelBase.isRGBW()) {
            return switch (buttonType) {
            case .leftButton: .turnOff
            case .rightButton: .turnOn
            }
        }
        return nil
    }

    private func getSubjectType(_ channelBase: SAChannelBase) -> SubjectType {
        if (channelBase is SAChannel) {
            return .channel
        }
        if (channelBase is SAChannelGroup) {
            return .group
        }

        fatalError("Unknown instance of SAChannelBase!")
    }

    private func isDownOrUp(_ channelBase: SAChannelBase) -> Bool {
        switch (channelBase.func) {
        case SUPLA_CHANNELFNC_CONTROLLINGTHEROLLERSHUTTER,
             SUPLA_CHANNELFNC_CONTROLLINGTHEROOFWINDOW,
             SUPLA_CHANNELFNC_CONTROLLINGTHEFACADEBLIND,
             SUPLA_CHANNELFNC_TERRACE_AWNING,
             SUPLA_CHANNELFNC_CURTAIN,
             SUPLA_CHANNELFNC_VERTICAL_BLIND,
             SUPLA_CHANNELFNC_PROJECTOR_SCREEN,
             SUPLA_CHANNELFNC_ROLLER_GARAGE_DOOR: true
        default: false
        }
    }
}

private extension SAChannelBase {
    func isSwitch() -> Bool {
        switch (self.func) {
        case SUPLA_CHANNELFNC_POWERSWITCH,
             SUPLA_CHANNELFNC_LIGHTSWITCH,
             SUPLA_CHANNELFNC_STAIRCASETIMER: true
        default: false
        }
    }

    func isOpenClose() -> Bool {
        switch (self.func) {
        case SUPLA_CHANNELFNC_CONTROLLINGTHEGATE,
             SUPLA_CHANNELFNC_CONTROLLINGTHEGARAGEDOOR: true
        default: false
        }
    }

    func isOpenOrClose() -> Bool {
        switch (self.func) {
        case SUPLA_CHANNELFNC_CONTROLLINGTHEROOFWINDOW,
             SUPLA_CHANNELFNC_CONTROLLINGTHEDOORLOCK,
             SUPLA_CHANNELFNC_CONTROLLINGTHEGATEWAYLOCK,
             SUPLA_CHANNELFNC_VALVE_OPENCLOSE,
             SUPLA_CHANNELFNC_VALVE_PERCENTAGE: true
        default: false
        }
    }
}
