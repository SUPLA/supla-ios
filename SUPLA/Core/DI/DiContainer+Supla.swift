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

import SharedCore

extension DiContainer {
    @objc static func start() {
        // MARK: General

        register(AppRouter.self, AppRouter())
        register(AuthorizationCoordinator.self, AuthorizationCoordinatorImpl())
        register(TopBarActionCoordinator.self, TopBarActionCoordinator())
        let globalSettings = registerAndGet(GlobalSettings.self, GlobalSettingsImpl())
        register(RuntimeConfig.self, RuntimeConfigImpl())
        register(SuplaClientProvider.self, SuplaClientProviderImpl())
        register(SuplaAppProvider.self, SuplaAppProviderImpl())
        register(VibrationService.self, VibrationServiceImpl())
        register(SingleCall.self, SingleCallImpl())
        register(DateProvider.self, DateProviderImpl())
        register(UserNotificationCenter.self, UserNotificationCenterImpl())
        register(RequestHelper.self, RequestHelperImpl())
        register(ValuesFormatter.self, ValuesFormatterImpl())
        register(DelayedThermostatActionSubject.self, DelayedThermostatActionSubjectImpl())
        register(DelayedWeeklyScheduleConfigSubject.self, DelayedWeeklyScheduleConfigSubjectImpl())
        register(DelayedRgbwActionSubject.self, DelayedRgbwActionSubjectImpl())
        register(SuplaCloudService.self, SuplaCloudServiceImpl())
        register(SuplaCloudConfigHolder.self, SuplaCloudConfigHolderImpl())
        register(CloudApiTokenStore.self, CloudApiTokenStoreImpl())
        register(CloudApiClient.self, CloudApiClientImpl())
        register(UserStateHolder.self, UserStateHolderImpl())
        register(SessionResponseProvider.self, SessionResponseProviderImpl())
        register(SuplaSchedulers.self, SuplaSchedulersImpl())
        register(ThreadHandler.self, ThreadHandlerImpl())
        register(SuplaAppStateHolder.self, SuplaAppStateHolderImpl())
        register(BuildInfo.self, BuildInfoImpl())
        register(SecureSettings.Interface.self, SecureSettings.Implementation())
        register(SharedCore.ThermometerValueFormatter.self, SharedCore.ThermometerValueFormatter(preferences: globalSettings))

        register(GroupShared.Settings.self, GroupShared.Implementation())
        if #available(iOS 17.0, *) {
            register(ExportCarPlayItems.UseCase.self, ExportCarPlayItems.Implementation())
        }

        // Managers
        register(UpdateEventsManager.self, UpdateEventsManagerImpl())
        register(ChannelConfigEventsManager.self, ChannelConfigEventsManagerImpl())
        register(DeviceConfigEventsManager.self, DeviceConfigEventsManagerImpl())
        register(DownloadEventsManager.self, DownloadEventsManagerImpl())
        register(ApplicationEventsManager.self, ApplicationEventsManagerImpl())
        register(SuplaClientAsyncChannelsManager.self, SuplaClientAsyncChannelsManagerImpl())

        // MARK: Repositories

