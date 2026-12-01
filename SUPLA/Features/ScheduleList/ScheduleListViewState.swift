/*
 Copyright (C) AC SOFTWARE SP. Z.O.O.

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
import SwiftUI

extension ScheduleListFeature {
    final class ViewState: ObservableObject {
        @Published var items: [ScheduleListItem]?
        @Published var loading = true
        @Published var loadingError = false
        @Published var credentialsViewState: CredentialsFeature.ViewState?
        @Published var editingScheduleId: Int?
        @Published var captionChangeDialogViewState: CaptionChangeDialogFeature.ViewState?
        @Published var updatingScheduleId: Int?
        @Published var errorDialogState: SuplaCore.AlertDialogState?

        init(items: [ScheduleListItem]? = nil) {
            self.items = items
        }

        var showsLoginRequiredMessage: Bool {
            !loading && items == nil && credentialsViewState == nil && !loadingError
        }
    }
}

struct ScheduleListItem: Identifiable {
    let id: Int
    let caption: String
    let userCaption: String
    let enabled: Bool
    let lastExecution: ScheduleListExecutionItem?
    let nextExecution: ScheduleListExecutionItem?
}

struct ScheduleListExecutionItem {
    let date: Date?
    let failed: Bool?
}

