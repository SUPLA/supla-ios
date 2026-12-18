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

protocol ProvideChannelDetailTypeUseCase {
    func invoke(channelWithChildren: ChannelWithChildren) -> DetailType?
}

private let ZAM_PRODID_DIW_01 = 2000
private let COM_PRODID_WDIM100 = 2000

final class ProvideChannelDetailTypeUseCaseImpl: BaseDetailTypeProviderUseCase, ProvideChannelDetailTypeUseCase {
    func invoke(channelWithChildren: ChannelWithChildren) -> DetailType? {
        switch (channelWithChildren.channel.func) {
            case SUPLA_CHANNELFNC_LIGHTSWITCH,
                 SUPLA_CHANNELFNC_POWERSWITCH,
                 SUPLA_CHANNELFNC_STAIRCASETIMER,
                 SUPLA_CHANNELFNC_PUMPSWITCH,
                 SUPLA_CHANNELFNC_HEATORCOLDSOURCESWITCH: .standardDetail(pages: getSwitchDetailPages(channelWithChildren))

            case SUPLA_CHANNELFNC_CONTROLLINGTHEROLLERSHUTTER,
                 SUPLA_CHANNELFNC_CONTROLLINGTHEROOFWINDOW,
                 SUPLA_CHANNELFNC_CONTROLLINGTHEFACADEBLIND,
                 SUPLA_CHANNELFNC_TERRACE_AWNING,
                 SUPLA_CHANNELFNC_PROJECTOR_SCREEN,
                 SUPLA_CHANNELFNC_CURTAIN,
                 SUPLA_CHANNELFNC_VERTICAL_BLIND,
                 SUPLA_CHANNELFNC_ROLLER_GARAGE_DOOR: .standardDetail(pages: getShadingDetailPages(channelWithChildren))

            case SUPLA_CHANNELFNC_HVAC_THERMOSTAT,
                 SUPLA_CHANNELFNC_HVAC_THERMOSTAT_HEAT_COOL: .standardDetail(pages: getThermostatDetailPages(channelWithChildren))

            case SUPLA_CHANNELFNC_IC_ELECTRICITY_METER,
                 SUPLA_CHANNELFNC_IC_GAS_METER,
                 SUPLA_CHANNELFNC_IC_WATER_METER,
                 SUPLA_CHANNELFNC_IC_HEAT_METER: .impulseCounterDetail(pages: getImpulseCounterDetailPages(channelWithChildren))

            case SUPLA_CHANNELFNC_VALVE_OPENCLOSE: .standardDetail(pages: [.valveGeneral])

            case SUPLA_CHANNELFNC_ACTIONTRIGGER: .standardDetail(pages: getActionTriggerDetailPages(channelWithChildren))

            case SUPLA_CHANNELFNC_OPENINGSENSOR_GATEWAY,
                 SUPLA_CHANNELFNC_OPENINGSENSOR_GATE,
                 SUPLA_CHANNELFNC_OPENINGSENSOR_GARAGEDOOR,
                 SUPLA_CHANNELFNC_OPENINGSENSOR_DOOR,
                 SUPLA_CHANNELFNC_OPENINGSENSOR_ROLLERSHUTTER,
                 SUPLA_CHANNELFNC_OPENINGSENSOR_ROOFWINDOW,
                 SUPLA_CHANNELFNC_OPENINGSENSOR_WINDOW,
                 SUPLA_CHANNELFNC_FLOOD_SENSOR,
                 SUPLA_CHANNELFNC_NOLIQUIDSENSOR,
                 SUPLA_CHANNELFNC_MOTION_SENSOR,
                 SUPLA_CHANNELFNC_SMOKE_SENSOR,
                 SUPLA_CHANNELFNC_CARBON_MONOXIDE_SENSOR,
                 SUPLA_CHANNELFNC_GAS_SENSOR,
                 SUPLA_CHANNELFNC_ALARMARMAMENTSENSOR,
                 SUPLA_CHANNELFNC_MAILSENSOR,
                 SUPLA_CHANNELFNC_HOTELCARDSENSOR,
                 SUPLA_CHANNELFNC_CONTAINER_LEVEL_SENSOR,
                 SUPLA_CHANNELFNC_BINARY_SENSOR: .standardDetail(pages: getBinarySensorDetailPages(channelWithChildren))

            case SUPLA_CHANNELFNC_CONTAINER,
                 SUPLA_CHANNELFNC_WATER_TANK,
                 SUPLA_CHANNELFNC_SEPTIC_TANK: .standardDetail(pages: [.containerGeneral])

            case SUPLA_CHANNELFNC_THERMOSTAT_HEATPOL_HOMEPLUS: .standardDetail(pages: [.thermostatHeatpolGeneral, .thermostatHeatpolHistory])

            case SUPLA_CHANNELFNC_CONTROLLINGTHEGATE,
                 SUPLA_CHANNELFNC_CONTROLLINGTHEDOORLOCK,
                 SUPLA_CHANNELFNC_CONTROLLINGTHEGARAGEDOOR,
                 SUPLA_CHANNELFNC_CONTROLLINGTHEGATEWAYLOCK: .standardDetail(pages: getGateDetailPages(channelWithChildren))

            default: provideDetailType(for: channelWithChildren)
        }
    }