        register((any ProfileRepository).self, ProfileRepositoryImpl())
        register((any SceneRepository).self, SceneRepositoryImpl())
        register((any LocationRepository).self, LocationRepositoryImpl())
        register((any ChannelRepository).self, ChannelRepositoryImpl())
        register((any GroupRepository).self, GroupRepositoryImpl())
        register((any ChannelValueRepository).self, ChannelValueRepositoryImpl())
        register((any ChannelGroupRelationRepository).self, ChannelGroupRelationRepositoryImpl())
        register((any ChannelExtendedValueRepository).self, ChannelExtendedValueRepositoryImpl())
        let electricityMeasurementItemRepository = ElectricityMeasurementItemRepositoryImpl()
        register((any ElectricityMeasurementItemRepository).self, electricityMeasurementItemRepository)
        let impulseCounterMeasurementItemRepository = ImpulseCounterMeasurementItemRepositoryImpl()
        register((any ImpulseCounterMeasurementItemRepository).self, impulseCounterMeasurementItemRepository)
        let thermostatMeasurementItemRepository = ThermostatMeasurementItemRepositoryImpl()
        register((any ThermostatMeasurementItemRepository).self, thermostatMeasurementItemRepository)
        register((any SuplaCloudClientRepository).self, SuplaCloudClientRepositoryImpl())
        register((any ChannelRelationRepository).self, ChannelRelationRepositoryImpl())
        register((any ChannelConfigRepository).self, ChannelConfigRepositoryImpl())
        let temperatureMeasurementItemRepository = TemperatureMeasurementItemRepositoryImpl()
        register((any TemperatureMeasurementItemRepository).self, temperatureMeasurementItemRepository)
        let tempHumidityMeasurementItemRepository = TempHumidityMeasurementItemRepositoryImpl()
        register((any TempHumidityMeasurementItemRepository).self, tempHumidityMeasurementItemRepository)
        let generalPurposeMeasurementItemRepository = GeneralPurposeMeasurementItemRepositoryImpl()
        register((any GeneralPurposeMeasurementItemRepository).self, generalPurposeMeasurementItemRepository)
        let generalPurposeMeterItemRepository = GeneralPurposeMeterItemRepositoryImpl()
        register((any GeneralPurposeMeterItemRepository).self, generalPurposeMeterItemRepository)
        let humidityMeasurementItemRepository = HumidityMeasurementItemRepositoryImpl()
        register((any HumidityMeasurementItemRepository).self, humidityMeasurementItemRepository)
        let voltageMeasurementItemRepository = VoltageMeasurementItemRepositoryImpl()
        register((any VoltageMeasurementItemRepository).self, voltageMeasurementItemRepository)
        let currentMeasurementItemRepository = CurrentMeasurementItemRepositoryImpl()
        register((any CurrentMeasurementItemRepository).self, currentMeasurementItemRepository)
        let powerActiveMeasurementItemRepository = PowerActiveMeasurementItemRepositoryImpl()
        register((any PowerActiveMeasurementItemRepository).self, powerActiveMeasurementItemRepository)
        register((any NotificationRepository).self, NotificationRepositoryImpl())
        register((any ChannelStateRepository).self, ChannelStateRepositoryImpl())
        register((any ProfileServerRepository).self, ProfileServerRepositoryImpl())
        register((any CarPlayItemRepository).self, CarPlayItemRepositoryImpl())
        register((any EspRepository).self, EspRepositoryImpl())
        register((any ColorListItemRepository).self, ColorListItemRepositoryImpl())
        register((any NfcTagItemRepository).self, NfcTagItemRepositoryImpl())

        // MARK: Usecases

