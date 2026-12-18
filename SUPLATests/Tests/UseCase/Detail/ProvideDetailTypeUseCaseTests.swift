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

import XCTest
import SharedCore

@testable import SUPLA

final class ProvideDetailTypeUseCaseTests: XCTestCase {
    
    private lazy var useCase: ProvideChannelDetailTypeUseCase! = { ProvideChannelDetailTypeUseCaseImpl() }()
    
    override func tearDown() {
        useCase = nil
    }
    
    func test_shouldProvideRgbw_forDimmerFunction() {
        doTest(expectedResult: .rgbwDetail(pages: [.dimmer])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_DIMMER
            
            return channel
        }
    }
    
    func test_shouldProvideRgbw_forRgbFunction() {
        doTest(expectedResult: .rgbwDetail(pages: [.rgb])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_RGBLIGHTING
            
            return channel
        }
    }
    
    func test_shouldProvideRgbw_forDimmerAndRgbFunction() {
        doTest(expectedResult: .rgbwDetail(pages: [.rgb, .dimmer])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_DIMMERANDRGBLIGHTING
            
            return channel
        }
    }
    
    func test_shouldProvideRgbw_forDimmerWithSettingsFunction() {
        doTest(expectedResult: .rgbwDetail(pages: [.dimmer, .dimmerSettings])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_DIMMER
            channel.manufacturer_id = Int16(SUPLA_MFR_ZAMEL)
            channel.product_id = 2000
            
            return channel
        }
    }
    
    func test_shouldProvideRs_forRollerShutterFunction() {
        doTest(expectedResult: .standardDetail(pages: [.rollerShutter])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_CONTROLLINGTHEROLLERSHUTTER
            
            return channel
        }
    }
    
    func test_shouldProvideRs_forRoofWindowFunction() {
        doTest(expectedResult: .standardDetail(pages: [.roofWindow])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_CONTROLLINGTHEROOFWINDOW
            
            return channel
        }
    }
    
    func test_shouldProvideRs_forFacadeBlindFunction() {
        doTest(expectedResult: .standardDetail(pages: [.facadeBlind])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_CONTROLLINGTHEFACADEBLIND
            
            return channel
        }
    }
    
    func test_shouldProvideRs_forTerraceAwningFunction() {
        doTest(expectedResult: .standardDetail(pages: [.terraceAwning])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_TERRACE_AWNING
            
            return channel
        }
    }
    
    func test_shouldProvideRs_forProjectorScreenFunction() {
        doTest(expectedResult: .standardDetail(pages: [.projectorScreen])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_PROJECTOR_SCREEN
            
            return channel
        }
    }
    
    func test_shouldProvideRs_forCurtainFunction() {
        doTest(expectedResult: .standardDetail(pages: [.curtain])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_CURTAIN
            
            return channel
        }
    }
    
    func test_shouldProvideRs_forVerticalBlindFunction() {
        doTest(expectedResult: .standardDetail(pages: [.verticalBlind])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_VERTICAL_BLIND
            
            return channel
        }
    }
    
    func test_shouldProvideRs_forGarageDoorFunction() {
        doTest(expectedResult: .standardDetail(pages: [.garageDoor])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_ROLLER_GARAGE_DOOR
            
            return channel
        }
    }
    
    func test_shouldProvideElectricityIc_forElectricityMetterFunction() {
        doTest(expectedResult: .impulseCounterDetail(pages: [.impulseCounterGeneral, .impulseCounterHistory, .impulseCounterSettings])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_IC_ELECTRICITY_METER
            
            return channel
        }
    }
    
    func test_shouldProvideGasIc_forGasMetterFunction() {
        doTest(expectedResult: .impulseCounterDetail(pages: [.impulseCounterGeneral, .impulseCounterHistory, .impulseCounterSettings])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_IC_GAS_METER
            
            return channel
        }
    }
    
    func test_shouldProvideWaterIc_forWaterMetterFunction() {
        doTest(expectedResult: .impulseCounterDetail(pages: [.impulseCounterGeneral, .impulseCounterHistory, .impulseCounterSettings])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_IC_WATER_METER
            
            return channel
        }
    }
    
    func test_shouldProvideHeatIc_forHeatMetterFunction() {
        doTest(expectedResult: .impulseCounterDetail(pages: [.impulseCounterGeneral, .impulseCounterHistory, .impulseCounterSettings])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_IC_HEAT_METER
            
            return channel
        }
    }
    
    func test_shouldProvideTemp_forThermometerFunction() {
        doTest(expectedResult: .standardDetail(pages: [.thermometerHistory])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_THERMOMETER
            
            return channel
        }
    }
    
    func test_shouldProvideHumidityAndTemp_forHumidityAndTemperatureFunction() {
        doTest(expectedResult: .standardDetail(pages: [.thermometerHistory])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_HUMIDITYANDTEMPERATURE
            
            return channel
        }
    }
    
