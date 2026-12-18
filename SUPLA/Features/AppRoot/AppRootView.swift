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

struct AppRootView: View {
    @StateObject private var viewModel = AppRootVM()

    var body: some View {
        SuplaCore.ViewModelHost(viewModel) { state in
            Content(
                state: state,
                onEventNotificationRemoved: { viewModel.dismissEventNotification() }
            )
        }
    }
}

private extension AppRootView {
    struct Content: View {
        @EnvironmentObject private var authorizationCoordinator: AuthorizationCoordinatorImpl
        @EnvironmentObject private var router: AppRouter

        @ObservedObject var state: AppRootViewState

        let onEventNotificationRemoved: () -> Void

        var body: some View {
            navigationContainer
            .overlay(alignment: .bottom) { eventNotificationOverlay }
            .overlay(authorizationDialog)
        }

        @ViewBuilder
        private var navigationContainer: some View {
            if #available(iOS 16.0, *) {
                NavigationStack(path: $router.path) {
                    rootView
                        .navigationDestination(for: AppRoute.self) { route in
                            destination(for: route)
                                .navigationBarHidden(true)
                        }
                        .navigationBarHidden(true)
                }
            } else {
                NavigationView {
                    ZStack {
                        rootView
                        navigationLink
                    }
                    .navigationBarHidden(true)
                }
                .navigationViewStyle(.stack)
            }
        }

        @ViewBuilder
        private var rootView: some View {
            switch router.root {
            case .status:
                StatusFeature.Screen()

            case .main:
                MainFeature.Screen()

            case .unlockApp(let action):
                LockScreenFeature.Screen(unlockAction: action, presentation: .root)
            }
        }

        @ViewBuilder
        private func destination(for route: AppRoute) -> some View {
            switch route {
            case .settings: AppSettingsFeature.Screen()
            case .scheduleList: ScheduleListFeature.Screen()
            case .locationOrdering: LocationOrderingScreen()
            case .deviceCatalog: DeviceCatalogScreen()
            case .notificationsLog: NotificationsLogFeature.Screen()
            case .about: AboutFeature.Screen()
            case .profiles: ProfilesListFeature.Screen()
            case .addWizard: AddWizardFeature.ScreenFlow()
            case .zWave: ZWaveFeature.Screen()
            case .profile(let profileId, _): CreateProfileFeature.Screen(profileId: profileId)
            case .createAccountWeb: CreateAccountScreen()
            case .removeAccountWeb(_, let serverAddress):
                AccountRemovalScreen(serverAddress: serverAddress)
            case .standardDetail(let item, let pages): StandardDetailFeature.Screen(item: item, pages: pages)
            case .impulseCounterDetail(let item, let pages): ImpulseCounterDetailFeature.Screen(item: item, pages: pages)
            case .rgbwDetail(let item, let pages): RgbAndDimmerDetailFeature.Screen(item: item, pages: pages)
            case .pinSetup(let scope): PinSetupFeature.Screen(scope: scope)
            case .lockScreen(let action): LockScreenFeature.Screen(unlockAction: action, presentation: .pushed)
            case .carPlayList: CarPlayListFeature.Screen()
            case .carPlayAdd: CarPlayAddFeature.Screen()
            case .carPlayEdit(let id): CarPlayAddFeature.Screen(id: id)
            case .developerOptions: DeveloperInfoFeature.Screen()
            case .legacyDimmerSettings(let channelId): LegacyDimmerSettingsScreen(channelId: channelId)
            case .callNfcAction(let url): CallNfcActionFeature.Screen(url: url)
            case .nfcTagsList: NfcTagsListFeature.Screen()
            case .editNfcTag(let uuid, let readOnly): EditTagFeature.Screen(uuid: uuid, readOnly: readOnly)
            case .nfcTagDetail(let uuid): NfcTagDetailFeature.Screen(uuid: uuid)
            case .legacyDetail(let type, let channelRemoteId):
                DetailViewControllerScreen(
                    itemBundle: ItemBundle.from(remoteId: channelRemoteId),
                    detailViewType: type,
                    showsTopBar: true
                )
            case .counterPhoto(let item): CounterPhotoFeature.Screen(itemBundle: item)
            case .electricityMeterSettings(let item): ElectricityMeterSettingsFeature.Screen(itemBundle: item)
            case .impulseCounterSettings(let item): ImpulseCounterSettingsFeature.Screen(itemBundle: item)
            }
        }

        private var navigationLink: some View {
            NavigationLink(
                destination: currentDestination,
                isActive: isNavigationActive,
                label: EmptyView.init
            )
            .hidden()
        }

        @ViewBuilder
        private var currentDestination: some View {
            if let route = router.currentRoute {
                destination(for: route)
                    .id(route)
                    .navigationBarHidden(true)
            }
        }

        private var isNavigationActive: Binding<Bool> {
            Binding(
                get: { router.currentRoute != nil },
                set: { isActive in
                    if (!isActive) {
                        router.back()
                    }
                }
            )
        }

        @ViewBuilder
        private var eventNotificationOverlay: some View {
            if let eventNotificationState = state.eventNotificationState {
                EventNotificationOverlay(
                    state: eventNotificationState,
                    onEventRemoved: onEventNotificationRemoved
                )
            }
        }

        @ViewBuilder
        private var authorizationDialog: some View {
            if let request = authorizationCoordinator.request {
                CredentialsFeature.Dialog(
                    requestType: request.requestType,
                    clarification: request.clarification,
                    onAuthorized: { authorizationCoordinator.complete() },
                    onDismissed: { authorizationCoordinator.dismiss() }
                )
            }
        }
    }
}
