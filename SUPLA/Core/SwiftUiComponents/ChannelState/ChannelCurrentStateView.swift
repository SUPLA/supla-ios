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

struct ChannelCurrentState {
    
    struct Data {
        let label: String
        let icon: IconResult?
        let value: String
        let iconColor: Color?
        let timerEndDate: Date?
        
        init(label: String, icon: IconResult?, value: String, iconColor: Color? = nil, timerEndDate: Date? = nil) {
            self.label = label
            self.icon = icon
            self.value = value
            self.iconColor = iconColor
            self.timerEndDate = timerEndDate
        }
    }
    
    struct View: SwiftUI.View {
        let stateLabel: String
        let icon: IconResult?
        let iconColor: Color?
        let stateValue: String
        let padding: EdgeInsets?
        let timerEndDate: Date?

        @State private var lastTick = Date.distantPast
        @State private var fitsHorizontally = false
        
        init(stateLabel: String, icon: IconResult?, stateValue: String) {
            self.stateLabel = stateLabel
            self.icon = icon
            self.iconColor = nil
            self.stateValue = stateValue
            self.padding = nil
            self.timerEndDate = nil
        }
        
        init(data: Data, padding: EdgeInsets? = nil) {
            self.stateLabel = data.label
            self.icon = data.icon
            self.stateValue = data.value
            self.iconColor = data.iconColor
            self.padding = padding
            self.timerEndDate = data.timerEndDate
        }
        
        var body: some SwiftUI.View {
            if let timerEndDate {
                stateRow(remainingTime(until: timerEndDate))
                    .task(id: timerEndDate) {
                        await refreshCountdown(until: timerEndDate)
                    }
            } else {
                stateRow(nil)
            }
        }

        private func stateRow(_ remainingSeconds: Int?) -> some SwiftUI.View {
            HStack(alignment: remainingSeconds != nil && !fitsHorizontally ? .top : .center, spacing: Distance.tiny) {
                Spacer(minLength: remainingSeconds == nil ? nil : 0)
                stateHeading

                if let remainingSeconds {
                    if fitsHorizontally {
                        HStack(spacing: Distance.tiny) {
                            valueText
                            countdown(remainingSeconds)
                        }
                    } else {
                        VStack(alignment: .leading, spacing: 4) {
                            valueText
                            countdown(remainingSeconds)
                        }
                    }
                } else {
                    valueText
                }
                Spacer(minLength: remainingSeconds == nil ? nil : 0)
            }
            .background {
                if let remainingSeconds {
                    GeometryReader { available in
                        HStack(spacing: Distance.tiny) {
                            // Include the label and icon when measuring the space for a single row.
                            Color.clear.frame(width: 0, height: 0)
                            stateHeading
                            valueText
                            countdown(remainingSeconds)
                            Color.clear.frame(width: 0, height: 0)
                        }
                        .fixedSize()
                        .hidden()
                        .background {
                            GeometryReader { ideal in
                                Color.clear.preference(
                                    key: CountdownFitsPreference.self,
                                    value: ideal.size.width <= available.size.width
                                )
                            }
                        }
                    }
                    .accessibilityHidden(true)
                }
            }
            .onPreferenceChange(CountdownFitsPreference.self) { fitsHorizontally = $0 }
            .padding(padding ?? .init(top: Distance.default, leading: Distance.default, bottom: 0, trailing: Distance.default))
        }

        @ViewBuilder
        private var stateHeading: some SwiftUI.View {
            Text(stateLabel.uppercased())
                .fontBodyMedium()
                .textColor(Color.Supla.onSurfaceVariant)

            if let icon {
                icon.image
                    .resizable()
                    .scaledToFit()
                    .frame(width: 25, height: 25)
                    .if(iconColor != nil) { $0.foregroundColor(iconColor!) }
            }
        }

        private var valueText: some SwiftUI.View {
            Text(stateValue.ucFirst())
                .font(.Supla.bodyMedium.bold())
        }

        private func countdown(_ seconds: Int) -> some SwiftUI.View {
            @Singleton<ValuesFormatter> var valuesFormatter
            let duration = valuesFormatter.shortDuration(seconds: seconds)
            return HStack(spacing: 4) {
                Image(.Icons.timer)
                    .renderingMode(.template)
                    .resizable()
                    .scaledToFit()
                    .frame(width: 16, height: 16)
                    .foregroundColor(Color.Supla.onSurfaceVariant)
                    .accessibilityHidden(true)
                Text(Strings.ChannelCurrentState.timeLeft.arguments(duration, seconds))
                    .fontBodySmall()
                    .monospacedDigit()
            }
        }

        private func remainingTime(until endDate: Date) -> Int? {
            let remaining = endDate.timeIntervalSince(max(lastTick, Date()))
            return remaining > 0 ? Int(remaining) : nil
        }

        @MainActor
        private func refreshCountdown(until endDate: Date) async {
            while !Task.isCancelled {
                let now = Date()
                lastTick = now
                let remaining = endDate.timeIntervalSince(now)
                guard remaining > 0 else { return }

                do {
                    try await Task.sleep(nanoseconds: UInt64(min(remaining, 1) * 1_000_000_000))
                } catch {
                    return
                }
            }
        }
    }

    private struct CountdownFitsPreference: PreferenceKey {
        static let defaultValue = false

        static func reduce(value: inout Bool, nextValue: () -> Bool) {
            value = nextValue()
        }
    }
}

extension ChannelCurrentState.Data {
    static func from(_ channel: SAChannel, _ isOnline: Bool, _ isOn: Bool) -> ChannelCurrentState.Data {
        @Singleton<GetChannelBaseIconUseCase> var getChannelBaseIconUseCase
        
        let value = if (!isOnline) {
            Strings.SwitchDetail.stateOffline
        } else if (isOn) {
            Strings.SwitchDetail.stateOn
        } else {
            Strings.SwitchDetail.stateOff
        }
        
        return ChannelCurrentState.Data(
            label: label(channel.timerEndDate),
            icon: getChannelBaseIconUseCase.invoke(channel: channel),
            value: value
        )
    }
    
    private static func label(_ timerEndDate: Date?) -> String {
        if let timerEndDate {
            let dateFormatter = DateFormatter()
            dateFormatter.dateFormat = Strings.General.hourFormat
            return .init(
                format: Strings.SwitchDetail.stateLabelForTimer,
                dateFormatter.string(from: timerEndDate)
            )
        } else {
            return Strings.SwitchDetail.stateLabel
        }
    }
}