    private func provideDetailType(for channelWithChildren: ChannelWithChildren) -> DetailType? {
        let channel = channelWithChildren.channel
        guard let detailType = provide(channel) else { return nil }
        guard case .rgbwDetail(var pages) = detailType else { return detailType }

        if (channelWithChildren.hasActionTriggers && channel.func.supportsActionTriggerList) {
            pages.append(.actionTriggerList)
        }
        if (shouldShowDimmerSettings(channel)) {
            pages.append(.dimmerSettings)
        }

        return .rgbwDetail(pages: pages)
    }

    private func shouldShowDimmerSettings(_ channel: SAChannel) -> Bool {
        let manufacturerId = channel.manufacturer_id
        let productId = channel.product_id

        return manufacturerId == SUPLA_MFR_DOYLETRATT && (productId == 1 || productId == 10) ||
            manufacturerId == SUPLA_MFR_ZAMEL && productId == ZAM_PRODID_DIW_01 ||
            manufacturerId == SUPLA_MFR_COMELIT && productId == COM_PRODID_WDIM100
    }

    private func getSwitchDetailPages(_ channelWithChildren: ChannelWithChildren) -> [DetailPage] {
        var list: [DetailPage] = [.switchGeneral]

        if (channelWithChildren.channel.flags & Int64(SUPLA_CHANNEL_FLAG_WEEKLY_SCHEDULE) > 0) {
            list.append(.switchSchedule)
        }

        if (channelWithChildren.supportsTimer) {
            list.append(.switchTimer)
        }

        if (channelWithChildren.hasActionTriggers) {
            list.append(.actionTriggerList)
        }

        if (channelWithChildren.isOrHasElectricityMeter) {
            list.append(.electricityMeterHistory)
            list.append(.electricityMeterSettings)
        } else if (channelWithChildren.isOrHasImpulseCounter) {
            list.append(.impulseCounterHistory)
            list.append(.impulseCounterSettings)
        }

        return list
    }

    private func getShadingDetailPages(_ channelWithChildren: ChannelWithChildren) -> [DetailPage] {
        guard case let .standardDetail(pages)? = provide(channelWithChildren.channel) else { return [] }
        guard channelWithChildren.hasActionTriggers else { return pages }

        return pages + [.actionTriggerList]
    }

    private func getGateDetailPages(_ channelWithChildren: ChannelWithChildren) -> [DetailPage] {
        var list: [DetailPage] = [.gateGeneral]
        if (channelWithChildren.channel.flags & Int64(SUPLA_CHANNEL_FLAG_WEEKLY_SCHEDULE) > 0) {
            list.append(.gateSchedule)
        }
        if (channelWithChildren.hasActionTriggers) {
            list.append(.actionTriggerList)
        }
        return list
    }

    private func getBinarySensorDetailPages(_ channelWithChildren: ChannelWithChildren) -> [DetailPage] {
        var pages: [DetailPage] = [.binarySensorGeneral]
        if (channelWithChildren.hasActionTriggers) {
            pages.append(.actionTriggerList)
        }
        return pages
    }

    private func getActionTriggerDetailPages(_ channelWithChildren: ChannelWithChildren) -> [DetailPage] {
        var pages: [DetailPage] = [.actionTriggerGeneral]
        if (channelWithChildren.channel.flags & Int64(SUPLA_CHANNEL_FLAG_WEEKLY_SCHEDULE) > 0) {
            pages.append(.actionTriggerSchedule)
        }
        return pages
    }

    private func getThermostatDetailPages(_ channelWithChildren: ChannelWithChildren) -> [DetailPage] {
        var list: [DetailPage] = [.thermostatGeneral]

        if (channelWithChildren.children.first(where: { $0.relationType == .masterThermostat }) != nil) {
            list.append(.thermostatList)
        }

        list.append(.schedule)
        list.append(.thermostatTimer)
        list.append(.thermostatHistory)

        return list
    }

    private func getImpulseCounterDetailPages(_ channelWithChildren: ChannelWithChildren) -> [DetailPage] {
        if (channelWithChildren.channel.flags & Int64(SUPLA_CHANNEL_FLAG_OCR) > 0) {
            [.impulseCounterGeneral, .impulseCounterHistory, .impulseCounterOcr, .impulseCounterSettings]
        } else {
            [.impulseCounterGeneral, .impulseCounterHistory, .impulseCounterSettings]
        }
    }
}

private extension ChannelWithChildren {
    var hasActionTriggers: Bool {
        allDescendantFlat.contains {
            $0.relationType == .default && $0.channel.func == SUPLA_CHANNELFNC_ACTIONTRIGGER
        }
    }

    var supportsTimer: Bool {
        channel.flags & Int64(SUPLA_CHANNEL_FLAG_COUNTDOWN_TIMER_SUPPORTED) > 0 && channel.func != SUPLA_CHANNELFNC_STAIRCASETIMER
    }
}

private extension Int32 {
    var supportsActionTriggerList: Bool {
        self == SUPLA_CHANNELFNC_DIMMER ||
            self == SUPLA_CHANNELFNC_DIMMER_CCT ||
            self == SUPLA_CHANNELFNC_DIMMERANDRGBLIGHTING ||
            self == SUPLA_CHANNELFNC_DIMMER_CCT_AND_RGB ||
            self == SUPLA_CHANNELFNC_RGBLIGHTING
    }
}