        // Usecases - Channel
        register(UpdateChannelUseCase.self, UpdateChannelUseCaseImpl())
        register(SwapChannelPositionsUseCase.self, SwapChannelPositionsUseCaseImpl())
        register(ChannelToMainListItem.UseCase.self, ChannelToMainListItem.Implementation())
        register(CreateProfileChannelsList.UseCase.self, CreateProfileChannelsList.Implementation())
        register(ReadChannelByRemoteIdUseCase.self, ReadChannelByRemoteIdUseCaseImpl())
        register(ObserveGroupWithChannels.UseCase.self, ObserveGroupWithChannels.Implementation())
        register(ObserveChannelsTreeSnapshot.UseCase.self, ObserveChannelsTreeSnapshot.Implementation())
        register(ObserveChannelWithChildren.UseCase.self, ObserveChannelWithChildren.Implementation())
        register(ObserveRelayProgramState.UseCase.self, ObserveRelayProgramState.Implementation())
        register(ReadChannelWithChildrenUseCase.self, ReadChannelWithChildrenUseCaseImpl())
        register(DownloadChannelMeasurementsUseCase.self, DownloadChannelMeasurementsUseCaseImpl())
        register(DownloadTemperatureLogUseCase.self,
                 DownloadTemperatureLogUseCaseImpl(temperatureMeasurementItemRepository))
        register(DownloadTempHumidityLogUseCase.self,
                 DownloadTempHumidityLogUseCaseImpl(tempHumidityMeasurementItemRepository))
        register(DownloadGeneralPurposeMeasurementLogUseCase.self,
                 DownloadGeneralPurposeMeasurementLogUseCaseImpl(generalPurposeMeasurementItemRepository))
        register(DownloadGeneralPurposeMeterLogUseCase.self,
                 DownloadGeneralPurposeMeterLogUseCaseImpl(generalPurposeMeterItemRepository))
        register(DownloadElectricityMeterLogUseCase.self,
                 DownloadElectricityMeterLogUseCaseImpl(electricityMeasurementItemRepository))
        register(DownloadHumidityLogUseCase.self,
                 DownloadHumidityLogUseCaseImpl(humidityMeasurementItemRepository))
        register(DownloadImpulseCounterLogUseCase.self,
                 DownloadImpulseCounterLogUseCaseImpl(impulseCounterMeasurementItemRepository))
        register(DownloadCurrentLogUseCase.self,
                 DownloadCurrentLogUseCaseImpl(currentMeasurementItemRepository))
        register(DownloadVoltageLogUseCase.self,
                 DownloadVoltageLogUseCaseImpl(voltageMeasurementItemRepository))
        register(DownloadPowerActiveLogUseCase.self,
                 DownloadPowerActiveLogUseCaseImpl(powerActiveMeasurementItemRepository))
        register(DownloadThermostatHeatpolLogUseCase.self,
                 DownloadThermostatHeatpolLogUseCaseImpl(thermostatMeasurementItemRepository))
        register(LoadChannelMeasurementsUseCase.self, LoadChannelMeasurementsUseCaseImpl())
        register(LoadChannelMeasurementsDateRangeUseCase.self, LoadChannelMeasurementsDateRangeUseCaseImpl())
        register(GetChannelValueUseCase.self, GetChannelValueUseCaseImpl())
        register(GetChannelValueStringUseCase.self, GetChannelValueStringUseCaseImpl())
        register(LoadChannelConfigUseCase.self, LoadChannelConfigUseCaseImpl())
        register(DeleteChannelMeasurementsUseCase.self, DeleteChannelMeasurementsUseCaseImpl())
        register(LoadElectricityMeterMeasurementsUseCase.self, LoadElectricityMeterMeasurementsUseCaseImpl())
        register(LoadImpulseCounterMeasurementsUseCase.self, LoadImpulseCounterMeasurementsUseCaseImpl())
        register(GetChannelActionStringUseCase.self, SharedCore.GetChannelActionStringUseCase())
        register(ChannelToRootRelationHolderUseCase.self, ChannelToRootRelationHolderUseCaseImpl())
        register(CaptionChangeUseCase.self, CaptionChangeUseCaseImpl())
        // Usecases - Channel - ValueProvider
        register(DepthValueProvider.self, DepthValueProviderImpl())
        register(DistanceValueProvider.self, DistanceValueProviderImpl())
        register(GpmValueProvider.self, GpmValueProviderImpl())
        register(HumidityValueProvider.self, HumidityValueProviderImpl())
        register(PressureValueProvider.self, PressureValueProviderImpl())
        register(RainValueProvider.self, RainValueProviderImpl())
        register(ThermometerAndHumidityValueProvider.self, ThermometerAndHumidityValueProviderImpl())
        register(ThermometerValueProvider.self, ThermometerValueProviderImpl())
        register(WeightValueProvider.self, WeightValueProviderImpl())
        register(WindValueProvider.self, WindValueProviderImpl())
        register(ElectricityMeterValueProvider.self, ElectricityMeterValueProviderImpl())
        register(SwitchWithElectricityMeterValueProvider.self, SwitchWithElectricityMeterValueProviderImpl())
        register(ImpulseCounterValueProvider.self, ImpulseCounterValueProviderImpl())
        register(SwitchWithImpulseCounterValueProvider.self, SwitchWithImpulseCounterValueProviderImpl())
        register(ContainerValueProvider.self, ContainerValueProviderImpl())
        register(HomePlusThermostatValueProvider.self, HomePlusThermostatValueProviderImpl())
        register(RemoveHiddenChannelsUseCase.self, RemoveHiddenChannelsUseCaseImpl())
        // Usecases - Channel - MeasurementProvider
        register(TemperatureMeasurementsProvider.self, TemperatureMeasurementsProviderImpl())
        register(TemperatureAndHumidityMeasurementsProvider.self, TemperatureAndHumidityMeasurementsProviderImpl())
        register(GeneralPurposeMeterMeasurementsProvider.self, GeneralPurposeMeterMeasurementsProviderImpl())
        register(GeneralPurposeMeasurementMeasurementsProvider.self, GeneralPurposeMeasurementMeasurementsProviderImpl())
        register(ElectricityMeterMeasurementsProvider.self, ElectricityMeterMeasurementsProviderImpl())
        register(ElectricityConsumptionProvider.self, ElectricityConsumptionProviderImpl())
        register(VoltageMeasurementsProvider.self, VoltageMeasurementsProviderImpl())
        register(CurrentMeasurementsProvider.self, CurrentMeasurementsProviderImpl())
        register(PowerActiveMeasurementsProvider.self, PowerActiveMeasurementsProviderImpl())
        register(HumidityMeasurementsProvider.self, HumidityMeasurementsProviderImpl())
        register(ImpulseCounterMeasurementsProvider.self, ImpulseCounterMeasurementsProviderImpl())
        register(ThermostatHeatpolMeasurementsProvider.self, ThermostatHeatpolMeasurementsProviderImpl())
        // Usecases - ChannelBase
        register(GetChannelBaseStateUseCase.self, GetChannelBaseStateUseCaseImpl())
        register(GetChannelBaseIconUseCase.self, GetChannelBaseIconUseCaseImpl())
        register(LoadChannelWithChildrenMeasurementsUseCase.self, LoadChannelWithChildrenMeasurementsUseCaseImpl())
        register(LoadChannelWithChildrenMeasurementsDateRangeUseCase.self, LoadChannelWithChildrenMeasurementsDateRangeUseCaseImpl())
        register(GetChannelBaseDefaultCaptionUseCase.self, SharedCore.GetChannelDefaultCaptionUseCase())
        register(ChannelBaseActionUseCase.self, ChannelBaseActionUseCaseImpl())
        // Usecases - ChannelConfig
        register(InsertChannelConfigUseCase.self, InsertChannelConfigUseCaseImpl())
        register(RequestChannelConfigUseCase.self, RequestChannelConfigUseCaseImpl())
        // Usecases - Client
        register(ExecuteSimpleAction.UseCase.self, ExecuteSimpleAction.Implementation())
        register(StartTimerUseCase.self, StartTimerUseCaseImpl())
        register(GetChannelConfigUseCase.self, GetChannelConfigUseCaseImpl())
        register(SetChannelConfigUseCase.self, SetChannelConfigUseCaseImpl())
        register(GetDeviceConfigUseCase.self, GetDeviceConfigUseCaseImpl())
        register(ExecuteThermostatActionUseCase.self, ExecuteThermostatActionUseCaseImpl())
        register(ExecuteRelayAction.UseCase.self, ExecuteRelayAction.Implementation())
        register(ExecuteActionTriggerActionUseCase.UseCase.self, ExecuteActionTriggerActionUseCase.Implementation())
        register(CallSuplaClientOperationUseCase.self, CallSuplaClientOperationUseCaseImpl())
        register(ExecuteRollerShutterActionUseCase.self, ExecuteRollerShutterActionUseCaseImpl())
        register(AuthorizeUseCase.self, AuthorizeUseCaseImpl())
        register(LoginUseCase.self, LoginUseCaseImpl())
        register(ExecuteFacadeBlindActionUseCase.self, ExecuteFacadeBlindActionUseCaseImpl())
        register(DisconnectUseCase.self, DisconnectUseCaseImpl())
        register(ReconnectUseCase.self, ReconnectUseCaseImpl())
        register(ExecuteRgbAction.UseCase.self, ExecuteRgbAction.instance())
        // Usecases - Detail
        register(ProvideChannelDetailTypeUseCase.self, ProvideChannelDetailTypeUseCaseImpl())
        register(ProvideGroupDetailTypeUseCase.self, ProvideGroupDetailTypeUseCaseImpl())
        // Usecases - Group
        register(SwapGroupPositionsUseCase.self, SwapGroupPositionsUseCaseImpl())
        register(GroupToMainListItem.UseCase.self, GroupToMainListItem.Implementation())
        register(CreateProfileGroupsList.UseCase.self, CreateProfileGroupsList.Implementation())
        register(ReadGroupByRemoteIdUseCase.self, ReadGroupByRemoteIdUseCaseImpl())
        register(GetGroupOnlineSummaryUseCase.self, GetGroupOnlineSummaryUseCaseImpl())
        register(UpdateChannelGroupTotalValueUseCase.self, UpdateChannelGroupTotalValueUseCaseImpl())
        register(GetGroupActivePercentageUseCase.self, GetGroupActivePercentageUseCaseImpl())
        register(ReadGroupTiltingDetailsUseCase.self, ReadGroupTiltingDetailsUseCaseImpl())
        register(ReadGroupWithChannels.UseCase.self, ReadGroupWithChannels.Implementation())
        // Usecases - Icon
        register(GetDefaultIconNameUseCase.self, GetDefaultIconNameUseCaseImpl())
        register(UserIcons.UseCase.self, UserIcons.Implementation())
        register(DownloadUserIcons.UseCase.self, DownloadUserIcons.Implementation())
        register(DownloadUserIconsManager.self, DownloadUserIconsManagerImpl())
        register(GetAllIconsToDownload.UseCase.self, GetAllIconsToDownload.Implementation())
        // Usecases - Location
        register(ToggleLocationUseCase.self, ToggleLocationUseCaseImpl())
        register(ReadLocationByRemoteIdUseCase.self, ReadLocationByRemoteIdUseCaseImpl())
        // Usecases - Profile
        register(DeleteAllProfileDataUseCase.self, DeleteAllProfileDataUseCaseImpl())
        register(ReadProfileByIdUseCase.self, ReadProfileByIdUseCaseImpl())
        register(SaveOrCreateProfileUseCase.self, SaveOrCreateProfileUseCaseImpl())
        register(ProfileSessionManager.self, ProfileSessionManagerImpl())
        register(LoadActiveProfileUrlUseCase.self, LoadActiveProfileUrlUseCaseImpl())
        register(UpdateProfilesOrder.UseCase.self, UpdateProfilesOrder.Implementation())
        register(CreateChannelWithChildrenUseCase.self, CreateChannelWithChildrenUseCaseImpl())
        register(RestoreProfileFromDefaults.UseCase.self, RestoreProfileFromDefaults.Implementation())
        // Usecases - Notification
        register(InsertNotificationUseCase.self, InsertNotificationUseCaseImpl())
        register(NotificationCenterWrapper.self, NotificationCenterWrapperImpl())
        // Usecases - Lock
        register(CheckPinUseCase.self, CheckPinUseCaseImpl())
        // UseCases - Ocr
        register(DownloadOcrPhotoUseCase.self, DownloadOcrPhotoUseCaseImpl())
        // UseCases - ChannelState
        register(UpdateChannelStateUseCase.self, UpdateChannelStateUseCaseImpl())
        // UseCases - ProfileServer
        register(ReadOrCreateProfileServerUseCase.self, ReadOrCreateProfileServerUseCaseImpl())
        // UseCases - Scene
        register(SceneToMainListItem.UseCase.self, SceneToMainListItem.Implementation())
        register(CreateProfileScenesList.UseCase.self, CreateProfileScenesList.Implementation())
        register(SwapScenePositionsUseCase.self, SwapScenePositionsUseCaseImpl())
        register(ReadSceneByRemoteIdUseCase.self, ReadSceneByRemoteIdUseCaseImpl())
        register(GetSceneIconUseCase.self, GetSceneIconUseCaseImpl())
        // UseCases - CarPlayItem
        register(CreateCarPlayItemUseCase.self, CreateCarPlayItemUseCaseImpl())
        register(ReadCarPlayItems.UseCase.self, ReadCarPlayItems.Implementation())
        register(UpdateCarPlayOrder.UseCase.self, UpdateCarPlayOrder.Implementation())
        register(UpdateCarPlayItem.UseCase.self, UpdateCarPlayItem.Implementation())
        register(CarPlayRefresh.UseCase.self, CarPlayRefresh.Implementation())
        register(DeleteCarPlayItem.UseCase.self, DeleteCarPlayItem.Implementation())
        // UseCase - Infrastructure
        register(ProvideCurrentSsid.UseCase.self, ProvideCurrentSsid.Implementation())
        // UseCase - AddWizard
        register(EspConfigurationSession.self, EspConfigurationSessionImpl())
        register(ConnectToEsp.UseCase.self, ConnectToEsp.Implementation())
        register(ConfigureEsp.UseCase.self, ConfigureEsp.Implementation())
        register(AwaitConnectivity.UseCase.self, AwaitConnectivity.Implementation())
        register(AuthorizeEsp.UseCase.self, AuthorizeEsp.Implementation())
        register(CreateEspPassword.UseCase.self, CreateEspPassword.Implementation())
        let suplaClientMessageHandler: SuplaClientMessage.Proxy = SuplaClientMessage.Implementation()
        let suplaClientSharedProvider = SuplaClientSharedApiProvider()
        register(EnableRegistration.UseCase.self, SharedCore.EnableRegistrationUseCase(suplaClientMessageHandler: suplaClientMessageHandler, suplaClientProvider: suplaClientSharedProvider))
        register(CheckRegistrationEnabled.UseCase.self, SharedCore.CheckRegistrationEnabledUseCase(suplaClientMessageHandler: suplaClientMessageHandler, suplaClientProvider: suplaClientSharedProvider))
        // UseCase - Thermostat
        register(CreateTemperaturesListUseCase.self, CreateTemperaturesListUseCaseImpl())
        register(CheckIsSlaveThermostat.UseCase.self, CheckIsSlaveThermostat.Implementation())
        // UseCase - ColorListItem
        register(InsertColorListItem.UseCase.self, InsertColorListItem.Implementation())
        register(DeleteColorListItem.UseCase.self, DeleteColorListItem.Implementation())
        register(UpdateColorListItemOrder.UseCase.self, UpdateColorListItemOrder.Implementation())
        register(ReorderColorListItems.UseCase.self, ReorderColorListItems.Implementation())
        // UseCase - NFC
        register(PrepareNfcTag.UseCase.self, PrepareNfcTag._Implementation())
        register(ReadNfcItems.UseCase.self, ReadNfcItems.Implementation())
        register(ReadNfcItem.UseCase.self, ReadNfcItem.Implementation())
        register(LockNfcTag.UseCase.self, LockNfcTag.Implementation())
        // UseCase - List
        register(TriggerLogHistoryDownload.UseCase.self, TriggerLogHistoryDownload.Implementation())
        register(RefreshImpulseCounterAggregatedValue.UseCase.self, RefreshImpulseCounterAggregatedValue.Implementation())
        register(RefreshElectricityMeterAggregatedValue.UseCase.self, RefreshElectricityMeterAggregatedValue.Implementation())