    func test_shouldProvideTempHp_forHomeplusThermostatFunction() {
        doTest(expectedResult: .standardDetail(pages: [.thermostatHeatpolGeneral, .thermostatHeatpolHistory])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_THERMOSTAT_HEATPOL_HOMEPLUS
            
            return channel
        }
    }
    
    func test_shouldProvideDigiglass_forDigiglassVerticalFunction() {
        doTest(expectedResult: .legacy(type: .digiglass)) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_DIGIGLASS_VERTICAL
            
            return channel
        }
    }
    
    func test_shouldProvideDigiglass_forDigiglassHorizontalFunction() {
        doTest(expectedResult: .legacy(type: .digiglass)) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_DIGIGLASS_HORIZONTAL
            
            return channel
        }
    }
    
    func test_shouldProvideNil_forUnsupportedFunction() {
        doTest(expectedResult: nil) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_RING
            
            return channel
        }
    }
    
    func test_shouldProvideStandardDetailWithGeneralPage_forGroupOfSwitches() {
        doTest(expectedResult: .standardDetail(pages: [.switchGeneral])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_LIGHTSWITCH
            
            return channel
        }
    }
    
    func test_shouldProvideStandardDetailWithGeneralPage_forChannelWithoutFlags() {
        doTest(expectedResult: .standardDetail(pages: [.switchGeneral])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_LIGHTSWITCH
            
            return channel
        }
    }
    
    func test_shouldProvideStandardDetailWithGeneralAndTimer_forChannelWithTimer() {
        doTest(expectedResult: .standardDetail(pages: [.switchGeneral, .switchTimer])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_LIGHTSWITCH
            channel.flags = Int64(SUPLA_CHANNEL_FLAG_COUNTDOWN_TIMER_SUPPORTED)
            
            return channel
        }
    }
    
    func test_shouldProvideStandardDetailWithGeneralOnly_forStaircaseWithTimer() {
        doTest(expectedResult: .standardDetail(pages: [.switchGeneral])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_STAIRCASETIMER
            channel.flags = Int64(SUPLA_CHANNEL_FLAG_COUNTDOWN_TIMER_SUPPORTED)
            
            return channel
        }
    }
    
    func test_shouldProvideStandardDetailWithGeneralTimerAndIC() {
        doTest(expectedResult: .standardDetail(pages: [.switchGeneral, .switchTimer, .impulseCounterHistory, .impulseCounterSettings])) {
            let value = SAChannelValue(testContext: nil)
            value.sub_value_type = Int16(SUBV_TYPE_IC_MEASUREMENTS)
            
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_POWERSWITCH
            channel.flags = Int64(SUPLA_CHANNEL_FLAG_COUNTDOWN_TIMER_SUPPORTED)
            channel.value = value
            
            return channel
        }
    }
    
    func test_shouldProvideStandardDetailWithGeneralAndIC() {
        doTest(expectedResult: .standardDetail(pages: [.switchGeneral, .electricityMeterHistory, .electricityMeterSettings])) {
            let value = SAChannelValue(testContext: nil)
            value.sub_value_type = Int16(SUBV_TYPE_ELECTRICITY_MEASUREMENTS)
            
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_POWERSWITCH
            channel.value = value
            
            return channel
        }
    }
    
    func test_shouldProvideThermostatDetail() {
        doTest(expectedResult: .standardDetail(pages: [.thermostatGeneral, .schedule, .thermostatTimer, .thermostatHistory])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_HVAC_THERMOSTAT
            
            return channel
        }
    }
    
    func test_shouldProvideGpmHistory_forGeneralPurposeMeter() {
        doTest(expectedResult: .standardDetail(pages: [.gpmHistory])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_GENERAL_PURPOSE_METER
            
            return channel
        }
    }
    
    func test_shouldProvideGpmHistory_forGeneralPurposeMeteasurement() {
        doTest(expectedResult: .standardDetail(pages: [.gpmHistory])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_GENERAL_PURPOSE_MEASUREMENT
            
            return channel
        }
    }

    func test_actionTriggerScheduleVisibilityFollowsWeeklyScheduleFlag() {
        doTest(expectedResult: .standardDetail(pages: [.actionTriggerGeneral])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_ACTIONTRIGGER
            return channel
        }
        doTest(expectedResult: .standardDetail(pages: [.actionTriggerGeneral, .actionTriggerSchedule])) {
            let channel = SAChannel(testContext: nil)
            channel.func = SUPLA_CHANNELFNC_ACTIONTRIGGER
            channel.flags = Int64(SUPLA_CHANNEL_FLAG_WEEKLY_SCHEDULE)
            return channel
        }
    }

    func test_binarySensorFunctionsProvideGeneralDetail() {
        [
            SUPLA_CHANNELFNC_OPENINGSENSOR_GATEWAY,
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
            SUPLA_CHANNELFNC_BINARY_SENSOR
        ].forEach { function in
            doTest(expectedResult: .standardDetail(pages: [.binarySensorGeneral])) {
                let channel = SAChannel(testContext: nil)
                channel.func = function
                return channel
            }
        }
    }

    func test_actionTriggerListIsAddedToBinarySensorWithDirectDefaultRelation() {
        let channel = SAChannel(testContext: nil)
        channel.func = SUPLA_CHANNELFNC_BINARY_SENSOR

        doTest(
            expectedResult: .standardDetail(pages: [.binarySensorGeneral, .actionTriggerList]),
            channel: channel,
            children: [makeActionTrigger(relationType: .default)]
        )
    }

    func test_actionTriggerListIsNotAddedToBinarySensorWithoutActionTrigger() {
        let channel = SAChannel(testContext: nil)
        channel.func = SUPLA_CHANNELFNC_BINARY_SENSOR

        doTest(
            expectedResult: .standardDetail(pages: [.binarySensorGeneral]),
            channel: channel,
            children: []
        )
    }

    func test_actionTriggerListIsAddedToSwitchWithDirectDefaultRelation() {
        let channel = SAChannel(testContext: nil)
        channel.func = SUPLA_CHANNELFNC_LIGHTSWITCH

        doTest(
            expectedResult: .standardDetail(pages: [.switchGeneral, .actionTriggerList]),
            channel: channel,
            children: [makeActionTrigger(relationType: .default)]
        )
    }

    func test_actionTriggerListIsAddedToShadingChannel() {
        let channel = SAChannel(testContext: nil)
        channel.func = SUPLA_CHANNELFNC_CONTROLLINGTHEROLLERSHUTTER

        doTest(
            expectedResult: .standardDetail(pages: [.rollerShutter, .actionTriggerList]),
            channel: channel,
            children: [makeActionTrigger(relationType: .default)]
        )
    }

    func test_actionTriggerListIsAddedToDimmerAndKeepsSettingsPage() {
        let channel = SAChannel(testContext: nil)
        channel.func = SUPLA_CHANNELFNC_DIMMER
        channel.manufacturer_id = Int16(SUPLA_MFR_ZAMEL)
        channel.product_id = 2000

        doTest(
            expectedResult: .rgbwDetail(pages: [.dimmer, .actionTriggerList, .dimmerSettings]),
            channel: channel,
            children: [makeActionTrigger(relationType: .default)]
        )
    }

    func test_actionTriggerListIsNotAddedForOtherRelationTypes() {
        let channel = SAChannel(testContext: nil)
        channel.func = SUPLA_CHANNELFNC_LIGHTSWITCH

        doTest(
            expectedResult: .standardDetail(pages: [.switchGeneral]),
            channel: channel,
            children: [makeActionTrigger(relationType: .meter)]
        )
    }

    func test_nestedActionTriggerIsListedOnItsOwnParent() {
        let root = SAChannel(testContext: nil)
        root.func = SUPLA_CHANNELFNC_LIGHTSWITCH

        let nestedParent = SAChannel(testContext: nil)
        nestedParent.func = SUPLA_CHANNELFNC_POWERSWITCH
        let nestedChild = ChannelChild(
            channel: nestedParent,
            relation: .mock(type: .default),
            children: [makeActionTrigger(relationType: .default)]
        )

        doTest(
            expectedResult: .standardDetail(pages: [.switchGeneral, .actionTriggerList]),
            channel: root,
            children: [nestedChild]
        )
    }

    func test_actionTriggerListIsNotAddedToStandaloneRgbLighting() {
        let channel = SAChannel(testContext: nil)
        channel.func = SUPLA_CHANNELFNC_RGBLIGHTING

        doTest(
            expectedResult: .rgbwDetail(pages: [.rgb, .actionTriggerList]),
            channel: channel,
            children: [makeActionTrigger(relationType: .default)]
        )
    }

    private func makeActionTrigger(relationType: ChannelRelationType) -> SUPLA.ChannelChild {
        let channel = SAChannel(testContext: nil)
        channel.func = SUPLA_CHANNELFNC_ACTIONTRIGGER
        return ChannelChild(channel: channel, relation: .mock(type: relationType))
    }

    private func doTest(expectedResult: DetailType?, channel: SAChannel, children: [SUPLA.ChannelChild]) {
        let type = useCase.invoke(channelWithChildren: ChannelWithChildren(channel: channel, children: children))
        XCTAssertEqual(type, expectedResult)
    }
    
    private func doTest(expectedResult: DetailType?, provider: () -> SAChannel) {
        // given
        let channel = provider()
        
        // when
        let type = useCase.invoke(channelWithChildren: ChannelWithChildren(channel: channel, children: []))
        
        // then
        XCTAssertEqual(type, expectedResult)
    }
}
