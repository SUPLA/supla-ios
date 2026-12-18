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

import SwiftUI
import SharedCore

extension BinarySensorGeneralFeature {
    struct View: SwiftUI.View {
        @ObservedObject var viewState: ViewState
        var body: some SwiftUI.View {
            BackgroundStack(alignment: .top) {
                VStack {
                    if let currentState = viewState.channelCurrentStateData {
                        ChannelStateView(currentState: currentState, programState: [])
                    }
                    Spacer()
                }
            }
        }
    }
}

#Preview("Binary sensor active") {
    let viewState = BinarySensorGeneralFeature.ViewState()
    viewState.channelCurrentStateData = ChannelCurrentState.Data(
        label: Strings.SwitchDetail.stateLabel,
        icon: .suplaIcon(name: .Icons.fncFloodSensor),
        value: Strings.BinarySensorDetail.active
    )

    return BinarySensorGeneralFeature.View(
        viewState: viewState
    )
}