        // MARK: Features

        // Electricity
        register(ElectricityMeterGeneralStateHandler.self, ElectricityMeterGeneralStateHandlerImpl())
        // Impulse Counter
        register(ImpulseCounterGeneralStateHandler.self, ImpulseCounterGeneralStateHandlerImpl())

        // MARK: Shared

        // level 0
        register(ThermostatIssuesProvider.self, SharedCore.ThermostatIssuesProvider())
        let ocrImageNamingProvider = registerAndGet(OcrImageNamingProvider.self, SharedCore.OcrImageNamingProvider())
        let cacheFileAccess = registerAndGet(CacheFileAccessProxy.self, CacheFileAccessProxyImpl())
        let storeFileInDirectoryUseCase = SharedCore.StoreFileInDirectoryUseCase(cacheFileAccess: cacheFileAccess)
        let base64Helper = SharedCore.Base64Helper()
        let getChannelDefaultCaptionUseCase = registerAndGet(
            GetChannelDefaultCaptionUseCase.self,
            SharedCore.GetChannelDefaultCaptionUseCase()
        )
        let getChannelBatteryIconUseCase = registerAndGet(
            GetChannelBatteryIconUseCase.self,
            SharedCore.GetChannelBatteryIconUseCase()
        )
        let getChannelSpecificIssuesUseCase = registerAndGet(
            GetChannelSpecificIssuesUseCase.self,
            SharedCore.GetChannelSpecificIssuesUseCase()
        )

        // level 1
        let getCaptionUseCase = registerAndGet(
            GetCaptionUseCase.self,
            SharedCore.GetCaptionUseCase(getChannelDefaultCaptionUseCase: getChannelDefaultCaptionUseCase)
        )
        let getChannelLowBatteryIssueUseCase = registerAndGet(
            GetChannelLowBatteryIssueUseCase.self,
            SharedCore.GetChannelLowBatteryIssueUseCase(
                getCaptionUseCase: getCaptionUseCase,
                applicationPreferences: globalSettings
            )
        )
        register(
            GetAllChannelIssuesUseCase.self,
            SharedCore.GetAllChannelIssuesUseCase(
                getChannelLowBatteryIssueUseCase: getChannelLowBatteryIssueUseCase,
                getChannelSpecificIssuesUseCase: getChannelSpecificIssuesUseCase
            )
        )
        register(
            CheckOcrPhotoExistsUseCase.self,
            SharedCore.CheckOcrPhotoExistsUseCase(
                ocrImageNamingProvider: ocrImageNamingProvider,
                cacheFileAccess: cacheFileAccess
            )
        )
        register(
            StoreChannelOcrPhotoUseCase.self,
            SharedCore.StoreChannelOcrPhotoUseCase(
                storeFileInDirectoryUseCase: storeFileInDirectoryUseCase,
                ocrImageNamingProvider: ocrImageNamingProvider,
                base64Helper: base64Helper
            )
        )

        // level 2
        register(
            GetChannelIssuesForListUseCase.self,
            SharedCore.GetChannelIssuesForListUseCase(
                getChannelLowBatteryIssueUseCase: getChannelLowBatteryIssueUseCase,
                getChannelSpecificIssuesUseCase: getChannelSpecificIssuesUseCase,
                getChannelBatteryIconUseCase: getChannelBatteryIconUseCase,
                getCaptionUseCase: getCaptionUseCase
            )
        )
        register(
            GetChannelIssuesForSlavesUseCase.self,
            SharedCore.GetChannelIssuesForSlavesUseCase(
                getChannelLowBatteryIssueUseCase: getChannelLowBatteryIssueUseCase,
                getChannelBatteryIconUseCase: getChannelBatteryIconUseCase,
                getChannelSpecificIssuesUseCase: getChannelSpecificIssuesUseCase
            )
        )

        // MARK: Not singletons

        DiContainer.shared.register(type: LoadingTimeoutManager.self, producer: { LoadingTimeoutManagerImpl() })
    }

    @objc static func updateEventsManager() -> UpdateEventsManagerEmitter? {
        return DiContainer.shared.resolve(type: UpdateEventsManager.self)
    }

    @objc static func channelConfigEventsManager() -> ChannelConfigEventsManagerEmitter? {
        return DiContainer.shared.resolve(type: ChannelConfigEventsManager.self)
    }

    @objc static func deviceConfigEventsManager() -> DeviceConfigEventsManagerEmitter? {
        return DiContainer.shared.resolve(type: DeviceConfigEventsManager.self)
    }

    @objc static func getPushToken() -> Data? {
        DiContainer.shared.resolve(type: GlobalSettings.self)?.pushToken
    }

    @objc static func setOAuthToken(token: SAOAuthToken) {
        var configHolder = DiContainer.shared.resolve(type: SuplaCloudConfigHolder.self)
        configHolder?.token = token
    }

    @objc static func setOAuthUrl(url: String) {
        var configHolder = DiContainer.shared.resolve(type: SuplaCloudConfigHolder.self)
        configHolder?.url = url
    }
}
