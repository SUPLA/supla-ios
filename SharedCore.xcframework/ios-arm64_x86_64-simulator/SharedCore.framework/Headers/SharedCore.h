#import <Foundation/NSArray.h>
#import <Foundation/NSDictionary.h>
#import <Foundation/NSError.h>
#import <Foundation/NSObject.h>
#import <Foundation/NSSet.h>
#import <Foundation/NSString.h>
#import <Foundation/NSValue.h>

@class SharedCore__SkieTypeExportsKt, SharedCore__SkieSuspendWrappersKt, SharedCoreZWaveWakeUpSettings, SharedCoreZWaveNode, SharedCoreWindValueFormatter, SharedCoreWeightValueFormatter, SharedCoreVoltageValueFormatter, SharedCoreValveValueCompanion, SharedCoreValveValue, SharedCoreValveIssuesProvider, SharedCoreValueUnit, SharedCoreValuePrecisionKt, SharedCoreValueFormatterKt, SharedCoreValueFormatter, SharedCoreValueFormatSpecificationCompanion, SharedCoreValueFormatSpecification, SharedCoreValueFormatPrecisionDefault, SharedCoreValueFormatPrecisionCustom, SharedCoreValueFormatKt, SharedCoreValueFormatCompanion, SharedCoreValueFormat, SharedCoreUserIconDto, SharedCoreUShort, SharedCoreULong, SharedCoreUInt, SharedCoreUByte, SharedCoreThermostatValueCompanion, SharedCoreThermostatValue, SharedCoreThermostatSubfunctionCompanion, SharedCoreThermostatSubfunction, SharedCoreThermostatState, SharedCoreThermostatIssuesProvider, SharedCoreThermometerValueFormatter, SharedCoreThermometerAndHumidityValueFormatter, SharedCoreTemperatureUnitCompanion, SharedCoreTemperatureUnit, SharedCoreTemperatureAndHumidity, SharedCoreSuplaValveFlagCompanion, SharedCoreSuplaValveFlag, SharedCoreSuplaThermostatFlagCompanion, SharedCoreSuplaThermostatFlag, SharedCoreSuplaShadingSystemFlagCompanion, SharedCoreSuplaShadingSystemFlag, SharedCoreSuplaResultCodeCompanion, SharedCoreSuplaResultCode, SharedCoreSuplaRelayModeCompanion, SharedCoreSuplaRelayMode, SharedCoreSuplaRelayFlagCompanion, SharedCoreSuplaRelayFlag, SharedCoreSuplaHvacModeCompanion, SharedCoreSuplaHvacMode, SharedCoreSuplaHeatpolThermostatFlagCompanion, SharedCoreSuplaHeatpolThermostatFlag, SharedCoreSuplaFunctionKt, SharedCoreSuplaFunctionCompanion, SharedCoreSuplaFunction, SharedCoreSuplaEventTypeCompanion, SharedCoreSuplaEventType, SharedCoreSuplaDigiglassFlagCompanion, SharedCoreSuplaDigiglassFlag, SharedCoreSuplaConfigExportSettingsCompanion, SharedCoreSuplaConfigExportSettings, SharedCoreSuplaConfigExportProfileCompanion, SharedCoreSuplaConfigExportProfile, SharedCoreSuplaConfigExportCompanion, SharedCoreSuplaConfigExport, SharedCoreSuplaClientStateSwitchingProfile, SharedCoreSuplaClientStateStarting, SharedCoreSuplaClientStateResultTransition, SharedCoreSuplaClientStateResultStay, SharedCoreSuplaClientStateResultRejected, SharedCoreSuplaClientStateReasonVersionError, SharedCoreSuplaClientStateReasonRegisterError, SharedCoreSuplaClientStateReasonProfileSwitchFailed, SharedCoreSuplaClientStateReasonNoNetwork, SharedCoreSuplaClientStateReasonLockSettingsUnavailable, SharedCoreSuplaClientStateReasonLocalNetworkPermissionNeeded, SharedCoreSuplaClientStateReasonConnectionError, SharedCoreSuplaClientStateReasonClientStartFailed, SharedCoreSuplaClientStateReasonAppInBackground, SharedCoreSuplaClientStateReasonAddWizardStarted, SharedCoreSuplaClientStateLocking, SharedCoreSuplaClientStateLocked, SharedCoreSuplaClientStateInitializationFailed, SharedCoreSuplaClientStateInitialization, SharedCoreSuplaClientStateFirstProfileCreation, SharedCoreSuplaClientStateFinished, SharedCoreSuplaClientStateDisconnecting, SharedCoreSuplaClientStateConnecting, SharedCoreSuplaClientStateConnected, SharedCoreSuplaClientStateAddingDevice, SharedCoreSuplaClientMessageZWaveWakeUpSettingsReport, SharedCoreSuplaClientMessageZWaveSetWakeUpTimeResult, SharedCoreSuplaClientMessageZWaveResetAndClearResult, SharedCoreSuplaClientMessageZWaveRemoveNodeResult, SharedCoreSuplaClientMessageZWaveGetNodeListResult, SharedCoreSuplaClientMessageZWaveGetAssignedNodeIdResult, SharedCoreSuplaClientMessageZWaveAssignNodeIdResult, SharedCoreSuplaClientMessageZWaveAddNodeResult, SharedCoreSuplaClientMessageSetRegistrationEnabledResult, SharedCoreSuplaClientMessageRegistrationEnabled, SharedCoreSuplaClientMessageOAuthToken, SharedCoreSuplaClientMessageGroupDataChanged, SharedCoreSuplaClientMessageEvent, SharedCoreSuplaClientMessageCompanion, SharedCoreSuplaClientMessageClientRegistrationError, SharedCoreSuplaClientMessageClientRegistered, SharedCoreSuplaClientMessageChannelState, SharedCoreSuplaClientMessageChannelFunctionSetResult, SharedCoreSuplaClientMessageChannelDataChanged, SharedCoreSuplaClientMessageChannelCaptionSetResult, SharedCoreSuplaClientMessageChannelBasicConfig, SharedCoreSuplaClientMessageCallConfigResult, SharedCoreSuplaClientMessageCallConfigProgressReport, SharedCoreSuplaClientMessageAuthorizationResult, SharedCoreSuplaClientEventUnlock, SharedCoreSuplaClientEventStopRequested, SharedCoreSuplaClientEventStopNotNeeded, SharedCoreSuplaClientEventRetryRequested, SharedCoreSuplaClientEventProfileSwitchStarted, SharedCoreSuplaClientEventProfileActivated, SharedCoreSuplaClientEventOnStop, SharedCoreSuplaClientEventOnStart, SharedCoreSuplaClientEventNoAccount, SharedCoreSuplaClientEventNetworkConnected, SharedCoreSuplaClientEventLoginDataProvided, SharedCoreSuplaClientEventLock, SharedCoreSuplaClientEventLocalNetworkPermissionGranted, SharedCoreSuplaClientEventInitialized, SharedCoreSuplaClientEventFirstProfileCreated, SharedCoreSuplaClientEventFinished, SharedCoreSuplaClientEventError, SharedCoreSuplaClientEventDisconnectRequested, SharedCoreSuplaClientEventConnecting, SharedCoreSuplaClientEventConnected, SharedCoreSuplaClientEventCancel, SharedCoreSuplaClientEventAddWizardStarted, SharedCoreSuplaClientEventAddWizardFinished, SharedCoreSuplaChannelStatePrintableKt, SharedCoreSuplaChannelStateCompanion, SharedCoreSuplaChannelState, SharedCoreSuplaChannelFlagKt, SharedCoreSuplaChannelFlagCompanion, SharedCoreSuplaChannelFlag, SharedCoreSuplaChannelBasicCfg, SharedCoreSuplaChannelAvailabilityStatusKt, SharedCoreSuplaChannelAvailabilityStatusCompanion, SharedCoreSuplaChannelAvailabilityStatus, SharedCoreSuplaCallConfigCommand, SharedCoreSuplaButtonModeCompanion, SharedCoreSuplaButtonMode, SharedCoreSuplaAppStateHolder, SharedCoreSuplaActionTriggerFlagCompanion, SharedCoreSuplaActionTriggerFlag, SharedCoreStringExtensionsKt, SharedCoreStoreFileInDirectoryUseCase, SharedCoreStoreChannelOcrPhotoUseCase, SharedCoreSkie_SuspendResultSuccess, SharedCoreSkie_SuspendResultError, SharedCoreSkie_SuspendResultCanceled, SharedCoreSkie_SuspendResult, SharedCoreSkie_SuspendHandler, SharedCoreSkie_CancellationHandler, SharedCoreSkieKotlinStateFlow<T>, SharedCoreSkieKotlinSharedFlow<T>, SharedCoreSkieKotlinOptionalStateFlow<T>, SharedCoreSkieKotlinOptionalSharedFlow<T>, SharedCoreSkieKotlinOptionalMutableStateFlow<T>, SharedCoreSkieKotlinOptionalMutableSharedFlow<T>, SharedCoreSkieKotlinOptionalFlow<T>, SharedCoreSkieKotlinMutableStateFlow<T>, SharedCoreSkieKotlinMutableSharedFlow<T>, SharedCoreSkieKotlinFlow<T>, SharedCoreSkieColdFlowIterator<E>, SharedCoreShortExtensionsKt, SharedCoreShort, SharedCoreShadingSystemValueCompanion, SharedCoreShadingSystemValue, SharedCoreShadingSystemIssuesProvider, SharedCoreScene, SharedCoreRollerShutterValueCompanion, SharedCoreRollerShutterValue, SharedCoreRgbwwValueCompanion, SharedCoreRgbwwValue, SharedCoreRelayValueCompanion, SharedCoreRelayValue, SharedCoreRelayIssuesProvider, SharedCoreReconnecting, SharedCoreRainValueFormatter, SharedCoreProvidingPassword, SharedCorePressureValueFormatter, SharedCorePowerActiveValueFormatter, SharedCoreOcrImageNamingProvider, SharedCoreNumber, SharedCoreNightModeSettingCompanion, SharedCoreNightModeSetting, SharedCoreNetworkSearch, SharedCoreMutableSet<ObjectType>, SharedCoreMutableDictionary<KeyType, ObjectType>, SharedCoreLong, SharedCoreLogger, SharedCoreLocalizedStringWithId, SharedCoreLocalizedStringWithFormat, SharedCoreLocalizedStringKt, SharedCoreLocalizedStringId, SharedCoreLocalizedStringEmpty, SharedCoreLocalizedStringConstant, SharedCoreListItemIssuesCompanion, SharedCoreListItemIssues, SharedCoreLifespanIssuesProvider, SharedCoreKotlinx_serialization_coreStructureKindOBJECT, SharedCoreKotlinx_serialization_coreStructureKindMAP, SharedCoreKotlinx_serialization_coreStructureKindLIST, SharedCoreKotlinx_serialization_coreStructureKindCLASS, SharedCoreKotlinx_serialization_coreStructureKind, SharedCoreKotlinx_serialization_coreSerializersModule, SharedCoreKotlinx_serialization_coreSerialKindENUM, SharedCoreKotlinx_serialization_coreSerialKindCONTEXTUAL, SharedCoreKotlinx_serialization_coreSerialKind, SharedCoreKotlinx_serialization_corePrimitiveKindSTRING, SharedCoreKotlinx_serialization_corePrimitiveKindSHORT, SharedCoreKotlinx_serialization_corePrimitiveKindLONG, SharedCoreKotlinx_serialization_corePrimitiveKindINT, SharedCoreKotlinx_serialization_corePrimitiveKindFLOAT, SharedCoreKotlinx_serialization_corePrimitiveKindDOUBLE, SharedCoreKotlinx_serialization_corePrimitiveKindCHAR, SharedCoreKotlinx_serialization_corePrimitiveKindBYTE, SharedCoreKotlinx_serialization_corePrimitiveKindBOOLEAN, SharedCoreKotlinx_serialization_corePrimitiveKind, SharedCoreKotlinx_serialization_corePolymorphicKindSEALED, SharedCoreKotlinx_serialization_corePolymorphicKindOPEN, SharedCoreKotlinx_serialization_corePolymorphicKind, SharedCoreKotlinThrowable, SharedCoreKotlinRuntimeException, SharedCoreKotlinNothing, SharedCoreKotlinIllegalStateException, SharedCoreKotlinException, SharedCoreKotlinEnumCompanion, SharedCoreKotlinEnum<E>, SharedCoreKotlinCancellationException, SharedCoreKotlinByteIterator, SharedCoreKotlinByteArray, SharedCoreKotlinArray<T>, SharedCoreIssueIconWarning, SharedCoreIssueIconUpdate, SharedCoreIssueIconSound, SharedCoreIssueIconSchedule, SharedCoreIssueIconError, SharedCoreIssueIconBatteryNotUsed, SharedCoreIssueIconBattery75, SharedCoreIssueIconBattery50, SharedCoreIssueIconBattery25, SharedCoreIssueIconBattery100, SharedCoreIssueIconBattery0, SharedCoreIssueIconBattery, SharedCoreIssueIcon, SharedCoreInvalidValueValueOrNan, SharedCoreInvalidValueNone, SharedCoreInvalidValueNaN, SharedCoreInvalidValueCompanion, SharedCoreIntExtensionsKt, SharedCoreInt, SharedCoreImpulseCounterValueFormatterCompanion, SharedCoreImpulseCounterValueFormatter, SharedCoreImpulseCounterPhotoDto, SharedCoreIllegalEventIllegalUnlockEvent, SharedCoreIllegalEventIllegalProfileSwitchStartedEvent, SharedCoreIllegalEventIllegalNoAccountEvent, SharedCoreIllegalEventIllegalLoginDataProvidedEvent, SharedCoreIllegalEventIllegalLockEvent, SharedCoreIllegalEventIllegalInitializedEvent, SharedCoreIllegalEventIllegalFirstProfileCreatedEvent, SharedCoreIllegalEventIllegalFinishEvent, SharedCoreIllegalEventIllegalErrorEvent, SharedCoreIllegalEventIllegalConnectingEvent, SharedCoreIllegalEventIllegalConnectedEvent, SharedCoreIllegalEventIllegalCancelEvent, SharedCoreIllegalEventIllegalAddWizardStoppedEvent, SharedCoreIllegalEventIllegalAddWizardStartedEvent, SharedCoreIllegalEventIllegalAddWizardFinishedEvent, SharedCoreIllegalEvent, SharedCoreIdle, SharedCoreIcon, SharedCoreHumidityValueFormatter, SharedCoreHomePlusThermostatValueCompanion, SharedCoreHomePlusThermostatValue, SharedCoreHelperFunctionsKt, SharedCoreGroup, SharedCoreGpmValueFormatterCompanion, SharedCoreGpmValueFormatter, SharedCoreGetChannelSpecificIssuesUseCase, SharedCoreGetChannelLowBatteryIssueUseCase, SharedCoreGetChannelIssuesForSlavesUseCase, SharedCoreGetChannelIssuesForListUseCaseKt, SharedCoreGetChannelIssuesForListUseCase, SharedCoreGetChannelDefaultCaptionUseCase, SharedCoreGetChannelBatteryIconUseCase, SharedCoreGetChannelActionStringUseCase, SharedCoreGetCaptionUseCase, SharedCoreGetAllChannelIssuesUseCase, SharedCoreFloat, SharedCoreFinished, SharedCoreFacadeBlindValueCompanion, SharedCoreFacadeBlindValue, SharedCoreEspConfigurationEventStart, SharedCoreEspConfigurationEventSetupNeeded, SharedCoreEspConfigurationEventRegistrationUnknown, SharedCoreEspConfigurationEventRegistrationNotActivated, SharedCoreEspConfigurationEventRegistrationEnabled, SharedCoreEspConfigurationEventRegistrationDisabled, SharedCoreEspConfigurationEventRegistrationActivated, SharedCoreEspConfigurationEventReconnected, SharedCoreEspConfigurationEventReconnectTimeout, SharedCoreEspConfigurationEventPasswordProvided, SharedCoreEspConfigurationEventNetworkScanDisabled, SharedCoreEspConfigurationEventNetworkNotFound, SharedCoreEspConfigurationEventNetworkFound, SharedCoreEspConfigurationEventNetworkConnectionInternalError, SharedCoreEspConfigurationEventNetworkConnectionFailure, SharedCoreEspConfigurationEventNetworkConnected, SharedCoreEspConfigurationEventMultipleNetworksFound, SharedCoreEspConfigurationEventEspConfigured, SharedCoreEspConfigurationEventEspConfigurationFailure, SharedCoreEspConfigurationEventCredentialsNeeded, SharedCoreEspConfigurationEventClose, SharedCoreEspConfigurationEventCanceled, SharedCoreEspConfigurationEventCancel, SharedCoreEspConfigurationEventBack, SharedCoreEspConfigurationEventAuthorized, SharedCoreEspConfigurationErrorWifi, SharedCoreEspConfigurationErrorTemporarilyLocked, SharedCoreEspConfigurationErrorScan, SharedCoreEspConfigurationErrorRegistrationEnable, SharedCoreEspConfigurationErrorRegistrationCheck, SharedCoreEspConfigurationErrorReconnect, SharedCoreEspConfigurationErrorNotFound, SharedCoreEspConfigurationErrorInternalError, SharedCoreEspConfigurationErrorConnect, SharedCoreEspConfigurationErrorConfigureTimeout, SharedCoreEspConfigurationErrorConfiguration, SharedCoreEspConfigurationErrorCompatibility, SharedCoreEspConfigurationErrorCommunication, SharedCoreEspConfigurationErrorCombined, SharedCoreEspConfigurationErrorCertificateError, SharedCoreEspConfigurationError, SharedCoreEnableRegistrationUseCaseResult, SharedCoreEnableRegistrationUseCase, SharedCoreElectricityMeterValueFormatter, SharedCoreElectricityMeterConfigDto, SharedCoreElectricityChannelDto, SharedCoreDouble, SharedCoreDistanceValueFormatter, SharedCoreDigiglassValueCompanion, SharedCoreDigiglassValue, SharedCoreDigiglassIssuesProvider, SharedCoreDefaultValueFormatter, SharedCoreDefaultChannelDto, SharedCoreDecimalFormatter, SharedCoreCurrentValueFormatter, SharedCoreContainerValueFormatter, SharedCoreContainerValueCompanion, SharedCoreContainerValue, SharedCoreContainerLevel, SharedCoreContainerIssuesProvider, SharedCoreContainerFlagCompanion, SharedCoreContainerFlag, SharedCoreConfiguringPassword, SharedCoreConfiguringEsp, SharedCoreConfigurationFailure, SharedCoreCheckingRegistration, SharedCoreCheckRegistrationEnabledUseCaseResult, SharedCoreCheckRegistrationEnabledUseCase, SharedCoreCheckOcrPhotoExistsUseCase, SharedCoreChannelWithChildren, SharedCoreChannelValue, SharedCoreChannelState, SharedCoreChannelRelationTypeCompanion, SharedCoreChannelRelationType, SharedCoreChannelRelation, SharedCoreChannelIssueItemWarningCompanion, SharedCoreChannelIssueItemWarning, SharedCoreChannelIssueItemSoundAlarmCompanion, SharedCoreChannelIssueItemSoundAlarm, SharedCoreChannelIssueItemSchedule, SharedCoreChannelIssueItemLowBattery, SharedCoreChannelIssueItemErrorCompanion, SharedCoreChannelIssueItemError, SharedCoreChannelIssueItemCompanion, SharedCoreChannelIssueItem, SharedCoreChannelChild, SharedCoreChannel, SharedCoreChangingNetwork, SharedCoreCertificateErrorTypeUntrustedCertificate, SharedCoreCertificateErrorTypeUnsupportedSecurity, SharedCoreCertificateErrorTypeDifferentCommonNames, SharedCoreCertificateErrorTypeCertificateRevoked, SharedCoreCertificateErrorTypeCertificatePinMismatch, SharedCoreCertificateErrorTypeCertificateNotYetValid, SharedCoreCertificateErrorTypeCertificateHostMismatch, SharedCoreCertificateErrorTypeCertificateExpired, SharedCoreCertificateErrorType, SharedCoreCanceling, SharedCoreCanceled, SharedCoreCacheFileAccessFile, SharedCoreByte, SharedCoreBooleanExtensionsKt, SharedCoreBoolean, SharedCoreBatteryStateCompanion, SharedCoreBatteryState, SharedCoreBatteryInfo, SharedCoreBase64Helper, SharedCoreBase, SharedCoreAuthorizing, SharedCoreAddWizardFinalActionSuccess, SharedCoreAddWizardFinalActionReinitialize, SharedCoreAddWizardFinalActionError, SharedCoreAddWizardFinalActionClose, SharedCoreAddWizardFinalActionBack, SharedCoreActivatingRegistration, SharedCoreActionTriggerValueIndicatorType, SharedCoreActionTriggerValueCompanion, SharedCoreActionTriggerValue, SharedCoreActionTriggerScheduleInfoProvider, NSString, NSSet<ObjectType>, NSObject, NSNumber, NSMutableSet<ObjectType>, NSMutableDictionary<KeyType, ObjectType>, NSMutableArray<ObjectType>, NSError, NSDictionary<KeyType, ObjectType>, NSArray<ObjectType>;

@protocol SharedCoreValueFormatPrecision, SharedCoreSuplaSessionPlatform, SharedCoreSuplaClientStateResult, SharedCoreSuplaClientStateReason, SharedCoreSuplaClientState, SharedCoreSuplaClientSharedProvider, SharedCoreSuplaClientSharedApi, SharedCoreSuplaClientMessageHandlerListener, SharedCoreSuplaClientMessageHandler, SharedCoreSuplaClientMessage, SharedCoreSuplaClientEvent, SharedCoreSuplaChannelStatePrintable, SharedCoreSkie_DispatcherDelegate, SharedCoreLocalizedString, SharedCoreKotlinx_serialization_coreSerializersModuleCollector, SharedCoreKotlinx_serialization_coreSerializationStrategy, SharedCoreKotlinx_serialization_coreSerialDescriptor, SharedCoreKotlinx_serialization_coreKSerializer, SharedCoreKotlinx_serialization_coreEncoder, SharedCoreKotlinx_serialization_coreDeserializationStrategy, SharedCoreKotlinx_serialization_coreDecoder, SharedCoreKotlinx_serialization_coreCompositeEncoder, SharedCoreKotlinx_serialization_coreCompositeDecoder, SharedCoreKotlinx_coroutines_coreStateFlow, SharedCoreKotlinx_coroutines_coreSharedFlow, SharedCoreKotlinx_coroutines_coreRunnable, SharedCoreKotlinx_coroutines_coreMutableStateFlow, SharedCoreKotlinx_coroutines_coreMutableSharedFlow, SharedCoreKotlinx_coroutines_coreFlowCollector, SharedCoreKotlinx_coroutines_coreFlow, SharedCoreKotlinKDeclarationContainer, SharedCoreKotlinKClassifier, SharedCoreKotlinKClass, SharedCoreKotlinKAnnotatedElement, SharedCoreKotlinIterator, SharedCoreKotlinComparable, SharedCoreKotlinAnnotation, SharedCoreInvalidValue, SharedCoreEspConfigurationStateHolder, SharedCoreEspConfigurationState, SharedCoreEspConfigurationEvent, SharedCoreEspConfigurationController, SharedCoreChannelIssuesProvider, SharedCoreChannelDto, SharedCoreCacheFileAccess, SharedCoreBaseData, SharedCoreApplicationPreferences, SharedCoreAddWizardFinalAction, NSCopying;

// Due to an Obj-C/Swift interop limitation, SKIE cannot generate Swift types with a lambda type argument.
// Example of such type is: A<() -> Unit> where A<T> is a generic class.
// To avoid compilation errors SKIE replaces these type arguments with __SkieLambdaErrorType, resulting in A<__SkieLambdaErrorType>.
// Generated declarations that reference __SkieLambdaErrorType cannot be called in any way and the __SkieLambdaErrorType class cannot be used.
// The original declarations can still be used in the same way as other declarations hidden by SKIE (and with the same limitations as without SKIE).
@interface __SkieLambdaErrorType : NSObject
- (instancetype _Nonnull)init __attribute__((unavailable));
+ (instancetype _Nonnull)new __attribute__((unavailable));
@end

// Due to an Obj-C/Swift interop limitation, SKIE cannot generate Swift code that uses external Obj-C types for which SKIE doesn't know a fully qualified name.
// This problem occurs when custom Cinterop bindings are used because those do not contain the name of the Framework that provides implementation for those binding.
// The name can be configured manually using the SKIE Gradle configuration key 'ClassInterop.CInteropFrameworkName' in the same way as other SKIE features.
// To avoid compilation errors SKIE replaces types with unknown Framework name with __SkieUnknownCInteropFrameworkErrorType.
// Generated declarations that reference __SkieUnknownCInteropFrameworkErrorType cannot be called in any way and the __SkieUnknownCInteropFrameworkErrorType class cannot be used.
@interface __SkieUnknownCInteropFrameworkErrorType : NSObject
- (instancetype _Nonnull)init __attribute__((unavailable));
+ (instancetype _Nonnull)new __attribute__((unavailable));
@end

typedef id _Nonnull Skie__TypeDef__0__id __attribute__((__swift_private__));
typedef id<SharedCoreLocalizedString> _Nonnull Skie__TypeDef__1__id_SharedCoreLocalizedString_ __attribute__((__swift_private__));

NS_ASSUME_NONNULL_BEGIN
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunknown-warning-option"
#pragma clang diagnostic ignored "-Wincompatible-property-type"
#pragma clang diagnostic ignored "-Wnullability"

#pragma push_macro("_Nullable_result")
#if !__has_feature(nullability_nullable_result)
#undef _Nullable_result
#define _Nullable_result _Nullable
#endif

__attribute__((swift_name("KotlinBase")))
@interface SharedCoreBase : NSObject
- (instancetype)init __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (void)initialize __attribute__((objc_requires_super));
@end

@interface SharedCoreBase (SharedCoreBaseCopying) <NSCopying>
@end

__attribute__((swift_name("KotlinMutableSet")))
@interface SharedCoreMutableSet<ObjectType> : NSMutableSet<ObjectType>
@end

__attribute__((swift_name("KotlinMutableDictionary")))
@interface SharedCoreMutableDictionary<KeyType, ObjectType> : NSMutableDictionary<KeyType, ObjectType>
@end

@interface NSError (NSErrorSharedCoreKotlinException)
@property (readonly) id _Nullable kotlinException;
@end

__attribute__((swift_name("KotlinNumber")))
@interface SharedCoreNumber : NSNumber
- (instancetype)initWithChar:(char)value __attribute__((unavailable));
- (instancetype)initWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
- (instancetype)initWithShort:(short)value __attribute__((unavailable));
- (instancetype)initWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
- (instancetype)initWithInt:(int)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
- (instancetype)initWithLong:(long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
- (instancetype)initWithLongLong:(long long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
- (instancetype)initWithFloat:(float)value __attribute__((unavailable));
- (instancetype)initWithDouble:(double)value __attribute__((unavailable));
- (instancetype)initWithBool:(BOOL)value __attribute__((unavailable));
- (instancetype)initWithInteger:(NSInteger)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
+ (instancetype)numberWithChar:(char)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
+ (instancetype)numberWithShort:(short)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
+ (instancetype)numberWithInt:(int)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
+ (instancetype)numberWithLong:(long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
+ (instancetype)numberWithLongLong:(long long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
+ (instancetype)numberWithFloat:(float)value __attribute__((unavailable));
+ (instancetype)numberWithDouble:(double)value __attribute__((unavailable));
+ (instancetype)numberWithBool:(BOOL)value __attribute__((unavailable));
+ (instancetype)numberWithInteger:(NSInteger)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
@end

__attribute__((swift_name("KotlinByte")))
@interface SharedCoreByte : SharedCoreNumber
- (instancetype)initWithChar:(char)value;
+ (instancetype)numberWithChar:(char)value;
@end

__attribute__((swift_name("KotlinUByte")))
@interface SharedCoreUByte : SharedCoreNumber
- (instancetype)initWithUnsignedChar:(unsigned char)value;
+ (instancetype)numberWithUnsignedChar:(unsigned char)value;
@end

__attribute__((swift_name("KotlinShort")))
@interface SharedCoreShort : SharedCoreNumber
- (instancetype)initWithShort:(short)value;
+ (instancetype)numberWithShort:(short)value;
@end

__attribute__((swift_name("KotlinUShort")))
@interface SharedCoreUShort : SharedCoreNumber
- (instancetype)initWithUnsignedShort:(unsigned short)value;
+ (instancetype)numberWithUnsignedShort:(unsigned short)value;
@end

__attribute__((swift_name("KotlinInt")))
@interface SharedCoreInt : SharedCoreNumber
- (instancetype)initWithInt:(int)value;
+ (instancetype)numberWithInt:(int)value;
@end

__attribute__((swift_name("KotlinUInt")))
@interface SharedCoreUInt : SharedCoreNumber
- (instancetype)initWithUnsignedInt:(unsigned int)value;
+ (instancetype)numberWithUnsignedInt:(unsigned int)value;
@end

__attribute__((swift_name("KotlinLong")))
@interface SharedCoreLong : SharedCoreNumber
- (instancetype)initWithLongLong:(long long)value;
+ (instancetype)numberWithLongLong:(long long)value;
@end

__attribute__((swift_name("KotlinULong")))
@interface SharedCoreULong : SharedCoreNumber
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value;
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value;
@end

__attribute__((swift_name("KotlinFloat")))
@interface SharedCoreFloat : SharedCoreNumber
- (instancetype)initWithFloat:(float)value;
+ (instancetype)numberWithFloat:(float)value;
@end

__attribute__((swift_name("KotlinDouble")))
@interface SharedCoreDouble : SharedCoreNumber
- (instancetype)initWithDouble:(double)value;
+ (instancetype)numberWithDouble:(double)value;
@end

__attribute__((swift_name("KotlinBoolean")))
@interface SharedCoreBoolean : SharedCoreNumber
- (instancetype)initWithBool:(BOOL)value;
+ (instancetype)numberWithBool:(BOOL)value;
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieColdFlowIterator")))
@interface SharedCoreSkieColdFlowIterator<E> : SharedCoreBase
- (instancetype)initWithFlow:(id<SharedCoreKotlinx_coroutines_coreFlow>)flow __attribute__((swift_name("init(flow:)"))) __attribute__((objc_designated_initializer));
- (void)cancel __attribute__((swift_name("cancel()")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)hasNextWithCompletionHandler:(void (^)(SharedCoreBoolean * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("hasNext(completionHandler:)")));
- (E _Nullable)next __attribute__((swift_name("next()")));
@end


/**
 * An asynchronous data stream that sequentially emits values and completes normally or with an exception.
 *
 * _Intermediate operators_ on the flow such as [map], [filter], [take], [zip], etc are functions that are
 * applied to the _upstream_ flow or flows and return a _downstream_ flow where further operators can be applied to.
 * Intermediate operations do not execute any code in the flow and are not suspending functions themselves.
 * They only set up a chain of operations for future execution and quickly return.
 * This is known as a _cold flow_ property.
 *
 * _Terminal operators_ on the flow are either suspending functions such as [collect], [single], [reduce], [toList], etc.
 * or [launchIn] operator that starts collection of the flow in the given scope.
 * They are applied to the upstream flow and trigger execution of all operations.
 * Execution of the flow is also called _collecting the flow_  and is always performed in a suspending manner
 * without actual blocking. Terminal operators complete normally or exceptionally depending on successful or failed
 * execution of all the flow operations in the upstream. The most basic terminal operator is [collect], for example:
 *
 * ```
 * try {
 *     flow.collect { value ->
 *         println("Received $value")
 *     }
 * } catch (e: Exception) {
 *     println("The flow has thrown an exception: $e")
 * }
 * ```
 *
 * By default, flows are _sequential_ and all flow operations are executed sequentially in the same coroutine,
 * with an exception for a few operations specifically designed to introduce concurrency into flow
 * execution such as [buffer] and [flatMapMerge]. See their documentation for details.
 *
 * The `Flow` interface does not carry information whether a flow is a _cold_ stream that can be collected repeatedly and
 * triggers execution of the same code every time it is collected, or if it is a _hot_ stream that emits different
 * values from the same running source on each collection. Usually flows represent _cold_ streams, but
 * there is a [SharedFlow] subtype that represents _hot_ streams. In addition to that, any flow can be turned
 * into a _hot_ one by the [stateIn] and [shareIn] operators, or by converting the flow into a hot channel
 * via the [produceIn] operator.
 *
 * ### Flow builders
 *
 * There are the following basic ways to create a flow:
 *
 * - [flowOf(...)][flowOf] functions to create a flow from a fixed set of values.
 * - [asFlow()][asFlow] extension functions on various types to convert them into flows.
 * - [flow { ... }][flow] builder function to construct arbitrary flows from
 *   sequential calls to [emit][FlowCollector.emit] function.
 * - [channelFlow { ... }][channelFlow] builder function to construct arbitrary flows from
 *   potentially concurrent calls to the [send][kotlinx.coroutines.channels.SendChannel.send] function.
 * - [MutableStateFlow] and [MutableSharedFlow] define the corresponding constructor functions to create
 *   a _hot_ flow that can be directly updated.
 *
 * ### Flow constraints
 *
 * All implementations of the `Flow` interface must adhere to two key properties described in detail below:
 *
 * - Context preservation.
 * - Exception transparency.
 *
 * These properties ensure the ability to perform local reasoning about the code with flows and modularize the code
 * in such a way that upstream flow emitters can be developed separately from downstream flow collectors.
 * A user of a flow does not need to be aware of implementation details of the upstream flows it uses.
 *
 * ### Context preservation
 *
 * The flow has a context preservation property: it encapsulates its own execution context and never propagates or leaks
 * it downstream, thus making reasoning about the execution context of particular transformations or terminal
 * operations trivial.
 *
 * There is only one way to change the context of a flow: the [flowOn][Flow.flowOn] operator
 * that changes the upstream context ("everything above the `flowOn` operator").
 * For additional information refer to its documentation.
 *
 * This reasoning can be demonstrated in practice:
 *
 * ```
 * val flowA = flowOf(1, 2, 3)
 *     .map { it + 1 } // Will be executed in ctxA
 *     .flowOn(ctxA) // Changes the upstream context: flowOf and map
 *
 * // Now we have a context-preserving flow: it is executed somewhere but this information is encapsulated in the flow itself
 *
 * val filtered = flowA // ctxA is encapsulated in flowA
 *    .filter { it == 3 } // Pure operator without a context yet
 *
 * withContext(Dispatchers.Main) {
 *     // All non-encapsulated operators will be executed in Main: filter and single
 *     val result = filtered.single()
 *     myUi.text = result
 * }
 * ```
 *
 * From the implementation point of view, it means that all flow implementations should
 * only emit from the same coroutine context.
 * This constraint is efficiently enforced by the default [flow] builder.
 * The [flow] builder should be used if the flow implementation does not start any coroutines.
 * Its implementation prevents most of the development mistakes:
 *
 * ```
 * val myFlow = flow {
 *     // GlobalScope.launch { // is prohibited
 *     // launch(Dispatchers.IO) { // is prohibited
 *     // withContext(CoroutineName("myFlow")) { // is prohibited
 *     emit(1) // OK
 *     coroutineScope {
 *         emit(2) // OK -- still the same coroutine
 *     }
 * }
 * ```
 *
 * Use [channelFlow] if the collection and emission of a flow are to be separated into multiple coroutines.
 * It encapsulates all the context preservation work and allows you to focus on your
 * domain-specific problem, rather than invariant implementation details.
 * It is possible to use any combination of coroutine builders from within [channelFlow].
 *
 * If you are looking for performance and are sure that no concurrent emits and context jumps will happen,
 * the [flow] builder can be used alongside a [coroutineScope] or [supervisorScope] instead:
 * - Scoped primitive should be used to provide a [CoroutineScope].
 * - Changing the context of emission is prohibited, no matter whether it is `withContext(ctx)` or
 *   a builder argument (e.g. `launch(ctx)`).
 * - Collecting another flow from a separate context is allowed, but it has the same effect as
 *   applying the [flowOn] operator to that flow, which is more efficient.
 *
 * ### Exception transparency
 *
 * When `emit` or `emitAll` throws, the Flow implementations must immediately stop emitting new values and finish with an exception.
 * For diagnostics or application-specific purposes, the exception may be different from the one thrown by the emit operation,
 * suppressing the original exception as discussed below.
 * If there is a need to emit values after the downstream failed, please use the [catch][Flow.catch] operator.
 *
 * The [catch][Flow.catch] operator only catches upstream exceptions, but passes
 * all downstream exceptions. Similarly, terminal operators like [collect][Flow.collect]
 * throw any unhandled exceptions that occur in their code or in upstream flows, for example:
 *
 * ```
 * flow { emitData() }
 *     .map { computeOne(it) }
 *     .catch { ... } // catches exceptions in emitData and computeOne
 *     .map { computeTwo(it) }
 *     .collect { process(it) } // throws exceptions from process and computeTwo
 * ```
 * The same reasoning can be applied to the [onCompletion] operator that is a declarative replacement for the `finally` block.
 *
 * All exception-handling Flow operators follow the principle of exception suppression:
 *
 * If the upstream flow throws an exception during its completion when the downstream exception has been thrown,
 * the downstream exception becomes superseded and suppressed by the upstream exception, being a semantic
 * equivalent of throwing from `finally` block. However, this doesn't affect the operation of the exception-handling operators,
 * which consider the downstream exception to be the root cause and behave as if the upstream didn't throw anything.
 *
 * Failure to adhere to the exception transparency requirement can lead to strange behaviors which make
 * it hard to reason about the code because an exception in the `collect { ... }` could be somehow "caught"
 * by an upstream flow, limiting the ability of local reasoning about the code.
 *
 * Flow machinery enforces exception transparency at runtime and throws [IllegalStateException] on any attempt to emit a value,
 * if an exception has been thrown on previous attempt.
 *
 * ### Reactive streams
 *
 * Flow is [Reactive Streams](http://www.reactive-streams.org/) compliant, you can safely interop it with
 * reactive streams using `Flow.asPublisher` and `Publisher.asFlow` from `kotlinx-coroutines-reactive` module.
 *
 * ### Not stable for inheritance
 *
 * **The `Flow` interface is not stable for inheritance in 3rd party libraries**, as new methods
 * might be added to this interface in the future, but is stable for use.
 *
 * Use the `flow { ... }` builder function to create an implementation, or extend [AbstractFlow].
 * These implementations ensure that the context preservation property is not violated, and prevent most
 * of the developer mistakes related to concurrency, inconsistent flow dispatchers, and cancellation.
 */
__attribute__((swift_name("Kotlinx_coroutines_coreFlow")))
@protocol SharedCoreKotlinx_coroutines_coreFlow
@required

/**
 * Accepts the given [collector] and [emits][FlowCollector.emit] values into it.
 *
 * This method can be used along with SAM-conversion of [FlowCollector]:
 * ```
 * myFlow.collect { value -> println("Collected $value") }
 * ```
 *
 * ### Method inheritance
 *
 * To ensure the context preservation property, it is not recommended implementing this method directly.
 * Instead, [AbstractFlow] can be used as the base type to properly ensure flow's properties.
 *
 * All default flow implementations ensure context preservation and exception transparency properties on a best-effort basis
 * and throw [IllegalStateException] if a violation was detected.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieKotlinFlow")))
@interface SharedCoreSkieKotlinFlow<__covariant T> : SharedCoreBase <SharedCoreKotlinx_coroutines_coreFlow>
- (instancetype)initWithDelegate:(id<SharedCoreKotlinx_coroutines_coreFlow>)delegate __attribute__((swift_name("init(_:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
@end


/**
 * A _hot_ [Flow] that shares emitted values among all its collectors in a broadcast fashion, so that all collectors
 * get all emitted values. A shared flow is called _hot_ because its active instance exists independently of the
 * presence of collectors. This is opposed to a regular [Flow], such as defined by the [`flow { ... }`][flow] function,
 * which is _cold_ and is started separately for each collector.
 *
 * **Shared flow never completes**. A call to [Flow.collect] on a shared flow never completes normally, and
 * neither does a coroutine started by the [Flow.launchIn] function. An active collector of a shared flow is called a _subscriber_.
 *
 * A subscriber of a shared flow can be cancelled. This usually happens when the scope in which the coroutine is running
 * is cancelled. A subscriber to a shared flow is always [cancellable][Flow.cancellable], and checks for
 * cancellation before each emission. Note that most terminal operators like [Flow.toList] would also not complete,
 * when applied to a shared flow, but flow-truncating operators like [Flow.take] and [Flow.takeWhile] can be used on a
 * shared flow to turn it into a completing one.
 *
 * A [mutable shared flow][MutableSharedFlow] is created using the [MutableSharedFlow(...)] constructor function.
 * Its state can be updated by [emitting][MutableSharedFlow.emit] values to it and performing other operations.
 * See the [MutableSharedFlow] documentation for details.
 *
 * [SharedFlow] is useful for broadcasting events that happen inside an application to subscribers that can come and go.
 * For example, the following class encapsulates an event bus that distributes events to all subscribers
 * in a _rendezvous_ manner, suspending until all subscribers receive emitted event:
 *
 * ```
 * class EventBus {
 *     private val _events = MutableSharedFlow<Event>() // private mutable shared flow
 *     val events = _events.asSharedFlow() // publicly exposed as read-only shared flow
 *
 *     suspend fun produceEvent(event: Event) {
 *         _events.emit(event) // suspends until all subscribers receive it
 *     }
 * }
 * ```
 *
 * As an alternative to the above usage with the `MutableSharedFlow(...)` constructor function,
 * any _cold_ [Flow] can be converted to a shared flow using the [shareIn] operator.
 *
 * There is a specialized implementation of shared flow for the case where the most recent state value needs
 * to be shared. See [StateFlow] for details.
 *
 * ### Replay cache and buffer
 *
 * A shared flow keeps a specific number of the most recent values in its _replay cache_. Every new subscriber first
 * gets the values from the replay cache and then gets new emitted values. The maximum size of the replay cache is
 * specified when the shared flow is created by the `replay` parameter. A snapshot of the current replay cache
 * is available via the [replayCache] property and it can be reset with the [MutableSharedFlow.resetReplayCache] function.
 *
 * A replay cache also provides buffer for emissions to the shared flow, allowing slow subscribers to
 * get values from the buffer without suspending emitters. The buffer space determines how much slow subscribers
 * can lag from the fast ones. When creating a shared flow, additional buffer capacity beyond replay can be reserved
 * using the `extraBufferCapacity` parameter.
 *
 * A shared flow with a buffer can be configured to avoid suspension of emitters on buffer overflow using
 * the `onBufferOverflow` parameter, which is equal to one of the entries of the [BufferOverflow] enum. When a strategy other
 * than [SUSPENDED][BufferOverflow.SUSPEND] is configured, emissions to the shared flow never suspend.
 *
 * **Buffer overflow condition can happen only when there is at least one subscriber that is not ready to accept
 * the new value.**  In the absence of subscribers only the most recent `replay` values are stored and the buffer
 * overflow behavior is never triggered and has no effect. In particular, in the absence of subscribers emitter never
 * suspends despite [BufferOverflow.SUSPEND] option and [BufferOverflow.DROP_LATEST] option does not have effect either.
 * Essentially, the behavior in the absence of subscribers is always similar to [BufferOverflow.DROP_OLDEST],
 * but the buffer is just of `replay` size (without any `extraBufferCapacity`).
 *
 * ### Unbuffered shared flow
 *
 * A default implementation of a shared flow that is created with `MutableSharedFlow()` constructor function
 * without parameters has no replay cache nor additional buffer.
 * [emit][MutableSharedFlow.emit] call to such a shared flow suspends until all subscribers receive the emitted value
 * and returns immediately if there are no subscribers.
 * Thus, [tryEmit][MutableSharedFlow.tryEmit] call succeeds and returns `true` only if
 * there are no subscribers (in which case the emitted value is immediately lost).
 *
 * ### SharedFlow vs BroadcastChannel
 *
 * Conceptually shared flow is similar to [BroadcastChannel][BroadcastChannel]
 * and is designed to completely replace it.
 * It has the following important differences:
 *
 * - `SharedFlow` is simpler, because it does not have to implement all the [Channel] APIs, which allows
 *   for faster and simpler implementation.
 * - `SharedFlow` supports configurable replay and buffer overflow strategy.
 * - `SharedFlow` has a clear separation into a read-only `SharedFlow` interface and a [MutableSharedFlow].
 * - `SharedFlow` cannot be closed like `BroadcastChannel` and can never represent a failure.
 *   All errors and completion signals should be explicitly _materialized_ if needed.
 *
 * To migrate [BroadcastChannel] usage to [SharedFlow], start by replacing usages of the `BroadcastChannel(capacity)`
 * constructor with `MutableSharedFlow(0, extraBufferCapacity=capacity)` (broadcast channel does not replay
 * values to new subscribers). Replace [send][BroadcastChannel.send] and [trySend][BroadcastChannel.trySend] calls
 * with [emit][MutableStateFlow.emit] and [tryEmit][MutableStateFlow.tryEmit], and convert subscribers' code to flow operators.
 *
 * ### Concurrency
 *
 * All methods of shared flow are **thread-safe** and can be safely invoked from concurrent coroutines without
 * external synchronization.
 *
 * ### Operator fusion
 *
 * Application of [flowOn][Flow.flowOn], [buffer] with [RENDEZVOUS][Channel.RENDEZVOUS] capacity,
 * or [cancellable] operators to a shared flow has no effect.
 *
 * ### Implementation notes
 *
 * Shared flow implementation uses a lock to ensure thread-safety, but suspending collector and emitter coroutines are
 * resumed outside of this lock to avoid deadlocks when using unconfined coroutines. Adding new subscribers
 * has `O(1)` amortized cost, but emitting has `O(N)` cost, where `N` is the number of subscribers.
 *
 * ### Not stable for inheritance
 *
 * **The `SharedFlow` interface is not stable for inheritance in 3rd party libraries**, as new methods
 * might be added to this interface in the future, but is stable for use.
 * Use the `MutableSharedFlow(replay, ...)` constructor function to create an implementation.
 *
 * @note annotations
 *   kotlin.SubclassOptInRequired(markerClass=[NormalClass(value=kotlinx/coroutines/ExperimentalForInheritanceCoroutinesApi)])
*/
__attribute__((swift_name("Kotlinx_coroutines_coreSharedFlow")))
@protocol SharedCoreKotlinx_coroutines_coreSharedFlow <SharedCoreKotlinx_coroutines_coreFlow>
@required

/**
 * A snapshot of the replay cache.
 */
@property (readonly) NSArray<id> *replayCache __attribute__((swift_name("replayCache")));
@end


/**
 * [FlowCollector] is used as an intermediate or a terminal collector of the flow and represents
 * an entity that accepts values emitted by the [Flow].
 *
 * This interface should usually not be implemented directly, but rather used as a receiver in a [flow] builder when implementing a custom operator,
 * or with SAM-conversion.
 * Implementations of this interface are not thread-safe.
 *
 * Example of usage:
 *
 * ```
 * val flow = getMyEvents()
 * try {
 *     flow.collect { value ->
 *         println("Received $value")
 *     }
 *     println("My events are consumed successfully")
 * } catch (e: Throwable) {
 *     println("Exception from the flow: $e")
 * }
 * ```
 */
__attribute__((swift_name("Kotlinx_coroutines_coreFlowCollector")))
@protocol SharedCoreKotlinx_coroutines_coreFlowCollector
@required

/**
 * Collects the value emitted by the upstream.
 * This method is not thread-safe and should not be invoked concurrently.
 *
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)emitValue:(id _Nullable)value completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("emit(value:completionHandler:)")));
@end


/**
 * A mutable [SharedFlow] that provides functions to [emit] values to the flow.
 * An instance of `MutableSharedFlow` with the given configuration parameters can be created using `MutableSharedFlow(...)`
 * constructor function.
 *
 * See the [SharedFlow] documentation for details on shared flows.
 *
 * `MutableSharedFlow` is a [SharedFlow] that also provides the abilities to [emit] a value,
 * to [tryEmit] without suspension if possible, to track the [subscriptionCount],
 * and to [resetReplayCache].
 *
 * ### Concurrency
 *
 * All methods of shared flow are **thread-safe** and can be safely invoked from concurrent coroutines without
 * external synchronization.
 *
 * ### Not stable for inheritance
 *
 * **The `MutableSharedFlow` interface is not stable for inheritance in 3rd party libraries**, as new methods
 * might be added to this interface in the future, but is stable for use.
 * Use the `MutableSharedFlow(...)` constructor function to create an implementation.
 *
 * @note annotations
 *   kotlin.SubclassOptInRequired(markerClass=[NormalClass(value=kotlinx/coroutines/ExperimentalForInheritanceCoroutinesApi)])
*/
__attribute__((swift_name("Kotlinx_coroutines_coreMutableSharedFlow")))
@protocol SharedCoreKotlinx_coroutines_coreMutableSharedFlow <SharedCoreKotlinx_coroutines_coreSharedFlow, SharedCoreKotlinx_coroutines_coreFlowCollector>
@required

/**
 * Resets the [replayCache] of this shared flow to an empty state.
 * New subscribers will be receiving only the values that were emitted after this call,
 * while old subscribers will still be receiving previously buffered values.
 * To reset a shared flow to an initial value, emit the value after this call.
 *
 * On a [MutableStateFlow], which always contains a single value, this function is not
 * supported, and throws an [UnsupportedOperationException]. To reset a [MutableStateFlow]
 * to an initial value, just update its [value][MutableStateFlow.value].
 *
 * This method is **thread-safe** and can be safely invoked from concurrent coroutines without
 * external synchronization.
 *
 * **Note: This is an experimental api.** This function may be removed or renamed in the future.
 *
 * @note annotations
 *   kotlinx.coroutines.ExperimentalCoroutinesApi
*/
- (void)resetReplayCache __attribute__((swift_name("resetReplayCache()")));

/**
 * Tries to emit a [value] to this shared flow without suspending. It returns `true` if the value was
 * emitted successfully (see below). When this function returns `false`, it means that a call to a plain [emit]
 * function would suspend until there is buffer space available.
 *
 * This call can return `false` only when the [BufferOverflow] strategy is
 * [SUSPEND][BufferOverflow.SUSPEND] **and** there are subscribers collecting this shared flow.
 *
 * If there are no subscribers, the buffer is not used.
 * Instead, the most recently emitted value is simply stored into
 * the replay cache if one was configured, displacing the older elements there,
 * or dropped if no replay cache was configured. In any case, `tryEmit` returns `true`.
 *
 * This method is **thread-safe** and can be safely invoked from concurrent coroutines without
 * external synchronization.
 */
- (BOOL)tryEmitValue:(id _Nullable)value __attribute__((swift_name("tryEmit(value:)")));

/**
 * The number of subscribers (active collectors) to this shared flow.
 *
 * The integer in the resulting [StateFlow] is not negative and starts with zero for a freshly created
 * shared flow.
 *
 * This state can be used to react to changes in the number of subscriptions to this shared flow.
 * For example, if you need to call `onActive` when the first subscriber appears and `onInactive`
 * when the last one disappears, you can set it up like this:
 *
 * ```
 * sharedFlow.subscriptionCount
 *     .map { count -> count > 0 } // map count into active/inactive flag
 *     .distinctUntilChanged() // only react to true<->false changes
 *     .onEach { isActive -> // configure an action
 *         if (isActive) onActive() else onInactive()
 *     }
 *     .launchIn(scope) // launch it
 * ```
 *
 * Usually, [StateFlow] conflates values, but [subscriptionCount] is not conflated.
 * This is done so that any subscribers that need to be notified when subscribers appear do
 * reliably observe it. With conflation, if a single subscriber appeared and immediately left, those
 * collecting [subscriptionCount] could fail to notice it due to `0` immediately conflating the
 * subscription count.
 */
@property (readonly) id<SharedCoreKotlinx_coroutines_coreStateFlow> subscriptionCount __attribute__((swift_name("subscriptionCount")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieKotlinMutableSharedFlow")))
@interface SharedCoreSkieKotlinMutableSharedFlow<T> : SharedCoreBase <SharedCoreKotlinx_coroutines_coreMutableSharedFlow>
@property (readonly) NSArray<T> *replayCache __attribute__((swift_name("replayCache")));
@property (readonly) id<SharedCoreKotlinx_coroutines_coreStateFlow> subscriptionCount __attribute__((swift_name("subscriptionCount")));
- (instancetype)initWithDelegate:(id<SharedCoreKotlinx_coroutines_coreMutableSharedFlow>)delegate __attribute__((swift_name("init(_:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)emitValue:(T)value completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("emit(value:completionHandler:)")));

/**
 * @note annotations
 *   kotlinx.coroutines.ExperimentalCoroutinesApi
*/
- (void)resetReplayCache __attribute__((swift_name("resetReplayCache()")));
- (BOOL)tryEmitValue:(T)value __attribute__((swift_name("tryEmit(value:)")));
@end


/**
 * A [SharedFlow] that represents a read-only state with a single updatable data [value] that emits updates
 * to the value to its collectors. A state flow is a _hot_ flow because its active instance exists independently
 * of the presence of collectors. Its current value can be retrieved via the [value] property.
 *
 * **State flow never completes**. A call to [Flow.collect] on a state flow never completes normally, and
 * neither does a coroutine started by the [Flow.launchIn] function. An active collector of a state flow is called a _subscriber_.
 *
 * A [mutable state flow][MutableStateFlow] is created using `MutableStateFlow(value)` constructor function with
 * the initial value. The value of mutable state flow can be updated by setting its [value] property.
 * Updates to the [value] are always [conflated][Flow.conflate]. So a slow collector skips fast updates,
 * but always collects the most recently emitted value.
 *
 * [StateFlow] is useful as a data-model class to represent any kind of state.
 * Derived values can be defined using various operators on the flows, with [combine] operator being especially
 * useful to combine values from multiple state flows using arbitrary functions.
 *
 * For example, the following class encapsulates an integer state and increments its value on each call to `inc`:
 *
 * ```
 * class CounterModel {
 *     private val _counter = MutableStateFlow(0) // private mutable state flow
 *     val counter = _counter.asStateFlow() // publicly exposed as read-only state flow
 *
 *     fun inc() {
 *         _counter.update { count -> count + 1 } // atomic, safe for concurrent use
 *     }
 * }
 * ```
 *
 * Having two instances of the above `CounterModel` class one can define the sum of their counters like this:
 *
 * ```
 * val aModel = CounterModel()
 * val bModel = CounterModel()
 * val sumFlow: Flow<Int> = aModel.counter.combine(bModel.counter) { a, b -> a + b }
 * ```
 *
 * As an alternative to the above usage with the `MutableStateFlow(...)` constructor function,
 * any _cold_ [Flow] can be converted to a state flow using the [stateIn] operator.
 *
 * ### Strong equality-based conflation
 *
 * Values in state flow are conflated using [Any.equals] comparison in a similar way to
 * [distinctUntilChanged] operator. It is used to conflate incoming updates
 * to [value][MutableStateFlow.value] in [MutableStateFlow] and to suppress emission of the values to collectors
 * when new value is equal to the previously emitted one. State flow behavior with classes that violate
 * the contract for [Any.equals] is unspecified.
 *
 * ### State flow is a shared flow
 *
 * State flow is a special-purpose, high-performance, and efficient implementation of [SharedFlow] for the narrow,
 * but widely used case of sharing a state. See the [SharedFlow] documentation for the basic rules,
 * constraints, and operators that are applicable to all shared flows.
 *
 * State flow always has an initial value, replays one most recent value to new subscribers, does not buffer any
 * more values, but keeps the last emitted one, and does not support [resetReplayCache][MutableSharedFlow.resetReplayCache].
 * A state flow behaves identically to a shared flow when it is created
 * with the following parameters and the [distinctUntilChanged] operator is applied to it:
 *
 * ```
 * // MutableStateFlow(initialValue) is a shared flow with the following parameters:
 * val shared = MutableSharedFlow(
 *     replay = 1,
 *     onBufferOverflow = BufferOverflow.DROP_OLDEST
 * )
 * shared.tryEmit(initialValue) // emit the initial value
 * val state = shared.distinctUntilChanged() // get StateFlow-like behavior
 * ```
 *
 * Use [SharedFlow] when you need a [StateFlow] with tweaks in its behavior such as extra buffering, replaying more
 * values, or omitting the initial value.
 *
 * ### StateFlow vs ConflatedBroadcastChannel
 *
 * Conceptually, state flow is similar to [ConflatedBroadcastChannel]
 * and is designed to completely replace it.
 * It has the following important differences:
 *
 * - `StateFlow` is simpler, because it does not have to implement all the [Channel] APIs, which allows
 *   for faster, garbage-free implementation, unlike `ConflatedBroadcastChannel` implementation that
 *   allocates objects on each emitted value.
 * - `StateFlow` always has a value which can be safely read at any time via [value] property.
 *   Unlike `ConflatedBroadcastChannel`, there is no way to create a state flow without a value.
 * - `StateFlow` has a clear separation into a read-only `StateFlow` interface and a [MutableStateFlow].
 * - `StateFlow` conflation is based on equality like [distinctUntilChanged] operator,
 *   unlike conflation in `ConflatedBroadcastChannel` that is based on reference identity.
 * - `StateFlow` cannot be closed like `ConflatedBroadcastChannel` and can never represent a failure.
 *   All errors and completion signals should be explicitly _materialized_ if needed.
 *
 * `StateFlow` is designed to better cover typical use-cases of keeping track of state changes in time, taking
 * more pragmatic design choices for the sake of convenience.
 *
 * To migrate [ConflatedBroadcastChannel] usage to [StateFlow], start by replacing usages of the `ConflatedBroadcastChannel()`
 * constructor with `MutableStateFlow(initialValue)`, using `null` as an initial value if you don't have one.
 * Replace [send][ConflatedBroadcastChannel.send] and [trySend][ConflatedBroadcastChannel.trySend] calls
 * with updates to the state flow's [MutableStateFlow.value], and convert subscribers' code to flow operators.
 * You can use the [filterNotNull] operator to mimic behavior of a `ConflatedBroadcastChannel` without initial value.
 *
 * ### Concurrency
 *
 * All methods of state flow are **thread-safe** and can be safely invoked from concurrent coroutines without
 * external synchronization.
 *
 * ### Operator fusion
 *
 * Application of [flowOn][Flow.flowOn], [conflate][Flow.conflate],
 * [buffer] with [CONFLATED][Channel.CONFLATED] or [RENDEZVOUS][Channel.RENDEZVOUS] capacity,
 * [distinctUntilChanged][Flow.distinctUntilChanged], or [cancellable] operators to a state flow has no effect.
 *
 * ### Implementation notes
 *
 * State flow implementation is optimized for memory consumption and allocation-freedom. It uses a lock to ensure
 * thread-safety, but suspending collector coroutines are resumed outside of this lock to avoid dead-locks when
 * using unconfined coroutines. Adding new subscribers has `O(1)` amortized cost, but updating a [value] has `O(N)`
 * cost, where `N` is the number of active subscribers.
 *
 * ### Not stable for inheritance
 *
 * **`The StateFlow` interface is not stable for inheritance in 3rd party libraries**, as new methods
 * might be added to this interface in the future, but is stable for use.
 * Use the `MutableStateFlow(value)` constructor function to create an implementation.
 *
 * @note annotations
 *   kotlin.SubclassOptInRequired(markerClass=[NormalClass(value=kotlinx/coroutines/ExperimentalForInheritanceCoroutinesApi)])
*/
__attribute__((swift_name("Kotlinx_coroutines_coreStateFlow")))
@protocol SharedCoreKotlinx_coroutines_coreStateFlow <SharedCoreKotlinx_coroutines_coreSharedFlow>
@required

/**
 * The current value of this state flow.
 */
@property (readonly) id _Nullable value __attribute__((swift_name("value")));
@end


/**
 * A mutable [StateFlow] that provides a setter for [value].
 * An instance of `MutableStateFlow` with the given initial `value` can be created using
 * `MutableStateFlow(value)` constructor function.
 * See the [StateFlow] documentation for details on state flows.
 * Note that all emission-related operators, such as [value]'s setter, [emit], and [tryEmit], are conflated using [Any.equals].
 *
 * ### Not stable for inheritance
 *
 * **The `MutableStateFlow` interface is not stable for inheritance in 3rd party libraries**, as new methods
 * might be added to this interface in the future, but is stable for use.
 * Use the `MutableStateFlow()` constructor function to create an implementation.
 *
 * @note annotations
 *   kotlin.SubclassOptInRequired(markerClass=[NormalClass(value=kotlinx/coroutines/ExperimentalForInheritanceCoroutinesApi)])
*/
__attribute__((swift_name("Kotlinx_coroutines_coreMutableStateFlow")))
@protocol SharedCoreKotlinx_coroutines_coreMutableStateFlow <SharedCoreKotlinx_coroutines_coreStateFlow, SharedCoreKotlinx_coroutines_coreMutableSharedFlow>
@required
- (void)setValue:(id _Nullable)value __attribute__((swift_name("setValue(_:)")));

/**
 * Atomically compares the current [value] with [expect] and sets it to [update] if it is equal to [expect].
 * The result is `true` if the [value] was set to [update] and `false` otherwise.
 *
 * This function use a regular comparison using [Any.equals]. If both [expect] and [update] are equal to the
 * current [value], this function returns `true`, but it does not actually change the reference that is
 * stored in the [value].
 *
 * This method is **thread-safe** and can be safely invoked from concurrent coroutines without
 * external synchronization.
 */
- (BOOL)compareAndSetExpect:(id _Nullable)expect update:(id _Nullable)update __attribute__((swift_name("compareAndSet(expect:update:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieKotlinMutableStateFlow")))
@interface SharedCoreSkieKotlinMutableStateFlow<T> : SharedCoreBase <SharedCoreKotlinx_coroutines_coreMutableStateFlow>
@property (readonly) NSArray<T> *replayCache __attribute__((swift_name("replayCache")));
@property (readonly) id<SharedCoreKotlinx_coroutines_coreStateFlow> subscriptionCount __attribute__((swift_name("subscriptionCount")));
@property T value __attribute__((swift_name("value")));
- (instancetype)initWithDelegate:(id<SharedCoreKotlinx_coroutines_coreMutableStateFlow>)delegate __attribute__((swift_name("init(_:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
- (BOOL)compareAndSetExpect:(T)expect update:(T)update __attribute__((swift_name("compareAndSet(expect:update:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)emitValue:(T)value completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("emit(value:completionHandler:)")));

/**
 * @note annotations
 *   kotlinx.coroutines.ExperimentalCoroutinesApi
*/
- (void)resetReplayCache __attribute__((swift_name("resetReplayCache()")));
- (BOOL)tryEmitValue:(T)value __attribute__((swift_name("tryEmit(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieKotlinOptionalFlow")))
@interface SharedCoreSkieKotlinOptionalFlow<__covariant T> : SharedCoreBase <SharedCoreKotlinx_coroutines_coreFlow>
- (instancetype)initWithDelegate:(id<SharedCoreKotlinx_coroutines_coreFlow>)delegate __attribute__((swift_name("init(_:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieKotlinOptionalMutableSharedFlow")))
@interface SharedCoreSkieKotlinOptionalMutableSharedFlow<T> : SharedCoreBase <SharedCoreKotlinx_coroutines_coreMutableSharedFlow>
@property (readonly) NSArray<id> *replayCache __attribute__((swift_name("replayCache")));
@property (readonly) id<SharedCoreKotlinx_coroutines_coreStateFlow> subscriptionCount __attribute__((swift_name("subscriptionCount")));
- (instancetype)initWithDelegate:(id<SharedCoreKotlinx_coroutines_coreMutableSharedFlow>)delegate __attribute__((swift_name("init(_:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)emitValue:(T _Nullable)value completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("emit(value:completionHandler:)")));

/**
 * @note annotations
 *   kotlinx.coroutines.ExperimentalCoroutinesApi
*/
- (void)resetReplayCache __attribute__((swift_name("resetReplayCache()")));
- (BOOL)tryEmitValue:(T _Nullable)value __attribute__((swift_name("tryEmit(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieKotlinOptionalMutableStateFlow")))
@interface SharedCoreSkieKotlinOptionalMutableStateFlow<T> : SharedCoreBase <SharedCoreKotlinx_coroutines_coreMutableStateFlow>
@property (readonly) NSArray<id> *replayCache __attribute__((swift_name("replayCache")));
@property (readonly) id<SharedCoreKotlinx_coroutines_coreStateFlow> subscriptionCount __attribute__((swift_name("subscriptionCount")));
@property T _Nullable value __attribute__((swift_name("value")));
- (instancetype)initWithDelegate:(id<SharedCoreKotlinx_coroutines_coreMutableStateFlow>)delegate __attribute__((swift_name("init(_:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
- (BOOL)compareAndSetExpect:(T _Nullable)expect update:(T _Nullable)update __attribute__((swift_name("compareAndSet(expect:update:)")));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)emitValue:(T _Nullable)value completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("emit(value:completionHandler:)")));

/**
 * @note annotations
 *   kotlinx.coroutines.ExperimentalCoroutinesApi
*/
- (void)resetReplayCache __attribute__((swift_name("resetReplayCache()")));
- (BOOL)tryEmitValue:(T _Nullable)value __attribute__((swift_name("tryEmit(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieKotlinOptionalSharedFlow")))
@interface SharedCoreSkieKotlinOptionalSharedFlow<__covariant T> : SharedCoreBase <SharedCoreKotlinx_coroutines_coreSharedFlow>
@property (readonly) NSArray<id> *replayCache __attribute__((swift_name("replayCache")));
- (instancetype)initWithDelegate:(id<SharedCoreKotlinx_coroutines_coreSharedFlow>)delegate __attribute__((swift_name("init(_:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieKotlinOptionalStateFlow")))
@interface SharedCoreSkieKotlinOptionalStateFlow<__covariant T> : SharedCoreBase <SharedCoreKotlinx_coroutines_coreStateFlow>
@property (readonly) NSArray<id> *replayCache __attribute__((swift_name("replayCache")));
@property (readonly) T _Nullable value __attribute__((swift_name("value")));
- (instancetype)initWithDelegate:(id<SharedCoreKotlinx_coroutines_coreStateFlow>)delegate __attribute__((swift_name("init(_:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieKotlinSharedFlow")))
@interface SharedCoreSkieKotlinSharedFlow<__covariant T> : SharedCoreBase <SharedCoreKotlinx_coroutines_coreSharedFlow>
@property (readonly) NSArray<T> *replayCache __attribute__((swift_name("replayCache")));
- (instancetype)initWithDelegate:(id<SharedCoreKotlinx_coroutines_coreSharedFlow>)delegate __attribute__((swift_name("init(_:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SkieKotlinStateFlow")))
@interface SharedCoreSkieKotlinStateFlow<__covariant T> : SharedCoreBase <SharedCoreKotlinx_coroutines_coreStateFlow>
@property (readonly) NSArray<T> *replayCache __attribute__((swift_name("replayCache")));
@property (readonly) T value __attribute__((swift_name("value")));
- (instancetype)initWithDelegate:(id<SharedCoreKotlinx_coroutines_coreStateFlow>)delegate __attribute__((swift_name("init(_:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)collectCollector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector completionHandler:(void (^)(NSError * _Nullable))completionHandler __attribute__((swift_name("collect(collector:completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Skie_CancellationHandler")))
@interface SharedCoreSkie_CancellationHandler : SharedCoreBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void)cancel __attribute__((swift_name("cancel()")));
@end

__attribute__((swift_name("Skie_DispatcherDelegate")))
@protocol SharedCoreSkie_DispatcherDelegate
@required
- (void)dispatchBlock:(id<SharedCoreKotlinx_coroutines_coreRunnable>)block __attribute__((swift_name("dispatch(block:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Skie_SuspendHandler")))
@interface SharedCoreSkie_SuspendHandler : SharedCoreBase
- (instancetype)initWithCancellationHandler:(SharedCoreSkie_CancellationHandler *)cancellationHandler dispatcherDelegate:(id<SharedCoreSkie_DispatcherDelegate>)dispatcherDelegate onResult:(void (^)(SharedCoreSkie_SuspendResult *))onResult __attribute__((swift_name("init(cancellationHandler:dispatcherDelegate:onResult:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("Skie_SuspendResult")))
@interface SharedCoreSkie_SuspendResult : SharedCoreBase
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Skie_SuspendResult.Canceled")))
@interface SharedCoreSkie_SuspendResultCanceled : SharedCoreSkie_SuspendResult
@property (class, readonly, getter=shared) SharedCoreSkie_SuspendResultCanceled *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)canceled __attribute__((swift_name("init()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Skie_SuspendResult.Error")))
@interface SharedCoreSkie_SuspendResultError : SharedCoreSkie_SuspendResult
@property (readonly) NSError *error __attribute__((swift_name("error")));
- (instancetype)initWithError:(NSError *)error __attribute__((swift_name("init(error:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSkie_SuspendResultError *)doCopyError:(NSError *)error __attribute__((swift_name("doCopy(error:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Skie_SuspendResult.Success")))
@interface SharedCoreSkie_SuspendResultSuccess : SharedCoreSkie_SuspendResult
@property (readonly) id _Nullable value __attribute__((swift_name("value")));
- (instancetype)initWithValue:(id _Nullable)value __attribute__((swift_name("init(value:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSkie_SuspendResultSuccess *)doCopyValue:(id _Nullable)value __attribute__((swift_name("doCopy(value:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("KotlinComparable")))
@protocol SharedCoreKotlinComparable
@required
- (int32_t)compareToOther:(id _Nullable)other __attribute__((swift_name("compareTo(other:)")));
@end

__attribute__((swift_name("KotlinEnum")))
@interface SharedCoreKotlinEnum<E> : SharedCoreBase <SharedCoreKotlinComparable>
@property (class, readonly, getter=companion) SharedCoreKotlinEnumCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@property (readonly) int32_t ordinal __attribute__((swift_name("ordinal")));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer));
- (int32_t)compareToOther:(E)other __attribute__((swift_name("compareTo(other:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaEventType")))
@interface SharedCoreSuplaEventType : SharedCoreKotlinEnum<SharedCoreSuplaEventType *>
@property (class, readonly, getter=companion) SharedCoreSuplaEventTypeCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaEventType *unknown __attribute__((swift_name("unknown")));
@property (class, readonly) SharedCoreSuplaEventType *controllingTheGatewayLock __attribute__((swift_name("controllingTheGatewayLock")));
@property (class, readonly) SharedCoreSuplaEventType *controllingTheGate __attribute__((swift_name("controllingTheGate")));
@property (class, readonly) SharedCoreSuplaEventType *controllingTheGarageDoor __attribute__((swift_name("controllingTheGarageDoor")));
@property (class, readonly) SharedCoreSuplaEventType *controllingTheDoorLock __attribute__((swift_name("controllingTheDoorLock")));
@property (class, readonly) SharedCoreSuplaEventType *controllingTheRollerShutter __attribute__((swift_name("controllingTheRollerShutter")));
@property (class, readonly) SharedCoreSuplaEventType *controllingTheRoofWindow __attribute__((swift_name("controllingTheRoofWindow")));
@property (class, readonly) SharedCoreSuplaEventType *powerOnOff __attribute__((swift_name("powerOnOff")));
@property (class, readonly) SharedCoreSuplaEventType *lightOnOff __attribute__((swift_name("lightOnOff")));
@property (class, readonly) SharedCoreSuplaEventType *valveOpenClose __attribute__((swift_name("valveOpenClose")));
@property (class, readonly) SharedCoreSuplaEventType *setBridgeValueFailed __attribute__((swift_name("setBridgeValueFailed")));
@property (class, readonly) NSArray<SharedCoreSuplaEventType *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaEventType *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaEventType.Companion")))
@interface SharedCoreSuplaEventTypeCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaEventTypeCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreSuplaEventType * _Nullable)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaChannelAvailabilityStatus")))
@interface SharedCoreSuplaChannelAvailabilityStatus : SharedCoreKotlinEnum<SharedCoreSuplaChannelAvailabilityStatus *>
@property (class, readonly, getter=companion) SharedCoreSuplaChannelAvailabilityStatusCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaChannelAvailabilityStatus *online __attribute__((swift_name("online")));
@property (class, readonly) SharedCoreSuplaChannelAvailabilityStatus *offline __attribute__((swift_name("offline")));
@property (class, readonly) SharedCoreSuplaChannelAvailabilityStatus *onlineButNotAvailable __attribute__((swift_name("onlineButNotAvailable")));
@property (class, readonly) SharedCoreSuplaChannelAvailabilityStatus *offlineRemoteWakeupNotSupported __attribute__((swift_name("offlineRemoteWakeupNotSupported")));
@property (class, readonly) SharedCoreSuplaChannelAvailabilityStatus *firmwareUpdateOngoing __attribute__((swift_name("firmwareUpdateOngoing")));
@property (class, readonly) NSArray<SharedCoreSuplaChannelAvailabilityStatus *> *entries __attribute__((swift_name("entries")));
@property (readonly) BOOL offline __attribute__((swift_name("offline")));
@property (readonly) BOOL online __attribute__((swift_name("online")));
@property (readonly) int32_t rawValue __attribute__((swift_name("rawValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaChannelAvailabilityStatus *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaChannelAvailabilityStatus.Companion")))
@interface SharedCoreSuplaChannelAvailabilityStatusCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaChannelAvailabilityStatusCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreSuplaChannelAvailabilityStatus *)fromOnline:(BOOL)online __attribute__((swift_name("from(online:)")));
- (SharedCoreSuplaChannelAvailabilityStatus *)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaButtonMode")))
@interface SharedCoreSuplaButtonMode : SharedCoreKotlinEnum<SharedCoreSuplaButtonMode *>
@property (class, readonly, getter=companion) SharedCoreSuplaButtonModeCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaButtonMode *notSet __attribute__((swift_name("notSet")));
@property (class, readonly) SharedCoreSuplaButtonMode *locked __attribute__((swift_name("locked")));
@property (class, readonly) SharedCoreSuplaButtonMode *cmdWeeklySchedule __attribute__((swift_name("cmdWeeklySchedule")));
@property (class, readonly) SharedCoreSuplaButtonMode *cmdSwitchToManual __attribute__((swift_name("cmdSwitchToManual")));
@property (class, readonly) SharedCoreSuplaButtonMode *lockedTemporaryUnlockAllowed __attribute__((swift_name("lockedTemporaryUnlockAllowed")));
@property (class, readonly) SharedCoreSuplaButtonMode *cmdTemporaryUnlock __attribute__((swift_name("cmdTemporaryUnlock")));
@property (class, readonly) NSArray<SharedCoreSuplaButtonMode *> *entries __attribute__((swift_name("entries")));
@property (readonly) int8_t rawValue __attribute__((swift_name("rawValue")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaButtonMode *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaButtonMode.Companion")))
@interface SharedCoreSuplaButtonModeCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaButtonModeCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreSuplaButtonMode *)fromValue:(int8_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaHvacMode")))
@interface SharedCoreSuplaHvacMode : SharedCoreKotlinEnum<SharedCoreSuplaHvacMode *>
@property (class, readonly, getter=companion) SharedCoreSuplaHvacModeCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaHvacMode *unknown __attribute__((swift_name("unknown")));
@property (class, readonly) SharedCoreSuplaHvacMode *notSet __attribute__((swift_name("notSet")));
@property (class, readonly) SharedCoreSuplaHvacMode *off __attribute__((swift_name("off")));
@property (class, readonly) SharedCoreSuplaHvacMode *heat __attribute__((swift_name("heat")));
@property (class, readonly) SharedCoreSuplaHvacMode *cool __attribute__((swift_name("cool")));
@property (class, readonly) SharedCoreSuplaHvacMode *heatCool __attribute__((swift_name("heatCool")));
@property (class, readonly) SharedCoreSuplaHvacMode *fanOnly __attribute__((swift_name("fanOnly")));
@property (class, readonly) SharedCoreSuplaHvacMode *dry __attribute__((swift_name("dry")));
@property (class, readonly) SharedCoreSuplaHvacMode *cmdTurnOn __attribute__((swift_name("cmdTurnOn")));
@property (class, readonly) SharedCoreSuplaHvacMode *cmdWeeklySchedule __attribute__((swift_name("cmdWeeklySchedule")));
@property (class, readonly) SharedCoreSuplaHvacMode *cmdSwitchToManual __attribute__((swift_name("cmdSwitchToManual")));
@property (class, readonly) NSArray<SharedCoreSuplaHvacMode *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaHvacMode *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaHvacMode.Companion")))
@interface SharedCoreSuplaHvacModeCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaHvacModeCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreSuplaHvacMode *)fromByte:(int32_t)byte __attribute__((swift_name("from(byte:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaRelayMode")))
@interface SharedCoreSuplaRelayMode : SharedCoreKotlinEnum<SharedCoreSuplaRelayMode *>
@property (class, readonly, getter=companion) SharedCoreSuplaRelayModeCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaRelayMode *notSet __attribute__((swift_name("notSet")));
@property (class, readonly) SharedCoreSuplaRelayMode *startOn __attribute__((swift_name("startOn")));
@property (class, readonly) SharedCoreSuplaRelayMode *startOff __attribute__((swift_name("startOff")));
@property (class, readonly) SharedCoreSuplaRelayMode *forcedOn __attribute__((swift_name("forcedOn")));
@property (class, readonly) SharedCoreSuplaRelayMode *forcedOff __attribute__((swift_name("forcedOff")));
@property (class, readonly) SharedCoreSuplaRelayMode *automatic __attribute__((swift_name("automatic")));
@property (class, readonly) SharedCoreSuplaRelayMode *cmdWeeklySchedule __attribute__((swift_name("cmdWeeklySchedule")));
@property (class, readonly) SharedCoreSuplaRelayMode *cmdSwitchToManual __attribute__((swift_name("cmdSwitchToManual")));
@property (class, readonly) NSArray<SharedCoreSuplaRelayMode *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaRelayMode *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaRelayMode.Companion")))
@interface SharedCoreSuplaRelayModeCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaRelayModeCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreSuplaRelayMode *)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ThermostatSubfunction")))
@interface SharedCoreThermostatSubfunction : SharedCoreKotlinEnum<SharedCoreThermostatSubfunction *>
@property (class, readonly, getter=companion) SharedCoreThermostatSubfunctionCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreThermostatSubfunction *notSet __attribute__((swift_name("notSet")));
@property (class, readonly) SharedCoreThermostatSubfunction *heat __attribute__((swift_name("heat")));
@property (class, readonly) SharedCoreThermostatSubfunction *cool __attribute__((swift_name("cool")));
@property (class, readonly) NSArray<SharedCoreThermostatSubfunction *> *entries __attribute__((swift_name("entries")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreThermostatSubfunction *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ThermostatSubfunction.Companion")))
@interface SharedCoreThermostatSubfunctionCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreThermostatSubfunctionCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreThermostatSubfunction *)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaChannelBasicCfg")))
@interface SharedCoreSuplaChannelBasicCfg : SharedCoreBase
@property (readonly) NSString *caption __attribute__((swift_name("caption")));
@property (readonly) int32_t channelFlags __attribute__((swift_name("channelFlags")));
@property (readonly) int32_t channelId __attribute__((swift_name("channelId")));
@property (readonly) int32_t channelType __attribute__((swift_name("channelType")));
@property (readonly) int32_t deviceFlags __attribute__((swift_name("deviceFlags")));
@property (readonly) int32_t deviceId __attribute__((swift_name("deviceId")));
@property (readonly) NSString *deviceName __attribute__((swift_name("deviceName")));
@property (readonly) NSString *deviceSoftwareVersion __attribute__((swift_name("deviceSoftwareVersion")));
@property (readonly) int32_t func __attribute__((swift_name("func")));
@property (readonly) int32_t funcList __attribute__((swift_name("funcList")));
@property (readonly) int32_t manufacturerId __attribute__((swift_name("manufacturerId")));
@property (readonly) int32_t number __attribute__((swift_name("number")));
@property (readonly) int32_t productId __attribute__((swift_name("productId")));
- (instancetype)initWithDeviceName:(NSString *)deviceName deviceSoftwareVersion:(NSString *)deviceSoftwareVersion deviceId:(int32_t)deviceId deviceFlags:(int32_t)deviceFlags manufacturerId:(int32_t)manufacturerId productId:(int32_t)productId channelId:(int32_t)channelId number:(int32_t)number channelType:(int32_t)channelType func:(int32_t)func funcList:(int32_t)funcList channelFlags:(int32_t)channelFlags caption:(NSString *)caption __attribute__((swift_name("init(deviceName:deviceSoftwareVersion:deviceId:deviceFlags:manufacturerId:productId:channelId:number:channelType:func:funcList:channelFlags:caption:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaChannelBasicCfg *)doCopyDeviceName:(NSString *)deviceName deviceSoftwareVersion:(NSString *)deviceSoftwareVersion deviceId:(int32_t)deviceId deviceFlags:(int32_t)deviceFlags manufacturerId:(int32_t)manufacturerId productId:(int32_t)productId channelId:(int32_t)channelId number:(int32_t)number channelType:(int32_t)channelType func:(int32_t)func funcList:(int32_t)funcList channelFlags:(int32_t)channelFlags caption:(NSString *)caption __attribute__((swift_name("doCopy(deviceName:deviceSoftwareVersion:deviceId:deviceFlags:manufacturerId:productId:channelId:number:channelType:func:funcList:channelFlags:caption:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("SuplaChannelStatePrintable")))
@protocol SharedCoreSuplaChannelStatePrintable
@required
@property (readonly) SharedCoreInt * _Nullable batteryHealthForPrintable __attribute__((swift_name("batteryHealthForPrintable")));
@property (readonly) SharedCoreInt * _Nullable batteryLevelForPrintable __attribute__((swift_name("batteryLevelForPrintable")));
@property (readonly) SharedCoreBoolean * _Nullable batteryPoweredForPrintable __attribute__((swift_name("batteryPoweredForPrintable")));
@property (readonly) SharedCoreBatteryState * _Nullable batteryStateForPrintable __attribute__((swift_name("batteryStateForPrintable")));
@property (readonly) SharedCoreBoolean * _Nullable bridgeNodeOnlineForPrintable __attribute__((swift_name("bridgeNodeOnlineForPrintable")));
@property (readonly) SharedCoreInt * _Nullable bridgeNodeSignalStrengthForPrintable __attribute__((swift_name("bridgeNodeSignalStrengthForPrintable")));
@property (readonly) int32_t channelId __attribute__((swift_name("channelId")));
@property (readonly) SharedCoreInt * _Nullable connectionUptimeForPrintable __attribute__((swift_name("connectionUptimeForPrintable")));
@property (readonly) NSString * _Nullable ipV4 __attribute__((swift_name("ipV4")));
@property (readonly) SharedCoreInt * _Nullable lastConnectionResetCauseForPrintable __attribute__((swift_name("lastConnectionResetCauseForPrintable")));
@property (readonly) SharedCoreInt * _Nullable lightSourceLifespanForPrintable __attribute__((swift_name("lightSourceLifespanForPrintable")));
@property (readonly) SharedCoreFloat * _Nullable lightSourceLifespanLeftForPrintable __attribute__((swift_name("lightSourceLifespanLeftForPrintable")));
@property (readonly) SharedCoreInt * _Nullable lightSourceOperatingTimeForPrintable __attribute__((swift_name("lightSourceOperatingTimeForPrintable")));
@property (readonly) NSString * _Nullable macAddress __attribute__((swift_name("macAddress")));
@property (readonly) SharedCoreInt * _Nullable switchCycleCountForPrintable __attribute__((swift_name("switchCycleCountForPrintable")));
@property (readonly) SharedCoreInt * _Nullable uptimeForPrintable __attribute__((swift_name("uptimeForPrintable")));
@property (readonly) SharedCoreInt * _Nullable wifiRssiForPrintable __attribute__((swift_name("wifiRssiForPrintable")));
@property (readonly) SharedCoreInt * _Nullable wifiSignalStrengthForPrintable __attribute__((swift_name("wifiSignalStrengthForPrintable")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaChannelState")))
@interface SharedCoreSuplaChannelState : SharedCoreBase <SharedCoreSuplaChannelStatePrintable>
@property (class, readonly, getter=companion) SharedCoreSuplaChannelStateCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) SharedCoreInt * _Nullable batteryHealth __attribute__((swift_name("batteryHealth")));
@property (readonly) SharedCoreInt * _Nullable batteryHealthForPrintable __attribute__((swift_name("batteryHealthForPrintable")));
@property (readonly) SharedCoreInt * _Nullable batteryLevel __attribute__((swift_name("batteryLevel")));
@property (readonly) SharedCoreInt * _Nullable batteryLevelForPrintable __attribute__((swift_name("batteryLevelForPrintable")));
@property (readonly) SharedCoreBoolean * _Nullable batteryPowered __attribute__((swift_name("batteryPowered")));
@property (readonly) SharedCoreBoolean * _Nullable batteryPoweredForPrintable __attribute__((swift_name("batteryPoweredForPrintable")));
@property (readonly) SharedCoreBatteryState * _Nullable batteryState __attribute__((swift_name("batteryState")));
@property (readonly) SharedCoreBatteryState * _Nullable batteryStateForPrintable __attribute__((swift_name("batteryStateForPrintable")));
@property (readonly) SharedCoreBoolean * _Nullable bridgeNodeOnline __attribute__((swift_name("bridgeNodeOnline")));
@property (readonly) SharedCoreBoolean * _Nullable bridgeNodeOnlineForPrintable __attribute__((swift_name("bridgeNodeOnlineForPrintable")));
@property (readonly) SharedCoreInt * _Nullable bridgeNodeSignalStrength __attribute__((swift_name("bridgeNodeSignalStrength")));
@property (readonly) SharedCoreInt * _Nullable bridgeNodeSignalStrengthForPrintable __attribute__((swift_name("bridgeNodeSignalStrengthForPrintable")));
@property (readonly) int32_t channelId __attribute__((swift_name("channelId")));
@property (readonly) SharedCoreInt * _Nullable connectionUptime __attribute__((swift_name("connectionUptime")));
@property (readonly) SharedCoreInt * _Nullable connectionUptimeForPrintable __attribute__((swift_name("connectionUptimeForPrintable")));
@property (readonly) NSString * _Nullable ipV4 __attribute__((swift_name("ipV4")));
@property (readonly) SharedCoreInt * _Nullable lastConnectionResetCause __attribute__((swift_name("lastConnectionResetCause")));
@property (readonly) SharedCoreInt * _Nullable lastConnectionResetCauseForPrintable __attribute__((swift_name("lastConnectionResetCauseForPrintable")));
@property (readonly) SharedCoreInt * _Nullable lightSourceLifespan __attribute__((swift_name("lightSourceLifespan")));
@property (readonly) SharedCoreInt * _Nullable lightSourceLifespanForPrintable __attribute__((swift_name("lightSourceLifespanForPrintable")));
@property (readonly) SharedCoreFloat * _Nullable lightSourceLifespanLeft __attribute__((swift_name("lightSourceLifespanLeft")));
@property (readonly) SharedCoreFloat * _Nullable lightSourceLifespanLeftForPrintable __attribute__((swift_name("lightSourceLifespanLeftForPrintable")));
@property (readonly) SharedCoreInt * _Nullable lightSourceOperatingTime __attribute__((swift_name("lightSourceOperatingTime")));
@property (readonly) SharedCoreInt * _Nullable lightSourceOperatingTimeForPrintable __attribute__((swift_name("lightSourceOperatingTimeForPrintable")));
@property (readonly) NSString * _Nullable macAddress __attribute__((swift_name("macAddress")));
@property (readonly) int8_t rawBatterState __attribute__((swift_name("rawBatterState")));
@property (readonly) int8_t rawBatteryHealth __attribute__((swift_name("rawBatteryHealth")));
@property (readonly) int8_t rawBatteryLevel __attribute__((swift_name("rawBatteryLevel")));
@property (readonly) int8_t rawBatteryPowered __attribute__((swift_name("rawBatteryPowered")));
@property (readonly) int8_t rawBridgeNodeOnline __attribute__((swift_name("rawBridgeNodeOnline")));
@property (readonly) int8_t rawBridgeNodeSignalStrength __attribute__((swift_name("rawBridgeNodeSignalStrength")));
@property (readonly) int32_t rawConnectionUptime __attribute__((swift_name("rawConnectionUptime")));
@property (readonly) int32_t rawDefaultIconField __attribute__((swift_name("rawDefaultIconField")));
@property (readonly) int32_t rawIpv4 __attribute__((swift_name("rawIpv4")));
@property (readonly) int8_t rawLastConnectionResetCause __attribute__((swift_name("rawLastConnectionResetCause")));
@property (readonly) int32_t rawLightSourceLifespan __attribute__((swift_name("rawLightSourceLifespan")));
@property (readonly) int32_t rawLightSourceLifespanLeft __attribute__((swift_name("rawLightSourceLifespanLeft")));
@property (readonly) SharedCoreKotlinByteArray *rawMacAddress __attribute__((swift_name("rawMacAddress")));
@property (readonly) int32_t rawUptime __attribute__((swift_name("rawUptime")));
@property (readonly) int8_t rawWifiRssi __attribute__((swift_name("rawWifiRssi")));
@property (readonly) int8_t rawWifiSignalStrength __attribute__((swift_name("rawWifiSignalStrength")));
@property (readonly) SharedCoreInt * _Nullable switchCycleCount __attribute__((swift_name("switchCycleCount")));
@property (readonly) SharedCoreInt * _Nullable switchCycleCountForPrintable __attribute__((swift_name("switchCycleCountForPrintable")));
@property (readonly) SharedCoreInt * _Nullable uptime __attribute__((swift_name("uptime")));
@property (readonly) SharedCoreInt * _Nullable uptimeForPrintable __attribute__((swift_name("uptimeForPrintable")));
@property (readonly) SharedCoreInt * _Nullable wifiRssi __attribute__((swift_name("wifiRssi")));
@property (readonly) SharedCoreInt * _Nullable wifiRssiForPrintable __attribute__((swift_name("wifiRssiForPrintable")));
@property (readonly) SharedCoreInt * _Nullable wifiSignalStrength __attribute__((swift_name("wifiSignalStrength")));
@property (readonly) SharedCoreInt * _Nullable wifiSignalStrengthForPrintable __attribute__((swift_name("wifiSignalStrengthForPrintable")));
- (instancetype)initWithChannelId:(int32_t)channelId fields:(int32_t)fields rawDefaultIconField:(int32_t)rawDefaultIconField rawIpv4:(int32_t)rawIpv4 rawMacAddress:(SharedCoreKotlinByteArray *)rawMacAddress rawBatteryLevel:(int8_t)rawBatteryLevel rawBatteryPowered:(int8_t)rawBatteryPowered rawBatterState:(int8_t)rawBatterState rawWifiRssi:(int8_t)rawWifiRssi rawWifiSignalStrength:(int8_t)rawWifiSignalStrength rawBridgeNodeOnline:(int8_t)rawBridgeNodeOnline rawBridgeNodeSignalStrength:(int8_t)rawBridgeNodeSignalStrength rawUptime:(int32_t)rawUptime rawConnectionUptime:(int32_t)rawConnectionUptime rawBatteryHealth:(int8_t)rawBatteryHealth rawLastConnectionResetCause:(int8_t)rawLastConnectionResetCause rawLightSourceLifespan:(int32_t)rawLightSourceLifespan rawLightSourceLifespanLeft:(int32_t)rawLightSourceLifespanLeft __attribute__((swift_name("init(channelId:fields:rawDefaultIconField:rawIpv4:rawMacAddress:rawBatteryLevel:rawBatteryPowered:rawBatterState:rawWifiRssi:rawWifiSignalStrength:rawBridgeNodeOnline:rawBridgeNodeSignalStrength:rawUptime:rawConnectionUptime:rawBatteryHealth:rawLastConnectionResetCause:rawLightSourceLifespan:rawLightSourceLifespanLeft:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaChannelState *)doCopyChannelId:(int32_t)channelId fields:(int32_t)fields rawDefaultIconField:(int32_t)rawDefaultIconField rawIpv4:(int32_t)rawIpv4 rawMacAddress:(SharedCoreKotlinByteArray *)rawMacAddress rawBatteryLevel:(int8_t)rawBatteryLevel rawBatteryPowered:(int8_t)rawBatteryPowered rawBatterState:(int8_t)rawBatterState rawWifiRssi:(int8_t)rawWifiRssi rawWifiSignalStrength:(int8_t)rawWifiSignalStrength rawBridgeNodeOnline:(int8_t)rawBridgeNodeOnline rawBridgeNodeSignalStrength:(int8_t)rawBridgeNodeSignalStrength rawUptime:(int32_t)rawUptime rawConnectionUptime:(int32_t)rawConnectionUptime rawBatteryHealth:(int8_t)rawBatteryHealth rawLastConnectionResetCause:(int8_t)rawLastConnectionResetCause rawLightSourceLifespan:(int32_t)rawLightSourceLifespan rawLightSourceLifespanLeft:(int32_t)rawLightSourceLifespanLeft __attribute__((swift_name("doCopy(channelId:fields:rawDefaultIconField:rawIpv4:rawMacAddress:rawBatteryLevel:rawBatteryPowered:rawBatterState:rawWifiRssi:rawWifiSignalStrength:rawBridgeNodeOnline:rawBridgeNodeSignalStrength:rawUptime:rawConnectionUptime:rawBatteryHealth:rawLastConnectionResetCause:rawLightSourceLifespan:rawLightSourceLifespanLeft:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaChannelState.Companion")))
@interface SharedCoreSuplaChannelStateCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaChannelStateCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) int32_t FIELD_BATTERYHEALTH __attribute__((swift_name("FIELD_BATTERYHEALTH")));
@property (readonly) int32_t FIELD_BATTERYLEVEL __attribute__((swift_name("FIELD_BATTERYLEVEL")));
@property (readonly) int32_t FIELD_BATTERYPOWERED __attribute__((swift_name("FIELD_BATTERYPOWERED")));
@property (readonly) int32_t FIELD_BATTERY_STATE __attribute__((swift_name("FIELD_BATTERY_STATE")));
@property (readonly) int32_t FIELD_BRIDGENODEONLINE __attribute__((swift_name("FIELD_BRIDGENODEONLINE")));
@property (readonly) int32_t FIELD_BRIDGENODESIGNALSTRENGTH __attribute__((swift_name("FIELD_BRIDGENODESIGNALSTRENGTH")));
@property (readonly) int32_t FIELD_CONNECTIONUPTIME __attribute__((swift_name("FIELD_CONNECTIONUPTIME")));
@property (readonly) int32_t FIELD_IPV4 __attribute__((swift_name("FIELD_IPV4")));
@property (readonly) int32_t FIELD_LASTCONNECTIONRESETCAUSE __attribute__((swift_name("FIELD_LASTCONNECTIONRESETCAUSE")));
@property (readonly) int32_t FIELD_LIGHTSOURCELIFEOPERATINGTIME __attribute__((swift_name("FIELD_LIGHTSOURCELIFEOPERATINGTIME")));
@property (readonly) int32_t FIELD_LIGHTSOURCELIFESPAN __attribute__((swift_name("FIELD_LIGHTSOURCELIFESPAN")));
@property (readonly) int32_t FIELD_MAC __attribute__((swift_name("FIELD_MAC")));
@property (readonly) int32_t FIELD_SWITCH_CYCLE_COUNT __attribute__((swift_name("FIELD_SWITCH_CYCLE_COUNT")));
@property (readonly) int32_t FIELD_UPTIME __attribute__((swift_name("FIELD_UPTIME")));
@property (readonly) int32_t FIELD_WIFIRSSI __attribute__((swift_name("FIELD_WIFIRSSI")));
@property (readonly) int32_t FIELD_WIFISIGNALSTRENGTH __attribute__((swift_name("FIELD_WIFISIGNALSTRENGTH")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (id<SharedCoreKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ZWaveNode")))
@interface SharedCoreZWaveNode : SharedCoreBase
@property SharedCoreInt * _Nullable channelId __attribute__((swift_name("channelId")));
@property (readonly) int32_t flags __attribute__((swift_name("flags")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@property (readonly) int16_t nodeId __attribute__((swift_name("nodeId")));
@property (readonly) int16_t sceneType __attribute__((swift_name("sceneType")));
- (instancetype)initWithNodeId:(int16_t)nodeId sceneType:(int16_t)sceneType flags:(int32_t)flags channelId:(SharedCoreInt * _Nullable)channelId name:(NSString *)name __attribute__((swift_name("init(nodeId:sceneType:flags:channelId:name:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreZWaveNode *)doCopyNodeId:(int16_t)nodeId sceneType:(int16_t)sceneType flags:(int32_t)flags channelId:(SharedCoreInt * _Nullable)channelId name:(NSString *)name __attribute__((swift_name("doCopy(nodeId:sceneType:flags:channelId:name:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ZWaveWakeUpSettings")))
@interface SharedCoreZWaveWakeUpSettings : SharedCoreBase
@property (readonly) int32_t maximum __attribute__((swift_name("maximum")));
@property (readonly) int32_t minimum __attribute__((swift_name("minimum")));
@property (readonly) int32_t step __attribute__((swift_name("step")));
@property int32_t value __attribute__((swift_name("value")));
- (instancetype)initWithMinimum:(int32_t)minimum maximum:(int32_t)maximum value:(int32_t)value step:(int32_t)step __attribute__((swift_name("init(minimum:maximum:value:step:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreZWaveWakeUpSettings *)doCopyMinimum:(int32_t)minimum maximum:(int32_t)maximum value:(int32_t)value step:(int32_t)step __attribute__((swift_name("doCopy(minimum:maximum:value:step:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("ChannelValue")))
@interface SharedCoreChannelValue : SharedCoreBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContainerLevel")))
@interface SharedCoreContainerLevel : SharedCoreChannelValue
@property (readonly) int32_t level __attribute__((swift_name("level")));
@property (readonly) BOOL levelKnown __attribute__((swift_name("levelKnown")));
- (instancetype)initWithRawLevelPercentage:(int32_t)rawLevelPercentage __attribute__((swift_name("init(rawLevelPercentage:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (SharedCoreContainerLevel *)doCopyRawLevelPercentage:(int32_t)rawLevelPercentage __attribute__((swift_name("doCopy(rawLevelPercentage:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("TemperatureAndHumidity")))
@interface SharedCoreTemperatureAndHumidity : SharedCoreChannelValue
@property (readonly) SharedCoreDouble * _Nullable humidity __attribute__((swift_name("humidity")));
@property (readonly) SharedCoreDouble * _Nullable temperature __attribute__((swift_name("temperature")));
- (instancetype)initWithTemperature:(SharedCoreDouble * _Nullable)temperature humidity:(SharedCoreDouble * _Nullable)humidity __attribute__((swift_name("init(temperature:humidity:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
@end

__attribute__((swift_name("EspConfigurationState")))
@protocol SharedCoreEspConfigurationState
@required
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> _Nullable progressLabel __attribute__((swift_name("progressLabel")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ActivatingRegistration")))
@interface SharedCoreActivatingRegistration : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end

__attribute__((swift_name("AddWizardFinalAction")))
@protocol SharedCoreAddWizardFinalAction
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AddWizardFinalActionBack")))
@interface SharedCoreAddWizardFinalActionBack : SharedCoreBase <SharedCoreAddWizardFinalAction>
@property (class, readonly, getter=shared) SharedCoreAddWizardFinalActionBack *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)back __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AddWizardFinalActionClose")))
@interface SharedCoreAddWizardFinalActionClose : SharedCoreBase <SharedCoreAddWizardFinalAction>
@property (class, readonly, getter=shared) SharedCoreAddWizardFinalActionClose *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)close __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AddWizardFinalActionError")))
@interface SharedCoreAddWizardFinalActionError : SharedCoreBase <SharedCoreAddWizardFinalAction>
@property (readonly) SharedCoreEspConfigurationError *error __attribute__((swift_name("error")));
- (instancetype)initWithError:(SharedCoreEspConfigurationError *)error __attribute__((swift_name("init(error:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreAddWizardFinalActionError *)doCopyError:(SharedCoreEspConfigurationError *)error __attribute__((swift_name("doCopy(error:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AddWizardFinalActionReinitialize")))
@interface SharedCoreAddWizardFinalActionReinitialize : SharedCoreBase <SharedCoreAddWizardFinalAction>
@property (class, readonly, getter=shared) SharedCoreAddWizardFinalActionReinitialize *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)reinitialize __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("AddWizardFinalActionSuccess")))
@interface SharedCoreAddWizardFinalActionSuccess : SharedCoreBase <SharedCoreAddWizardFinalAction>
@property (class, readonly, getter=shared) SharedCoreAddWizardFinalActionSuccess *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)success __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Authorizing")))
@interface SharedCoreAuthorizing : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end


/**
 * Final states
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Canceled")))
@interface SharedCoreCanceled : SharedCoreBase <SharedCoreEspConfigurationState>
@property (class, readonly, getter=shared) SharedCoreCanceled *shared __attribute__((swift_name("shared")));
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> _Nullable progressLabel __attribute__((swift_name("progressLabel")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Final states
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)canceled __attribute__((swift_name("init()")));

/**
 * Final states
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));

/**
 * Final states
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Final states
 */
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Canceling")))
@interface SharedCoreCanceling : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController finalAction:(id<SharedCoreAddWizardFinalAction>)finalAction reconnect:(BOOL)reconnect __attribute__((swift_name("init(stateHolder:espConfigurationController:finalAction:reconnect:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end

__attribute__((swift_name("CertificateErrorType")))
@interface SharedCoreCertificateErrorType : SharedCoreBase
@property (readonly) id<SharedCoreLocalizedString> localizedMessage __attribute__((swift_name("localizedMessage")));
@property (readonly) NSString *message __attribute__((swift_name("message")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CertificateErrorType.CertificateExpired")))
@interface SharedCoreCertificateErrorTypeCertificateExpired : SharedCoreCertificateErrorType
@property (class, readonly, getter=shared) SharedCoreCertificateErrorTypeCertificateExpired *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)certificateExpired __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CertificateErrorType.CertificateHostMismatch")))
@interface SharedCoreCertificateErrorTypeCertificateHostMismatch : SharedCoreCertificateErrorType
@property (class, readonly, getter=shared) SharedCoreCertificateErrorTypeCertificateHostMismatch *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)certificateHostMismatch __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CertificateErrorType.CertificateNotYetValid")))
@interface SharedCoreCertificateErrorTypeCertificateNotYetValid : SharedCoreCertificateErrorType
@property (class, readonly, getter=shared) SharedCoreCertificateErrorTypeCertificateNotYetValid *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)certificateNotYetValid __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CertificateErrorType.CertificatePinMismatch")))
@interface SharedCoreCertificateErrorTypeCertificatePinMismatch : SharedCoreCertificateErrorType
@property (class, readonly, getter=shared) SharedCoreCertificateErrorTypeCertificatePinMismatch *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)certificatePinMismatch __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CertificateErrorType.CertificateRevoked")))
@interface SharedCoreCertificateErrorTypeCertificateRevoked : SharedCoreCertificateErrorType
@property (class, readonly, getter=shared) SharedCoreCertificateErrorTypeCertificateRevoked *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)certificateRevoked __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CertificateErrorType.DifferentCommonNames")))
@interface SharedCoreCertificateErrorTypeDifferentCommonNames : SharedCoreCertificateErrorType
@property (readonly) NSString * _Nullable certificateName __attribute__((swift_name("certificateName")));
@property (readonly) NSString * _Nullable headerName __attribute__((swift_name("headerName")));
- (instancetype)initWithCertificateName:(NSString * _Nullable)certificateName headerName:(NSString * _Nullable)headerName __attribute__((swift_name("init(certificateName:headerName:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreCertificateErrorTypeDifferentCommonNames *)doCopyCertificateName:(NSString * _Nullable)certificateName headerName:(NSString * _Nullable)headerName __attribute__((swift_name("doCopy(certificateName:headerName:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CertificateErrorType.UnsupportedSecurity")))
@interface SharedCoreCertificateErrorTypeUnsupportedSecurity : SharedCoreCertificateErrorType
@property (class, readonly, getter=shared) SharedCoreCertificateErrorTypeUnsupportedSecurity *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)unsupportedSecurity __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CertificateErrorType.UntrustedCertificate")))
@interface SharedCoreCertificateErrorTypeUntrustedCertificate : SharedCoreCertificateErrorType
@property (class, readonly, getter=shared) SharedCoreCertificateErrorTypeUntrustedCertificate *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)untrustedCertificate __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChangingNetwork")))
@interface SharedCoreChangingNetwork : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end


/**
 * Processing states
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CheckingRegistration")))
@interface SharedCoreCheckingRegistration : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ConfigurationFailure")))
@interface SharedCoreConfigurationFailure : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> _Nullable progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ConfiguringEsp")))
@interface SharedCoreConfiguringEsp : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ConfiguringPassword")))
@interface SharedCoreConfiguringPassword : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end

__attribute__((swift_name("EspConfigurationController")))
@protocol SharedCoreEspConfigurationController
@required
- (void)activateRegistration __attribute__((swift_name("activateRegistration()")));
- (void)authorize __attribute__((swift_name("authorize()")));
- (void)back __attribute__((swift_name("back()")));
- (void)cancel __attribute__((swift_name("cancel()")));
- (void)checkRegistration __attribute__((swift_name("checkRegistration()")));
- (void)close __attribute__((swift_name("close()")));
- (void)configureEsp __attribute__((swift_name("configureEsp()")));
- (void)configurePassword __attribute__((swift_name("configurePassword()")));
- (void)connectToNetworkSsid:(NSString *)ssid __attribute__((swift_name("connectToNetwork(ssid:)")));
- (void)findEspNetwork __attribute__((swift_name("findEspNetwork()")));
- (void)providePassword __attribute__((swift_name("providePassword()")));
- (void)reconnect __attribute__((swift_name("reconnect()")));
- (void)reinitialize __attribute__((swift_name("reinitialize()")));
- (void)setupEspConfiguration __attribute__((swift_name("setupEspConfiguration()")));
- (void)showErrorError:(SharedCoreEspConfigurationError *)error __attribute__((swift_name("showError(error:)")));
- (void)showFinished __attribute__((swift_name("showFinished()")));
- (void)showNetworkSelectorSsids:(NSArray<NSString *> *)ssids cached:(BOOL)cached __attribute__((swift_name("showNetworkSelector(ssids:cached:)")));
- (void)updateProgressProgress:(float)progress descriptionLabel:(id<SharedCoreLocalizedString> _Nullable)descriptionLabel __attribute__((swift_name("updateProgress(progress:descriptionLabel:)")));
@end

__attribute__((swift_name("EspConfigurationError")))
@interface SharedCoreEspConfigurationError : SharedCoreBase
@property (readonly) NSArray<id<SharedCoreLocalizedString>> *messages __attribute__((swift_name("messages")));
- (SharedCoreEspConfigurationError *)combineError:(SharedCoreEspConfigurationError *)error __attribute__((swift_name("combine(error:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.CertificateError")))
@interface SharedCoreEspConfigurationErrorCertificateError : SharedCoreEspConfigurationError
@property (readonly) SharedCoreCertificateErrorType *type __attribute__((swift_name("type")));
- (instancetype)initWithType:(SharedCoreCertificateErrorType *)type __attribute__((swift_name("init(type:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreEspConfigurationErrorCertificateError *)doCopyType:(SharedCoreCertificateErrorType *)type __attribute__((swift_name("doCopy(type:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.Combined")))
@interface SharedCoreEspConfigurationErrorCombined : SharedCoreEspConfigurationError
@property (readonly) NSArray<id<SharedCoreLocalizedString>> *messages __attribute__((swift_name("messages")));
- (instancetype)initWithMessages:(NSArray<id<SharedCoreLocalizedString>> *)messages __attribute__((swift_name("init(messages:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreEspConfigurationErrorCombined *)doCopyMessages:(NSArray<id<SharedCoreLocalizedString>> *)messages __attribute__((swift_name("doCopy(messages:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.Communication")))
@interface SharedCoreEspConfigurationErrorCommunication : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorCommunication *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)communication __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.Compatibility")))
@interface SharedCoreEspConfigurationErrorCompatibility : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorCompatibility *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)compatibility __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.Configuration")))
@interface SharedCoreEspConfigurationErrorConfiguration : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorConfiguration *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)configuration __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.ConfigureTimeout")))
@interface SharedCoreEspConfigurationErrorConfigureTimeout : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorConfigureTimeout *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)configureTimeout __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.Connect")))
@interface SharedCoreEspConfigurationErrorConnect : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorConnect *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)connect __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.InternalError")))
@interface SharedCoreEspConfigurationErrorInternalError : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorInternalError *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)internalError __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.NotFound")))
@interface SharedCoreEspConfigurationErrorNotFound : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorNotFound *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)notFound __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.Reconnect")))
@interface SharedCoreEspConfigurationErrorReconnect : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorReconnect *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)reconnect __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.RegistrationCheck")))
@interface SharedCoreEspConfigurationErrorRegistrationCheck : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorRegistrationCheck *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)registrationCheck __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.RegistrationEnable")))
@interface SharedCoreEspConfigurationErrorRegistrationEnable : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorRegistrationEnable *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)registrationEnable __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.Scan")))
@interface SharedCoreEspConfigurationErrorScan : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorScan *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)scan __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.TemporarilyLocked")))
@interface SharedCoreEspConfigurationErrorTemporarilyLocked : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorTemporarilyLocked *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)temporarilyLocked __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationError.Wifi")))
@interface SharedCoreEspConfigurationErrorWifi : SharedCoreEspConfigurationError
@property (class, readonly, getter=shared) SharedCoreEspConfigurationErrorWifi *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)wifi __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("EspConfigurationEvent")))
@protocol SharedCoreEspConfigurationEvent
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventAuthorized")))
@interface SharedCoreEspConfigurationEventAuthorized : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventAuthorized *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)authorized __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventBack")))
@interface SharedCoreEspConfigurationEventBack : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventBack *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)back __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventCancel")))
@interface SharedCoreEspConfigurationEventCancel : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventCancel *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)cancel __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventCanceled")))
@interface SharedCoreEspConfigurationEventCanceled : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventCanceled *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)canceled __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventClose")))
@interface SharedCoreEspConfigurationEventClose : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventClose *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)close __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventCredentialsNeeded")))
@interface SharedCoreEspConfigurationEventCredentialsNeeded : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventCredentialsNeeded *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)credentialsNeeded __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventEspConfigurationFailure")))
@interface SharedCoreEspConfigurationEventEspConfigurationFailure : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (readonly) SharedCoreEspConfigurationError *error __attribute__((swift_name("error")));
- (instancetype)initWithError:(SharedCoreEspConfigurationError *)error __attribute__((swift_name("init(error:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreEspConfigurationEventEspConfigurationFailure *)doCopyError:(SharedCoreEspConfigurationError *)error __attribute__((swift_name("doCopy(error:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventEspConfigured")))
@interface SharedCoreEspConfigurationEventEspConfigured : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventEspConfigured *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)espConfigured __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventMultipleNetworksFound")))
@interface SharedCoreEspConfigurationEventMultipleNetworksFound : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (readonly) NSArray<NSString *> *ssids __attribute__((swift_name("ssids")));
- (instancetype)initWithSsids:(NSArray<NSString *> *)ssids __attribute__((swift_name("init(ssids:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreEspConfigurationEventMultipleNetworksFound *)doCopySsids:(NSArray<NSString *> *)ssids __attribute__((swift_name("doCopy(ssids:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventNetworkConnected")))
@interface SharedCoreEspConfigurationEventNetworkConnected : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventNetworkConnected *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)networkConnected __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventNetworkConnectionFailure")))
@interface SharedCoreEspConfigurationEventNetworkConnectionFailure : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventNetworkConnectionFailure *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)networkConnectionFailure __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventNetworkConnectionInternalError")))
@interface SharedCoreEspConfigurationEventNetworkConnectionInternalError : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventNetworkConnectionInternalError *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)networkConnectionInternalError __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventNetworkFound")))
@interface SharedCoreEspConfigurationEventNetworkFound : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (readonly) NSString *ssid __attribute__((swift_name("ssid")));
- (instancetype)initWithSsid:(NSString *)ssid __attribute__((swift_name("init(ssid:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreEspConfigurationEventNetworkFound *)doCopySsid:(NSString *)ssid __attribute__((swift_name("doCopy(ssid:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventNetworkNotFound")))
@interface SharedCoreEspConfigurationEventNetworkNotFound : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventNetworkNotFound *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)networkNotFound __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventNetworkScanDisabled")))
@interface SharedCoreEspConfigurationEventNetworkScanDisabled : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (readonly) NSArray<NSString *> *cached __attribute__((swift_name("cached")));
- (instancetype)initWithCached:(NSArray<NSString *> *)cached __attribute__((swift_name("init(cached:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreEspConfigurationEventNetworkScanDisabled *)doCopyCached:(NSArray<NSString *> *)cached __attribute__((swift_name("doCopy(cached:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventPasswordProvided")))
@interface SharedCoreEspConfigurationEventPasswordProvided : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventPasswordProvided *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)passwordProvided __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventReconnectTimeout")))
@interface SharedCoreEspConfigurationEventReconnectTimeout : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventReconnectTimeout *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)reconnectTimeout __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventReconnected")))
@interface SharedCoreEspConfigurationEventReconnected : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventReconnected *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)reconnected __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventRegistrationActivated")))
@interface SharedCoreEspConfigurationEventRegistrationActivated : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventRegistrationActivated *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)registrationActivated __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventRegistrationDisabled")))
@interface SharedCoreEspConfigurationEventRegistrationDisabled : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventRegistrationDisabled *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)registrationDisabled __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventRegistrationEnabled")))
@interface SharedCoreEspConfigurationEventRegistrationEnabled : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventRegistrationEnabled *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)registrationEnabled __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventRegistrationNotActivated")))
@interface SharedCoreEspConfigurationEventRegistrationNotActivated : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventRegistrationNotActivated *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)registrationNotActivated __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventRegistrationUnknown")))
@interface SharedCoreEspConfigurationEventRegistrationUnknown : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventRegistrationUnknown *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)registrationUnknown __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventSetupNeeded")))
@interface SharedCoreEspConfigurationEventSetupNeeded : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventSetupNeeded *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)setupNeeded __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EspConfigurationEventStart")))
@interface SharedCoreEspConfigurationEventStart : SharedCoreBase <SharedCoreEspConfigurationEvent>
@property (class, readonly, getter=shared) SharedCoreEspConfigurationEventStart *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)start __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("EspConfigurationStateHolder")))
@protocol SharedCoreEspConfigurationStateHolder
@required
- (void)setStateState:(id<SharedCoreEspConfigurationState>)state __attribute__((swift_name("setState(state:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Finished")))
@interface SharedCoreFinished : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> _Nullable progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end


/**
 * Initial state
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Idle")))
@interface SharedCoreIdle : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> _Nullable progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NetworkSearch")))
@interface SharedCoreNetworkSearch : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ProvidingPassword")))
@interface SharedCoreProvidingPassword : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController __attribute__((swift_name("init(stateHolder:espConfigurationController:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Reconnecting")))
@interface SharedCoreReconnecting : SharedCoreBase <SharedCoreEspConfigurationState>
@property (readonly) float progress __attribute__((swift_name("progress")));
@property (readonly) id<SharedCoreLocalizedString> progressLabel __attribute__((swift_name("progressLabel")));
- (instancetype)initWithStateHolder:(id<SharedCoreEspConfigurationStateHolder>)stateHolder espConfigurationController:(id<SharedCoreEspConfigurationController>)espConfigurationController finalAction:(id<SharedCoreAddWizardFinalAction>)finalAction __attribute__((swift_name("init(stateHolder:espConfigurationController:finalAction:)"))) __attribute__((objc_designated_initializer));
- (void)handleEvent:(id<SharedCoreEspConfigurationEvent>)event __attribute__((swift_name("handle(event:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BatteryInfo")))
@interface SharedCoreBatteryInfo : SharedCoreBase
@property (readonly) SharedCoreBoolean * _Nullable batteryPowered __attribute__((swift_name("batteryPowered")));
@property (readonly) SharedCoreInt * _Nullable health __attribute__((swift_name("health")));
@property (readonly) SharedCoreInt * _Nullable level __attribute__((swift_name("level")));
@property (readonly) SharedCoreBatteryState * _Nullable state __attribute__((swift_name("state")));
- (instancetype)initWithBatteryPowered:(SharedCoreBoolean * _Nullable)batteryPowered level:(SharedCoreInt * _Nullable)level health:(SharedCoreInt * _Nullable)health state:(SharedCoreBatteryState * _Nullable)state __attribute__((swift_name("init(batteryPowered:level:health:state:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreBatteryInfo *)doCopyBatteryPowered:(SharedCoreBoolean * _Nullable)batteryPowered level:(SharedCoreInt * _Nullable)level health:(SharedCoreInt * _Nullable)health state:(SharedCoreBatteryState * _Nullable)state __attribute__((swift_name("doCopy(batteryPowered:level:health:state:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BatteryState")))
@interface SharedCoreBatteryState : SharedCoreKotlinEnum<SharedCoreBatteryState *>
@property (class, readonly, getter=companion) SharedCoreBatteryStateCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreBatteryState *normal __attribute__((swift_name("normal")));
@property (class, readonly) SharedCoreBatteryState *low __attribute__((swift_name("low")));
@property (class, readonly) NSArray<SharedCoreBatteryState *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreBatteryState *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BatteryState.Companion")))
@interface SharedCoreBatteryStateCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreBatteryStateCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreBatteryState * _Nullable)fromValue:(SharedCoreInt * _Nullable)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelChild")))
@interface SharedCoreChannelChild : SharedCoreBase
@property (readonly) SharedCoreChannelWithChildren *asChannelWithChildren __attribute__((swift_name("asChannelWithChildren")));
@property (readonly) SharedCoreChannel *channel __attribute__((swift_name("channel")));
@property (readonly) NSArray<SharedCoreChannelChild *> *children __attribute__((swift_name("children")));
@property (readonly) SharedCoreChannelRelation *relation __attribute__((swift_name("relation")));
- (instancetype)initWithChannel:(SharedCoreChannel *)channel relation:(SharedCoreChannelRelation *)relation children:(NSArray<SharedCoreChannelChild *> *)children __attribute__((swift_name("init(channel:relation:children:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreChannelChild *)doCopyChannel:(SharedCoreChannel *)channel relation:(SharedCoreChannelRelation *)relation children:(NSArray<SharedCoreChannelChild *> *)children __attribute__((swift_name("doCopy(channel:relation:children:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelRelation")))
@interface SharedCoreChannelRelation : SharedCoreBase
@property (readonly) int32_t channelId __attribute__((swift_name("channelId")));
@property (readonly) int32_t parentId __attribute__((swift_name("parentId")));
@property (readonly) SharedCoreChannelRelationType *relationType __attribute__((swift_name("relationType")));
- (instancetype)initWithChannelId:(int32_t)channelId parentId:(int32_t)parentId relationType:(SharedCoreChannelRelationType *)relationType __attribute__((swift_name("init(channelId:parentId:relationType:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreChannelRelation *)doCopyChannelId:(int32_t)channelId parentId:(int32_t)parentId relationType:(SharedCoreChannelRelationType *)relationType __attribute__((swift_name("doCopy(channelId:parentId:relationType:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelRelationType")))
@interface SharedCoreChannelRelationType : SharedCoreKotlinEnum<SharedCoreChannelRelationType *>
@property (class, readonly, getter=companion) SharedCoreChannelRelationTypeCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreChannelRelationType *unknown __attribute__((swift_name("unknown")));
@property (class, readonly) SharedCoreChannelRelationType *default_ __attribute__((swift_name("default_")));
@property (class, readonly) SharedCoreChannelRelationType *openingSensor __attribute__((swift_name("openingSensor")));
@property (class, readonly) SharedCoreChannelRelationType *partialOpeningSensor __attribute__((swift_name("partialOpeningSensor")));
@property (class, readonly) SharedCoreChannelRelationType *meter __attribute__((swift_name("meter")));
@property (class, readonly) SharedCoreChannelRelationType *mainThermometer __attribute__((swift_name("mainThermometer")));
@property (class, readonly) SharedCoreChannelRelationType *auxThermometerFloor __attribute__((swift_name("auxThermometerFloor")));
@property (class, readonly) SharedCoreChannelRelationType *auxThermometerWater __attribute__((swift_name("auxThermometerWater")));
@property (class, readonly) SharedCoreChannelRelationType *auxThermometerGenericHeater __attribute__((swift_name("auxThermometerGenericHeater")));
@property (class, readonly) SharedCoreChannelRelationType *auxThermometerGenericCooler __attribute__((swift_name("auxThermometerGenericCooler")));
@property (class, readonly) SharedCoreChannelRelationType *masterThermostat __attribute__((swift_name("masterThermostat")));
@property (class, readonly) SharedCoreChannelRelationType *heatOrColdSourceSwitch __attribute__((swift_name("heatOrColdSourceSwitch")));
@property (class, readonly) SharedCoreChannelRelationType *pumpSwitch __attribute__((swift_name("pumpSwitch")));
@property (class, readonly) NSArray<SharedCoreChannelRelationType *> *entries __attribute__((swift_name("entries")));
@property (readonly) int16_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreChannelRelationType *> *)values __attribute__((swift_name("values()")));
- (BOOL)isAuxThermometer __attribute__((swift_name("isAuxThermometer()")));
- (BOOL)isMainThermometer __attribute__((swift_name("isMainThermometer()")));
- (BOOL)isThermometer __attribute__((swift_name("isThermometer()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelRelationType.Companion")))
@interface SharedCoreChannelRelationTypeCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreChannelRelationTypeCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreChannelRelationType *)fromValue:(int16_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelState")))
@interface SharedCoreChannelState : SharedCoreBase
@property (readonly) SharedCoreInt * _Nullable lightSourceLifespan __attribute__((swift_name("lightSourceLifespan")));
@property (readonly) SharedCoreFloat * _Nullable lightSourceLifespanLeft __attribute__((swift_name("lightSourceLifespanLeft")));
@property (readonly) SharedCoreFloat * _Nullable lightSourceOperatingTimePercentLeft __attribute__((swift_name("lightSourceOperatingTimePercentLeft")));
- (instancetype)initWithLightSourceLifespan:(SharedCoreInt * _Nullable)lightSourceLifespan lightSourceLifespanLeft:(SharedCoreFloat * _Nullable)lightSourceLifespanLeft lightSourceOperatingTimePercentLeft:(SharedCoreFloat * _Nullable)lightSourceOperatingTimePercentLeft __attribute__((swift_name("init(lightSourceLifespan:lightSourceLifespanLeft:lightSourceOperatingTimePercentLeft:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreChannelState *)doCopyLightSourceLifespan:(SharedCoreInt * _Nullable)lightSourceLifespan lightSourceLifespanLeft:(SharedCoreFloat * _Nullable)lightSourceLifespanLeft lightSourceOperatingTimePercentLeft:(SharedCoreFloat * _Nullable)lightSourceOperatingTimePercentLeft __attribute__((swift_name("doCopy(lightSourceLifespan:lightSourceLifespanLeft:lightSourceOperatingTimePercentLeft:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelWithChildren")))
@interface SharedCoreChannelWithChildren : SharedCoreBase
@property (readonly) NSArray<SharedCoreChannelWithChildren *> *allChildrenFlat __attribute__((swift_name("allChildrenFlat")));
@property (readonly) SharedCoreChannel *channel __attribute__((swift_name("channel")));
@property (readonly) NSArray<SharedCoreChannelChild *> *children __attribute__((swift_name("children")));
- (instancetype)initWithChannel:(SharedCoreChannel *)channel children:(NSArray<SharedCoreChannelChild *> *)children __attribute__((swift_name("init(channel:children:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreChannelWithChildren *)doCopyChannel:(SharedCoreChannel *)channel children:(NSArray<SharedCoreChannelChild *> *)children __attribute__((swift_name("doCopy(channel:children:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaChannelFlag")))
@interface SharedCoreSuplaChannelFlag : SharedCoreKotlinEnum<SharedCoreSuplaChannelFlag *>
@property (class, readonly, getter=companion) SharedCoreSuplaChannelFlagCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaChannelFlag *zwaveBridge __attribute__((swift_name("zwaveBridge")));
@property (class, readonly) SharedCoreSuplaChannelFlag *irBridge __attribute__((swift_name("irBridge")));
@property (class, readonly) SharedCoreSuplaChannelFlag *rfBridge __attribute__((swift_name("rfBridge")));
@property (class, readonly) SharedCoreSuplaChannelFlag *ocr __attribute__((swift_name("ocr")));
@property (class, readonly) SharedCoreSuplaChannelFlag *floodSensorSupported __attribute__((swift_name("floodSensorSupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *fillLevelReportingInFullRange __attribute__((swift_name("fillLevelReportingInFullRange")));
@property (class, readonly) SharedCoreSuplaChannelFlag *valveMotorAlarmSupported __attribute__((swift_name("valveMotorAlarmSupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *rsSbsAndStopActions __attribute__((swift_name("rsSbsAndStopActions")));
@property (class, readonly) SharedCoreSuplaChannelFlag *rgbwCommandsSupported __attribute__((swift_name("rgbwCommandsSupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *alwaysAllowChannelDeletion __attribute__((swift_name("alwaysAllowChannelDeletion")));
@property (class, readonly) SharedCoreSuplaChannelFlag *rsAutoCalibration __attribute__((swift_name("rsAutoCalibration")));
@property (class, readonly) SharedCoreSuplaChannelFlag *calcfgResetCounters __attribute__((swift_name("calcfgResetCounters")));
@property (class, readonly) SharedCoreSuplaChannelFlag *calcfgRecalibrate __attribute__((swift_name("calcfgRecalibrate")));
@property (class, readonly) SharedCoreSuplaChannelFlag *calcfgIdentifySubdevice __attribute__((swift_name("calcfgIdentifySubdevice")));
@property (class, readonly) SharedCoreSuplaChannelFlag *channelState __attribute__((swift_name("channelState")));
@property (class, readonly) SharedCoreSuplaChannelFlag *phase1Unsupported __attribute__((swift_name("phase1Unsupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *phase2Unsupported __attribute__((swift_name("phase2Unsupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *phase3Unsupported __attribute__((swift_name("phase3Unsupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *timeSettingNotAvailable __attribute__((swift_name("timeSettingNotAvailable")));
@property (class, readonly) SharedCoreSuplaChannelFlag *rsaEncryptedPinRequired __attribute__((swift_name("rsaEncryptedPinRequired")));
@property (class, readonly) SharedCoreSuplaChannelFlag *offlineDuringRegistration __attribute__((swift_name("offlineDuringRegistration")));
@property (class, readonly) SharedCoreSuplaChannelFlag *zigbeeBridge __attribute__((swift_name("zigbeeBridge")));
@property (class, readonly) SharedCoreSuplaChannelFlag *countdownTimerSupported __attribute__((swift_name("countdownTimerSupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *lightSourceLifespanSettable __attribute__((swift_name("lightSourceLifespanSettable")));
@property (class, readonly) SharedCoreSuplaChannelFlag *weeklySchedule __attribute__((swift_name("weeklySchedule")));
@property (class, readonly) SharedCoreSuplaChannelFlag *hasParent __attribute__((swift_name("hasParent")));
@property (class, readonly) SharedCoreSuplaChannelFlag *calcfgRestartSubdevice __attribute__((swift_name("calcfgRestartSubdevice")));
@property (class, readonly) SharedCoreSuplaChannelFlag *batteryCoverAvailable __attribute__((swift_name("batteryCoverAvailable")));
@property (class, readonly) SharedCoreSuplaChannelFlag *buttonModeSupported __attribute__((swift_name("buttonModeSupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *relayModeStartSupported __attribute__((swift_name("relayModeStartSupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *relayModeForcedSupported __attribute__((swift_name("relayModeForcedSupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *relayModeAutomaticSupported __attribute__((swift_name("relayModeAutomaticSupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *relayModeNotSetSupported __attribute__((swift_name("relayModeNotSetSupported")));
@property (class, readonly) SharedCoreSuplaChannelFlag *buttonTemporaryUnlockSupported __attribute__((swift_name("buttonTemporaryUnlockSupported")));
@property (class, readonly) NSArray<SharedCoreSuplaChannelFlag *> *entries __attribute__((swift_name("entries")));
@property (readonly) int64_t rawValue __attribute__((swift_name("rawValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaChannelFlag *> *)values __attribute__((swift_name("values()")));
- (BOOL)insideFlags:(int64_t)flags __attribute__((swift_name("inside(flags:)")));
- (BOOL)notInsideFlags:(int64_t)flags __attribute__((swift_name("notInside(flags:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaChannelFlag.Companion")))
@interface SharedCoreSuplaChannelFlagCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaChannelFlagCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (NSArray<SharedCoreSuplaChannelFlag *> *)fromValue:(int64_t)value __attribute__((swift_name("from(value:)")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NightModeSetting")))
@interface SharedCoreNightModeSetting : SharedCoreKotlinEnum<SharedCoreNightModeSetting *>
@property (class, readonly, getter=companion) SharedCoreNightModeSettingCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreNightModeSetting *always __attribute__((swift_name("always")));
@property (class, readonly) SharedCoreNightModeSetting *never __attribute__((swift_name("never")));
@property (class, readonly) SharedCoreNightModeSetting *auto_ __attribute__((swift_name("auto_")));
@property (class, readonly) SharedCoreNightModeSetting *unset __attribute__((swift_name("unset")));
@property (class, readonly) NSArray<SharedCoreNightModeSetting *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreNightModeSetting *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NightModeSetting.Companion")))
@interface SharedCoreNightModeSettingCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreNightModeSettingCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreNightModeSetting *)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
- (id<SharedCoreKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
- (id<SharedCoreKotlinx_serialization_coreKSerializer>)serializerTypeParamsSerializers:(SharedCoreKotlinArray<id<SharedCoreKotlinx_serialization_coreKSerializer>> *)typeParamsSerializers __attribute__((swift_name("serializer(typeParamsSerializers:)")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaConfigExport")))
@interface SharedCoreSuplaConfigExport : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreSuplaConfigExportCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSArray<SharedCoreSuplaConfigExportProfile *> *profiles __attribute__((swift_name("profiles")));
@property (readonly) SharedCoreSuplaConfigExportSettings *settings __attribute__((swift_name("settings")));
@property (readonly) int32_t version __attribute__((swift_name("version")));
- (instancetype)initWithVersion:(int32_t)version settings:(SharedCoreSuplaConfigExportSettings *)settings profiles:(NSArray<SharedCoreSuplaConfigExportProfile *> *)profiles __attribute__((swift_name("init(version:settings:profiles:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaConfigExport *)doCopyVersion:(int32_t)version settings:(SharedCoreSuplaConfigExportSettings *)settings profiles:(NSArray<SharedCoreSuplaConfigExportProfile *> *)profiles __attribute__((swift_name("doCopy(version:settings:profiles:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaConfigExport.Companion")))
@interface SharedCoreSuplaConfigExportCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaConfigExportCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (id<SharedCoreKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaConfigExport.Profile")))
@interface SharedCoreSuplaConfigExportProfile : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreSuplaConfigExportProfileCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) int32_t accessId __attribute__((swift_name("accessId")));
@property (readonly) BOOL active __attribute__((swift_name("active")));
@property (readonly) BOOL advancedMode __attribute__((swift_name("advancedMode")));
@property (readonly) NSString *email __attribute__((swift_name("email")));
@property (readonly) BOOL emailAuth __attribute__((swift_name("emailAuth")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@property (readonly) int32_t position __attribute__((swift_name("position")));
@property (readonly) int32_t preferredProtocolVersion __attribute__((swift_name("preferredProtocolVersion")));
@property (readonly) BOOL serverAutoDetect __attribute__((swift_name("serverAutoDetect")));
@property (readonly) NSString *serverForAccessId __attribute__((swift_name("serverForAccessId")));
@property (readonly) NSString *serverForEmail __attribute__((swift_name("serverForEmail")));
- (instancetype)initWithName:(NSString *)name email:(NSString *)email serverForAccessId:(NSString *)serverForAccessId serverForEmail:(NSString *)serverForEmail serverAutoDetect:(BOOL)serverAutoDetect emailAuth:(BOOL)emailAuth accessId:(int32_t)accessId preferredProtocolVersion:(int32_t)preferredProtocolVersion active:(BOOL)active advancedMode:(BOOL)advancedMode position:(int32_t)position __attribute__((swift_name("init(name:email:serverForAccessId:serverForEmail:serverAutoDetect:emailAuth:accessId:preferredProtocolVersion:active:advancedMode:position:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaConfigExportProfile *)doCopyName:(NSString *)name email:(NSString *)email serverForAccessId:(NSString *)serverForAccessId serverForEmail:(NSString *)serverForEmail serverAutoDetect:(BOOL)serverAutoDetect emailAuth:(BOOL)emailAuth accessId:(int32_t)accessId preferredProtocolVersion:(int32_t)preferredProtocolVersion active:(BOOL)active advancedMode:(BOOL)advancedMode position:(int32_t)position __attribute__((swift_name("doCopy(name:email:serverForAccessId:serverForEmail:serverAutoDetect:emailAuth:accessId:preferredProtocolVersion:active:advancedMode:position:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaConfigExport.ProfileCompanion")))
@interface SharedCoreSuplaConfigExportProfileCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaConfigExportProfileCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (id<SharedCoreKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaConfigExport.Settings")))
@interface SharedCoreSuplaConfigExportSettings : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreSuplaConfigExportSettingsCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) int32_t batteryWarningLevel __attribute__((swift_name("batteryWarningLevel")));
@property (readonly) BOOL buttonAutohide __attribute__((swift_name("buttonAutohide")));
@property (readonly) int32_t channelHeight __attribute__((swift_name("channelHeight")));
@property (readonly) BOOL hideUnavailableChannels __attribute__((swift_name("hideUnavailableChannels")));
@property (readonly) SharedCoreNightModeSetting *nightMode __attribute__((swift_name("nightMode")));
@property (readonly) BOOL showBottomLabel __attribute__((swift_name("showBottomLabel")));
@property (readonly) BOOL showBottomMenu __attribute__((swift_name("showBottomMenu")));
@property (readonly) BOOL showChannelInfo __attribute__((swift_name("showChannelInfo")));
@property (readonly) BOOL showOpeningPercent __attribute__((swift_name("showOpeningPercent")));
@property (readonly) int32_t temperaturePrecision __attribute__((swift_name("temperaturePrecision")));
@property (readonly) SharedCoreTemperatureUnit *temperatureUnit __attribute__((swift_name("temperatureUnit")));
- (instancetype)initWithChannelHeight:(int32_t)channelHeight temperatureUnit:(SharedCoreTemperatureUnit *)temperatureUnit temperaturePrecision:(int32_t)temperaturePrecision buttonAutohide:(BOOL)buttonAutohide showChannelInfo:(BOOL)showChannelInfo showBottomLabel:(BOOL)showBottomLabel showBottomMenu:(BOOL)showBottomMenu showOpeningPercent:(BOOL)showOpeningPercent hideUnavailableChannels:(BOOL)hideUnavailableChannels nightMode:(SharedCoreNightModeSetting *)nightMode batteryWarningLevel:(int32_t)batteryWarningLevel __attribute__((swift_name("init(channelHeight:temperatureUnit:temperaturePrecision:buttonAutohide:showChannelInfo:showBottomLabel:showBottomMenu:showOpeningPercent:hideUnavailableChannels:nightMode:batteryWarningLevel:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaConfigExportSettings *)doCopyChannelHeight:(int32_t)channelHeight temperatureUnit:(SharedCoreTemperatureUnit *)temperatureUnit temperaturePrecision:(int32_t)temperaturePrecision buttonAutohide:(BOOL)buttonAutohide showChannelInfo:(BOOL)showChannelInfo showBottomLabel:(BOOL)showBottomLabel showBottomMenu:(BOOL)showBottomMenu showOpeningPercent:(BOOL)showOpeningPercent hideUnavailableChannels:(BOOL)hideUnavailableChannels nightMode:(SharedCoreNightModeSetting *)nightMode batteryWarningLevel:(int32_t)batteryWarningLevel __attribute__((swift_name("doCopy(channelHeight:temperatureUnit:temperaturePrecision:buttonAutohide:showChannelInfo:showBottomLabel:showBottomMenu:showOpeningPercent:hideUnavailableChannels:nightMode:batteryWarningLevel:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaConfigExport.SettingsCompanion")))
@interface SharedCoreSuplaConfigExportSettingsCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaConfigExportSettingsCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (id<SharedCoreKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ActionTriggerValue")))
@interface SharedCoreActionTriggerValue : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreActionTriggerValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) BOOL buttonLocked __attribute__((swift_name("buttonLocked")));
@property (readonly) SharedCoreSuplaButtonMode *buttonMode __attribute__((swift_name("buttonMode")));
@property (readonly) int32_t disablesLocalOperation __attribute__((swift_name("disablesLocalOperation")));
@property (readonly) NSArray<SharedCoreSuplaActionTriggerFlag *> *flags __attribute__((swift_name("flags")));
@property (readonly) SharedCoreActionTriggerValueIndicatorType *indicatorType __attribute__((swift_name("indicatorType")));
@property (readonly) int32_t relatedChannelNumber __attribute__((swift_name("relatedChannelNumber")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
@property (readonly) BOOL temporaryUnlockActive __attribute__((swift_name("temporaryUnlockActive")));
- (instancetype)initWithStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status relatedChannelNumber:(int32_t)relatedChannelNumber disablesLocalOperation:(int32_t)disablesLocalOperation buttonMode:(SharedCoreSuplaButtonMode *)buttonMode flags:(NSArray<SharedCoreSuplaActionTriggerFlag *> *)flags __attribute__((swift_name("init(status:relatedChannelNumber:disablesLocalOperation:buttonMode:flags:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreActionTriggerValue *)doCopyStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status relatedChannelNumber:(int32_t)relatedChannelNumber disablesLocalOperation:(int32_t)disablesLocalOperation buttonMode:(SharedCoreSuplaButtonMode *)buttonMode flags:(NSArray<SharedCoreSuplaActionTriggerFlag *> *)flags __attribute__((swift_name("doCopy(status:relatedChannelNumber:disablesLocalOperation:buttonMode:flags:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ActionTriggerValue.Companion")))
@interface SharedCoreActionTriggerValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreActionTriggerValueCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreActionTriggerValue *)fromStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status bytes:(SharedCoreKotlinByteArray *)bytes __attribute__((swift_name("from(status:bytes:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ActionTriggerValue.IndicatorType")))
@interface SharedCoreActionTriggerValueIndicatorType : SharedCoreKotlinEnum<SharedCoreActionTriggerValueIndicatorType *>
@property (class, readonly) SharedCoreActionTriggerValueIndicatorType *none __attribute__((swift_name("none")));
@property (class, readonly) SharedCoreActionTriggerValueIndicatorType *locked __attribute__((swift_name("locked")));
@property (class, readonly) SharedCoreActionTriggerValueIndicatorType *temporaryUnlocked __attribute__((swift_name("temporaryUnlocked")));
@property (class, readonly) NSArray<SharedCoreActionTriggerValueIndicatorType *> *entries __attribute__((swift_name("entries")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreActionTriggerValueIndicatorType *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaActionTriggerFlag")))
@interface SharedCoreSuplaActionTriggerFlag : SharedCoreKotlinEnum<SharedCoreSuplaActionTriggerFlag *>
@property (class, readonly, getter=companion) SharedCoreSuplaActionTriggerFlagCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaActionTriggerFlag *weeklyScheduleEnabled __attribute__((swift_name("weeklyScheduleEnabled")));
@property (class, readonly) SharedCoreSuplaActionTriggerFlag *temporaryUnlockActive __attribute__((swift_name("temporaryUnlockActive")));
@property (class, readonly) NSArray<SharedCoreSuplaActionTriggerFlag *> *entries __attribute__((swift_name("entries")));
@property (readonly) int8_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaActionTriggerFlag *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaActionTriggerFlag.Companion")))
@interface SharedCoreSuplaActionTriggerFlagCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaActionTriggerFlagCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (NSArray<SharedCoreSuplaActionTriggerFlag *> *)fromValue:(int8_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContainerFlag")))
@interface SharedCoreContainerFlag : SharedCoreKotlinEnum<SharedCoreContainerFlag *>
@property (class, readonly, getter=companion) SharedCoreContainerFlagCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreContainerFlag *warningLevel __attribute__((swift_name("warningLevel")));
@property (class, readonly) SharedCoreContainerFlag *alarmLevel __attribute__((swift_name("alarmLevel")));
@property (class, readonly) SharedCoreContainerFlag *invalidSensorState __attribute__((swift_name("invalidSensorState")));
@property (class, readonly) SharedCoreContainerFlag *soundAlarmOn __attribute__((swift_name("soundAlarmOn")));
@property (class, readonly) NSArray<SharedCoreContainerFlag *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreContainerFlag *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContainerFlag.Companion")))
@interface SharedCoreContainerFlagCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreContainerFlagCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (NSArray<SharedCoreContainerFlag *> *)fromShort:(int16_t)short_ __attribute__((swift_name("from(short:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContainerValue")))
@interface SharedCoreContainerValue : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreContainerValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSArray<SharedCoreContainerFlag *> *flags __attribute__((swift_name("flags")));
@property (readonly) int32_t level __attribute__((swift_name("level")));
@property (readonly) BOOL levelKnown __attribute__((swift_name("levelKnown")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
- (instancetype)initWithStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status flags:(NSArray<SharedCoreContainerFlag *> *)flags rawLevel:(int32_t)rawLevel __attribute__((swift_name("init(status:flags:rawLevel:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreContainerValue *)doCopyStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status flags:(NSArray<SharedCoreContainerFlag *> *)flags rawLevel:(int32_t)rawLevel __attribute__((swift_name("doCopy(status:flags:rawLevel:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContainerValue.Companion")))
@interface SharedCoreContainerValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreContainerValueCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreContainerValue *)fromStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status bytes:(SharedCoreKotlinByteArray *)bytes __attribute__((swift_name("from(status:bytes:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DigiglassValue")))
@interface SharedCoreDigiglassValue : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreDigiglassValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSArray<SharedCoreSuplaDigiglassFlag *> *flags __attribute__((swift_name("flags")));
@property (readonly) BOOL isAnySectionTransparent __attribute__((swift_name("isAnySectionTransparent")));
@property (readonly) int32_t mask __attribute__((swift_name("mask")));
@property (readonly) int32_t sectionCount __attribute__((swift_name("sectionCount")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
- (instancetype)initWithStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status flags:(NSArray<SharedCoreSuplaDigiglassFlag *> *)flags sectionCount:(int32_t)sectionCount mask:(int32_t)mask __attribute__((swift_name("init(status:flags:sectionCount:mask:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreDigiglassValue *)doCopyStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status flags:(NSArray<SharedCoreSuplaDigiglassFlag *> *)flags sectionCount:(int32_t)sectionCount mask:(int32_t)mask __attribute__((swift_name("doCopy(status:flags:sectionCount:mask:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DigiglassValue.Companion")))
@interface SharedCoreDigiglassValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreDigiglassValueCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreDigiglassValue *)fromStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status bytes:(SharedCoreKotlinByteArray *)bytes __attribute__((swift_name("from(status:bytes:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaDigiglassFlag")))
@interface SharedCoreSuplaDigiglassFlag : SharedCoreKotlinEnum<SharedCoreSuplaDigiglassFlag *>
@property (class, readonly, getter=companion) SharedCoreSuplaDigiglassFlagCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaDigiglassFlag *tooLongOperation __attribute__((swift_name("tooLongOperation")));
@property (class, readonly) SharedCoreSuplaDigiglassFlag *plannedRegenerationInProgress __attribute__((swift_name("plannedRegenerationInProgress")));
@property (class, readonly) SharedCoreSuplaDigiglassFlag *regenerationAfter20hInProgress __attribute__((swift_name("regenerationAfter20hInProgress")));
@property (class, readonly) NSArray<SharedCoreSuplaDigiglassFlag *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaDigiglassFlag *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaDigiglassFlag.Companion")))
@interface SharedCoreSuplaDigiglassFlagCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaDigiglassFlagCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (NSArray<SharedCoreSuplaDigiglassFlag *> *)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((swift_name("ShadingSystemValue")))
@interface SharedCoreShadingSystemValue : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreShadingSystemValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) int32_t alwaysValidPosition __attribute__((swift_name("alwaysValidPosition")));
@property (readonly) NSArray<SharedCoreSuplaShadingSystemFlag *> *flags __attribute__((swift_name("flags")));
@property (readonly) int32_t position __attribute__((swift_name("position")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (SharedCoreChannelIssueItem * _Nullable)getChannelIssue __attribute__((swift_name("getChannelIssue()")));
- (BOOL)hasValidPosition __attribute__((swift_name("hasValidPosition()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FacadeBlindValue")))
@interface SharedCoreFacadeBlindValue : SharedCoreShadingSystemValue
@property (class, readonly, getter=companion) SharedCoreFacadeBlindValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) int32_t alwaysValidTilt __attribute__((swift_name("alwaysValidTilt")));
@property (readonly) NSArray<SharedCoreSuplaShadingSystemFlag *> *flags __attribute__((swift_name("flags")));
@property (readonly) int32_t position __attribute__((swift_name("position")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
@property (readonly) int32_t tilt __attribute__((swift_name("tilt")));
- (instancetype)initWithStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status position:(int32_t)position tilt:(int32_t)tilt flags:(NSArray<SharedCoreSuplaShadingSystemFlag *> *)flags __attribute__((swift_name("init(status:position:tilt:flags:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (SharedCoreFacadeBlindValue *)doCopyStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status position:(int32_t)position tilt:(int32_t)tilt flags:(NSArray<SharedCoreSuplaShadingSystemFlag *> *)flags __attribute__((swift_name("doCopy(status:position:tilt:flags:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (BOOL)hasValidTilt __attribute__((swift_name("hasValidTilt()")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FacadeBlindValue.Companion")))
@interface SharedCoreFacadeBlindValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreFacadeBlindValueCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreFacadeBlindValue *)fromStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status bytes:(SharedCoreKotlinByteArray *)bytes __attribute__((swift_name("from(status:bytes:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RelayValue")))
@interface SharedCoreRelayValue : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreRelayValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSArray<SharedCoreSuplaRelayFlag *> *flags __attribute__((swift_name("flags")));
@property (readonly) SharedCoreSuplaRelayMode *mode __attribute__((swift_name("mode")));
@property (readonly) BOOL on __attribute__((swift_name("on")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
- (instancetype)initWithStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status on:(BOOL)on flags:(NSArray<SharedCoreSuplaRelayFlag *> *)flags mode:(SharedCoreSuplaRelayMode *)mode __attribute__((swift_name("init(status:on:flags:mode:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreRelayValue *)doCopyStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status on:(BOOL)on flags:(NSArray<SharedCoreSuplaRelayFlag *> *)flags mode:(SharedCoreSuplaRelayMode *)mode __attribute__((swift_name("doCopy(status:on:flags:mode:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RelayValue.Companion")))
@interface SharedCoreRelayValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreRelayValueCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreRelayValue *)fromStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status bytes:(SharedCoreKotlinByteArray *)bytes __attribute__((swift_name("from(status:bytes:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaRelayFlag")))
@interface SharedCoreSuplaRelayFlag : SharedCoreKotlinEnum<SharedCoreSuplaRelayFlag *>
@property (class, readonly, getter=companion) SharedCoreSuplaRelayFlagCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaRelayFlag *overcurrentRelayOff __attribute__((swift_name("overcurrentRelayOff")));
@property (class, readonly) SharedCoreSuplaRelayFlag *weeklyScheduleEnabled __attribute__((swift_name("weeklyScheduleEnabled")));
@property (class, readonly) NSArray<SharedCoreSuplaRelayFlag *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaRelayFlag *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaRelayFlag.Companion")))
@interface SharedCoreSuplaRelayFlagCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaRelayFlagCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (NSArray<SharedCoreSuplaRelayFlag *> *)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RgbwwValue")))
@interface SharedCoreRgbwwValue : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreRgbwwValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) int32_t blue __attribute__((swift_name("blue")));
@property (readonly) int32_t brightness __attribute__((swift_name("brightness")));
@property (readonly) int32_t cct __attribute__((swift_name("cct")));
@property (readonly) int32_t colorBrightness __attribute__((swift_name("colorBrightness")));
@property (readonly) int32_t green __attribute__((swift_name("green")));
@property (readonly) BOOL on __attribute__((swift_name("on")));
@property (readonly) int32_t red __attribute__((swift_name("red")));
@property (readonly) int32_t rgb __attribute__((swift_name("rgb")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
- (instancetype)initWithStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status on:(BOOL)on brightness:(int32_t)brightness colorBrightness:(int32_t)colorBrightness red:(int32_t)red green:(int32_t)green blue:(int32_t)blue cct:(int32_t)cct __attribute__((swift_name("init(status:on:brightness:colorBrightness:red:green:blue:cct:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreRgbwwValue *)doCopyStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status on:(BOOL)on brightness:(int32_t)brightness colorBrightness:(int32_t)colorBrightness red:(int32_t)red green:(int32_t)green blue:(int32_t)blue cct:(int32_t)cct __attribute__((swift_name("doCopy(status:on:brightness:colorBrightness:red:green:blue:cct:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RgbwwValue.Companion")))
@interface SharedCoreRgbwwValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreRgbwwValueCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreRgbwwValue *)fromStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status bytes:(SharedCoreKotlinByteArray *)bytes __attribute__((swift_name("from(status:bytes:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RollerShutterValue")))
@interface SharedCoreRollerShutterValue : SharedCoreShadingSystemValue
@property (class, readonly, getter=companion) SharedCoreRollerShutterValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) int32_t bottomPosition __attribute__((swift_name("bottomPosition")));
@property (readonly) NSArray<SharedCoreSuplaShadingSystemFlag *> *flags __attribute__((swift_name("flags")));
@property (readonly) int32_t position __attribute__((swift_name("position")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
- (instancetype)initWithStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status position:(int32_t)position bottomPosition:(int32_t)bottomPosition flags:(NSArray<SharedCoreSuplaShadingSystemFlag *> *)flags __attribute__((swift_name("init(status:position:bottomPosition:flags:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (SharedCoreRollerShutterValue *)doCopyStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status position:(int32_t)position bottomPosition:(int32_t)bottomPosition flags:(NSArray<SharedCoreSuplaShadingSystemFlag *> *)flags __attribute__((swift_name("doCopy(status:position:bottomPosition:flags:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RollerShutterValue.Companion")))
@interface SharedCoreRollerShutterValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreRollerShutterValueCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreRollerShutterValue *)fromStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status bytes:(SharedCoreKotlinByteArray *)bytes __attribute__((swift_name("from(status:bytes:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("HomePlusThermostatValue")))
@interface SharedCoreHomePlusThermostatValue : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreHomePlusThermostatValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSArray<SharedCoreSuplaHeatpolThermostatFlag *> *flags __attribute__((swift_name("flags")));
@property (readonly) float measuredTemperature __attribute__((swift_name("measuredTemperature")));
@property (readonly) BOOL on __attribute__((swift_name("on")));
@property (readonly) float presetTemperature __attribute__((swift_name("presetTemperature")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
- (instancetype)initWithStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status on:(BOOL)on flags:(NSArray<SharedCoreSuplaHeatpolThermostatFlag *> *)flags measuredTemperature:(float)measuredTemperature presetTemperature:(float)presetTemperature __attribute__((swift_name("init(status:on:flags:measuredTemperature:presetTemperature:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreHomePlusThermostatValue *)doCopyStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status on:(BOOL)on flags:(NSArray<SharedCoreSuplaHeatpolThermostatFlag *> *)flags measuredTemperature:(float)measuredTemperature presetTemperature:(float)presetTemperature __attribute__((swift_name("doCopy(status:on:flags:measuredTemperature:presetTemperature:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("HomePlusThermostatValue.Companion")))
@interface SharedCoreHomePlusThermostatValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreHomePlusThermostatValueCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreHomePlusThermostatValue *)fromStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status bytes:(SharedCoreKotlinByteArray *)bytes __attribute__((swift_name("from(status:bytes:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaHeatpolThermostatFlag")))
@interface SharedCoreSuplaHeatpolThermostatFlag : SharedCoreKotlinEnum<SharedCoreSuplaHeatpolThermostatFlag *>
@property (class, readonly, getter=companion) SharedCoreSuplaHeatpolThermostatFlagCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaHeatpolThermostatFlag *on __attribute__((swift_name("on")));
@property (class, readonly) SharedCoreSuplaHeatpolThermostatFlag *autoMode __attribute__((swift_name("autoMode")));
@property (class, readonly) SharedCoreSuplaHeatpolThermostatFlag *coolMode __attribute__((swift_name("coolMode")));
@property (class, readonly) SharedCoreSuplaHeatpolThermostatFlag *headMode __attribute__((swift_name("headMode")));
@property (class, readonly) SharedCoreSuplaHeatpolThermostatFlag *ecoMode __attribute__((swift_name("ecoMode")));
@property (class, readonly) SharedCoreSuplaHeatpolThermostatFlag *dryMode __attribute__((swift_name("dryMode")));
@property (class, readonly) SharedCoreSuplaHeatpolThermostatFlag *fanOnlyMode __attribute__((swift_name("fanOnlyMode")));
@property (class, readonly) SharedCoreSuplaHeatpolThermostatFlag *purifierMode __attribute__((swift_name("purifierMode")));
@property (class, readonly) NSArray<SharedCoreSuplaHeatpolThermostatFlag *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaHeatpolThermostatFlag *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaHeatpolThermostatFlag.Companion")))
@interface SharedCoreSuplaHeatpolThermostatFlagCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaHeatpolThermostatFlagCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (NSArray<SharedCoreSuplaHeatpolThermostatFlag *> *)fromShort:(int16_t)short_ __attribute__((swift_name("from(short:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaThermostatFlag")))
@interface SharedCoreSuplaThermostatFlag : SharedCoreKotlinEnum<SharedCoreSuplaThermostatFlag *>
@property (class, readonly, getter=companion) SharedCoreSuplaThermostatFlagCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *setpointTempMinSet __attribute__((swift_name("setpointTempMinSet")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *setpointTempMaxSet __attribute__((swift_name("setpointTempMaxSet")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *heating __attribute__((swift_name("heating")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *cooling __attribute__((swift_name("cooling")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *weeklySchedule __attribute__((swift_name("weeklySchedule")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *countdownTimer __attribute__((swift_name("countdownTimer")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *fanEnabled __attribute__((swift_name("fanEnabled")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *thermometerError __attribute__((swift_name("thermometerError")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *clockError __attribute__((swift_name("clockError")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *forcedOffBySensor __attribute__((swift_name("forcedOffBySensor")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *heatOrCool __attribute__((swift_name("heatOrCool")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *weeklyScheduleTemporalOverride __attribute__((swift_name("weeklyScheduleTemporalOverride")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *batteryCoverOpen __attribute__((swift_name("batteryCoverOpen")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *calibrationError __attribute__((swift_name("calibrationError")));
@property (class, readonly) SharedCoreSuplaThermostatFlag *antifreezeOverheatActive __attribute__((swift_name("antifreezeOverheatActive")));
@property (class, readonly) NSArray<SharedCoreSuplaThermostatFlag *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaThermostatFlag *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaThermostatFlag.Companion")))
@interface SharedCoreSuplaThermostatFlagCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaThermostatFlagCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (NSArray<SharedCoreSuplaThermostatFlag *> *)fromShort:(int16_t)short_ __attribute__((swift_name("from(short:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ThermostatState")))
@interface SharedCoreThermostatState : SharedCoreBase
@property (readonly) SharedCoreFloat * _Nullable power __attribute__((swift_name("power")));
@property (readonly) int16_t value __attribute__((swift_name("value")));
- (instancetype)initWithValue:(int16_t)value __attribute__((swift_name("init(value:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreThermostatState *)doCopyValue:(int16_t)value __attribute__((swift_name("doCopy(value:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isOff __attribute__((swift_name("isOff()")));
- (BOOL)isOn __attribute__((swift_name("isOn()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ThermostatValue")))
@interface SharedCoreThermostatValue : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreThermostatValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSArray<SharedCoreSuplaThermostatFlag *> *flags __attribute__((swift_name("flags")));
@property (readonly) SharedCoreSuplaHvacMode *mode __attribute__((swift_name("mode")));
@property (readonly) float setpointTemperatureCool __attribute__((swift_name("setpointTemperatureCool")));
@property (readonly) float setpointTemperatureHeat __attribute__((swift_name("setpointTemperatureHeat")));
@property (readonly) SharedCoreThermostatState *state __attribute__((swift_name("state")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
@property (readonly) SharedCoreThermostatSubfunction *subfunction __attribute__((swift_name("subfunction")));
- (SharedCoreThermostatValue *)doCopyStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status state:(SharedCoreThermostatState *)state mode:(SharedCoreSuplaHvacMode *)mode setpointTemperatureHeat:(float)setpointTemperatureHeat setpointTemperatureCool:(float)setpointTemperatureCool flags:(NSArray<SharedCoreSuplaThermostatFlag *> *)flags __attribute__((swift_name("doCopy(status:state:mode:setpointTemperatureHeat:setpointTemperatureCool:flags:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ThermostatValue.Companion")))
@interface SharedCoreThermostatValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreThermostatValueCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreThermostatValue *)fromStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status bytes:(SharedCoreKotlinByteArray *)bytes __attribute__((swift_name("from(status:bytes:)")));
@end

__attribute__((swift_name("BaseData")))
@protocol SharedCoreBaseData
@required
@property (readonly) NSString *caption __attribute__((swift_name("caption")));
@property (readonly) int32_t remoteId __attribute__((swift_name("remoteId")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Channel")))
@interface SharedCoreChannel : SharedCoreBase <SharedCoreBaseData>
@property (readonly) int32_t altIcon __attribute__((swift_name("altIcon")));
@property (readonly) SharedCoreBatteryInfo * _Nullable batteryInfo __attribute__((swift_name("batteryInfo")));
@property (readonly) NSString *caption __attribute__((swift_name("caption")));
@property (readonly) SharedCoreChannelState * _Nullable channelState __attribute__((swift_name("channelState")));
@property (readonly) SharedCoreSuplaFunction *function __attribute__((swift_name("function")));
@property (readonly) int32_t remoteId __attribute__((swift_name("remoteId")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
@property (readonly) SharedCoreKotlinByteArray * _Nullable value __attribute__((swift_name("value")));
- (instancetype)initWithRemoteId:(int32_t)remoteId caption:(NSString *)caption status:(SharedCoreSuplaChannelAvailabilityStatus *)status function:(SharedCoreSuplaFunction *)function altIcon:(int32_t)altIcon batteryInfo:(SharedCoreBatteryInfo * _Nullable)batteryInfo channelState:(SharedCoreChannelState * _Nullable)channelState value:(SharedCoreKotlinByteArray * _Nullable)value __attribute__((swift_name("init(remoteId:caption:status:function:altIcon:batteryInfo:channelState:value:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreChannel *)doCopyRemoteId:(int32_t)remoteId caption:(NSString *)caption status:(SharedCoreSuplaChannelAvailabilityStatus *)status function:(SharedCoreSuplaFunction *)function altIcon:(int32_t)altIcon batteryInfo:(SharedCoreBatteryInfo * _Nullable)batteryInfo channelState:(SharedCoreChannelState * _Nullable)channelState value:(SharedCoreKotlinByteArray * _Nullable)value __attribute__((swift_name("doCopy(remoteId:caption:status:function:altIcon:batteryInfo:channelState:value:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Group")))
@interface SharedCoreGroup : SharedCoreBase <SharedCoreBaseData>
@property (readonly) NSString *caption __attribute__((swift_name("caption")));
@property (readonly) SharedCoreSuplaFunction *function __attribute__((swift_name("function")));
@property (readonly) int32_t remoteId __attribute__((swift_name("remoteId")));
- (instancetype)initWithRemoteId:(int32_t)remoteId caption:(NSString *)caption function:(SharedCoreSuplaFunction *)function __attribute__((swift_name("init(remoteId:caption:function:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreGroup *)doCopyRemoteId:(int32_t)remoteId caption:(NSString *)caption function:(SharedCoreSuplaFunction *)function __attribute__((swift_name("doCopy(remoteId:caption:function:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Scene")))
@interface SharedCoreScene : SharedCoreBase <SharedCoreBaseData>
@property (readonly) NSString *caption __attribute__((swift_name("caption")));
@property (readonly) int32_t remoteId __attribute__((swift_name("remoteId")));
- (instancetype)initWithRemoteId:(int32_t)remoteId caption:(NSString *)caption __attribute__((swift_name("init(remoteId:caption:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreScene *)doCopyRemoteId:(int32_t)remoteId caption:(NSString *)caption __attribute__((swift_name("doCopy(remoteId:caption:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaCallConfigCommand")))
@interface SharedCoreSuplaCallConfigCommand : SharedCoreKotlinEnum<SharedCoreSuplaCallConfigCommand *>
@property (class, readonly) SharedCoreSuplaCallConfigCommand *zwaveGetNodeList __attribute__((swift_name("zwaveGetNodeList")));
@property (class, readonly) SharedCoreSuplaCallConfigCommand *recalibrate __attribute__((swift_name("recalibrate")));
@property (class, readonly) SharedCoreSuplaCallConfigCommand *muteAlarmSound __attribute__((swift_name("muteAlarmSound")));
@property (class, readonly) NSArray<SharedCoreSuplaCallConfigCommand *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaCallConfigCommand *> *)values __attribute__((swift_name("values()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaFunction")))
@interface SharedCoreSuplaFunction : SharedCoreKotlinEnum<SharedCoreSuplaFunction *>
@property (class, readonly, getter=companion) SharedCoreSuplaFunctionCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaFunction *unknown __attribute__((swift_name("unknown")));
@property (class, readonly) SharedCoreSuplaFunction *none __attribute__((swift_name("none")));
@property (class, readonly) SharedCoreSuplaFunction *controllingTheGatewayLock __attribute__((swift_name("controllingTheGatewayLock")));
@property (class, readonly) SharedCoreSuplaFunction *controllingTheGate __attribute__((swift_name("controllingTheGate")));
@property (class, readonly) SharedCoreSuplaFunction *controllingTheGarageDoor __attribute__((swift_name("controllingTheGarageDoor")));
@property (class, readonly) SharedCoreSuplaFunction *thermometer __attribute__((swift_name("thermometer")));
@property (class, readonly) SharedCoreSuplaFunction *humidity __attribute__((swift_name("humidity")));
@property (class, readonly) SharedCoreSuplaFunction *humidityAndTemperature __attribute__((swift_name("humidityAndTemperature")));
@property (class, readonly) SharedCoreSuplaFunction *openSensorGateway __attribute__((swift_name("openSensorGateway")));
@property (class, readonly) SharedCoreSuplaFunction *openSensorGate __attribute__((swift_name("openSensorGate")));
@property (class, readonly) SharedCoreSuplaFunction *openSensorGarageDoor __attribute__((swift_name("openSensorGarageDoor")));
@property (class, readonly) SharedCoreSuplaFunction *noLiquidSensor __attribute__((swift_name("noLiquidSensor")));
@property (class, readonly) SharedCoreSuplaFunction *controllingTheDoorLock __attribute__((swift_name("controllingTheDoorLock")));
@property (class, readonly) SharedCoreSuplaFunction *openSensorDoor __attribute__((swift_name("openSensorDoor")));
@property (class, readonly) SharedCoreSuplaFunction *controllingTheRollerShutter __attribute__((swift_name("controllingTheRollerShutter")));
@property (class, readonly) SharedCoreSuplaFunction *controllingTheRoofWindow __attribute__((swift_name("controllingTheRoofWindow")));
@property (class, readonly) SharedCoreSuplaFunction *openSensorRollerShutter __attribute__((swift_name("openSensorRollerShutter")));
@property (class, readonly) SharedCoreSuplaFunction *openSensorRoofWindow __attribute__((swift_name("openSensorRoofWindow")));
@property (class, readonly) SharedCoreSuplaFunction *powerSwitch __attribute__((swift_name("powerSwitch")));
@property (class, readonly) SharedCoreSuplaFunction *lightswitch __attribute__((swift_name("lightswitch")));
@property (class, readonly) SharedCoreSuplaFunction *ring __attribute__((swift_name("ring")));
@property (class, readonly) SharedCoreSuplaFunction *alarm __attribute__((swift_name("alarm")));
@property (class, readonly) SharedCoreSuplaFunction *notification __attribute__((swift_name("notification")));
@property (class, readonly) SharedCoreSuplaFunction *dimmer __attribute__((swift_name("dimmer")));
@property (class, readonly) SharedCoreSuplaFunction *dimmerCct __attribute__((swift_name("dimmerCct")));
@property (class, readonly) SharedCoreSuplaFunction *rgbLighting __attribute__((swift_name("rgbLighting")));
@property (class, readonly) SharedCoreSuplaFunction *dimmerAndRgbLighting __attribute__((swift_name("dimmerAndRgbLighting")));
@property (class, readonly) SharedCoreSuplaFunction *dimmerCctAndRgb __attribute__((swift_name("dimmerCctAndRgb")));
@property (class, readonly) SharedCoreSuplaFunction *depthSensor __attribute__((swift_name("depthSensor")));
@property (class, readonly) SharedCoreSuplaFunction *distanceSensor __attribute__((swift_name("distanceSensor")));
@property (class, readonly) SharedCoreSuplaFunction *openingSensorWindow __attribute__((swift_name("openingSensorWindow")));
@property (class, readonly) SharedCoreSuplaFunction *hotelCardSensor __attribute__((swift_name("hotelCardSensor")));
@property (class, readonly) SharedCoreSuplaFunction *alarmArmamentSensor __attribute__((swift_name("alarmArmamentSensor")));
@property (class, readonly) SharedCoreSuplaFunction *mailSensor __attribute__((swift_name("mailSensor")));
@property (class, readonly) SharedCoreSuplaFunction *windSensor __attribute__((swift_name("windSensor")));
@property (class, readonly) SharedCoreSuplaFunction *pressureSensor __attribute__((swift_name("pressureSensor")));
@property (class, readonly) SharedCoreSuplaFunction *rainSensor __attribute__((swift_name("rainSensor")));
@property (class, readonly) SharedCoreSuplaFunction *weightSensor __attribute__((swift_name("weightSensor")));
@property (class, readonly) SharedCoreSuplaFunction *weatherStation __attribute__((swift_name("weatherStation")));
@property (class, readonly) SharedCoreSuplaFunction *staircaseTimer __attribute__((swift_name("staircaseTimer")));
@property (class, readonly) SharedCoreSuplaFunction *electricityMeter __attribute__((swift_name("electricityMeter")));
@property (class, readonly) SharedCoreSuplaFunction *icElectricityMeter __attribute__((swift_name("icElectricityMeter")));
@property (class, readonly) SharedCoreSuplaFunction *icGasMeter __attribute__((swift_name("icGasMeter")));
@property (class, readonly) SharedCoreSuplaFunction *icWaterMeter __attribute__((swift_name("icWaterMeter")));
@property (class, readonly) SharedCoreSuplaFunction *icHeatMeter __attribute__((swift_name("icHeatMeter")));
@property (class, readonly) SharedCoreSuplaFunction *thermostatHeatpolHomeplus __attribute__((swift_name("thermostatHeatpolHomeplus")));
@property (class, readonly) SharedCoreSuplaFunction *hvacThermostat __attribute__((swift_name("hvacThermostat")));
@property (class, readonly) SharedCoreSuplaFunction *hvacThermostatHeatCool __attribute__((swift_name("hvacThermostatHeatCool")));
@property (class, readonly) SharedCoreSuplaFunction *hvacDomesticHotWater __attribute__((swift_name("hvacDomesticHotWater")));
@property (class, readonly) SharedCoreSuplaFunction *hvacHrv __attribute__((swift_name("hvacHrv")));
@property (class, readonly) SharedCoreSuplaFunction *valveOpenClose __attribute__((swift_name("valveOpenClose")));
@property (class, readonly) SharedCoreSuplaFunction *valvePercentage __attribute__((swift_name("valvePercentage")));
@property (class, readonly) SharedCoreSuplaFunction *generalPurposeMeasurement __attribute__((swift_name("generalPurposeMeasurement")));
@property (class, readonly) SharedCoreSuplaFunction *generalPurposeMeter __attribute__((swift_name("generalPurposeMeter")));
@property (class, readonly) SharedCoreSuplaFunction *actionTrigger __attribute__((swift_name("actionTrigger")));
@property (class, readonly) SharedCoreSuplaFunction *digiglassHorizontal __attribute__((swift_name("digiglassHorizontal")));
@property (class, readonly) SharedCoreSuplaFunction *digiglassVertical __attribute__((swift_name("digiglassVertical")));
@property (class, readonly) SharedCoreSuplaFunction *controllingTheFacadeBlind __attribute__((swift_name("controllingTheFacadeBlind")));
@property (class, readonly) SharedCoreSuplaFunction *terraceAwning __attribute__((swift_name("terraceAwning")));
@property (class, readonly) SharedCoreSuplaFunction *projectorScreen __attribute__((swift_name("projectorScreen")));
@property (class, readonly) SharedCoreSuplaFunction *curtain __attribute__((swift_name("curtain")));
@property (class, readonly) SharedCoreSuplaFunction *verticalBlind __attribute__((swift_name("verticalBlind")));
@property (class, readonly) SharedCoreSuplaFunction *rollerGarageDoor __attribute__((swift_name("rollerGarageDoor")));
@property (class, readonly) SharedCoreSuplaFunction *pumpSwitch __attribute__((swift_name("pumpSwitch")));
@property (class, readonly) SharedCoreSuplaFunction *heatOrColdSourceSwitch __attribute__((swift_name("heatOrColdSourceSwitch")));
@property (class, readonly) SharedCoreSuplaFunction *container __attribute__((swift_name("container")));
@property (class, readonly) SharedCoreSuplaFunction *septicTank __attribute__((swift_name("septicTank")));
@property (class, readonly) SharedCoreSuplaFunction *waterTank __attribute__((swift_name("waterTank")));
@property (class, readonly) SharedCoreSuplaFunction *containerLevelSensor __attribute__((swift_name("containerLevelSensor")));
@property (class, readonly) SharedCoreSuplaFunction *floodSensor __attribute__((swift_name("floodSensor")));
@property (class, readonly) SharedCoreSuplaFunction *motionSensor __attribute__((swift_name("motionSensor")));
@property (class, readonly) SharedCoreSuplaFunction *binarySensor __attribute__((swift_name("binarySensor")));
@property (class, readonly) SharedCoreSuplaFunction *smokeSensor __attribute__((swift_name("smokeSensor")));
@property (class, readonly) SharedCoreSuplaFunction *carbonMonoxideSensor __attribute__((swift_name("carbonMonoxideSensor")));
@property (class, readonly) SharedCoreSuplaFunction *gasSensor __attribute__((swift_name("gasSensor")));
@property (class, readonly) NSArray<SharedCoreSuplaFunction *> *entries __attribute__((swift_name("entries")));
@property (readonly) BOOL hasThermostatSubfunction __attribute__((swift_name("hasThermostatSubfunction")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaFunction *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaFunction.Companion")))
@interface SharedCoreSuplaFunctionCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaFunctionCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreSuplaFunction *)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
- (id<SharedCoreKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
- (id<SharedCoreKotlinx_serialization_coreKSerializer>)serializerTypeParamsSerializers:(SharedCoreKotlinArray<id<SharedCoreKotlinx_serialization_coreKSerializer>> *)typeParamsSerializers __attribute__((swift_name("serializer(typeParamsSerializers:)")));
@end

__attribute__((swift_name("ChannelIssueItem")))
@interface SharedCoreChannelIssueItem : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreChannelIssueItemCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) SharedCoreIssueIcon *icon __attribute__((swift_name("icon")));
@property (readonly) id<SharedCoreLocalizedString> message __attribute__((swift_name("message")));
@property (readonly) NSArray<id<SharedCoreLocalizedString>> *messages __attribute__((swift_name("messages")));
@property (readonly) int32_t priority __attribute__((swift_name("priority")));
- (SharedCoreChannelIssueItem *)extendOnRemoteId:(int32_t)remoteId name:(id<SharedCoreLocalizedString>)name __attribute__((swift_name("extendOn(remoteId:name:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelIssueItem.Companion")))
@interface SharedCoreChannelIssueItemCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreChannelIssueItemCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelIssueItem.Error")))
@interface SharedCoreChannelIssueItemError : SharedCoreChannelIssueItem
@property (class, readonly, getter=companion) SharedCoreChannelIssueItemErrorCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSArray<id<SharedCoreLocalizedString>> *messages __attribute__((swift_name("messages")));
@property (readonly) int32_t priority __attribute__((swift_name("priority")));
- (instancetype)initWithString:(id<SharedCoreLocalizedString> _Nullable)string __attribute__((swift_name("init(string:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreChannelIssueItemError *)doCopyString:(id<SharedCoreLocalizedString> _Nullable)string __attribute__((swift_name("doCopy(string:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelIssueItem.ErrorCompanion")))
@interface SharedCoreChannelIssueItemErrorCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreChannelIssueItemErrorCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreChannelIssueItemError *)invokeStringId:(SharedCoreLocalizedStringId *)stringId __attribute__((swift_name("invoke(stringId:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelIssueItem.LowBattery")))
@interface SharedCoreChannelIssueItemLowBattery : SharedCoreChannelIssueItem
@property (readonly) NSArray<id<SharedCoreLocalizedString>> *messages __attribute__((swift_name("messages")));
@property (readonly) int32_t priority __attribute__((swift_name("priority")));
- (instancetype)initWithMessages:(NSArray<id<SharedCoreLocalizedString>> *)messages __attribute__((swift_name("init(messages:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreChannelIssueItemLowBattery *)doCopyMessages:(NSArray<id<SharedCoreLocalizedString>> *)messages __attribute__((swift_name("doCopy(messages:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelIssueItem.Schedule")))
@interface SharedCoreChannelIssueItemSchedule : SharedCoreChannelIssueItem
@property (class, readonly, getter=shared) SharedCoreChannelIssueItemSchedule *shared __attribute__((swift_name("shared")));
@property (readonly) NSArray<id<SharedCoreLocalizedString>> *messages __attribute__((swift_name("messages")));
@property (readonly) int32_t priority __attribute__((swift_name("priority")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)schedule __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelIssueItem.SoundAlarm")))
@interface SharedCoreChannelIssueItemSoundAlarm : SharedCoreChannelIssueItem
@property (class, readonly, getter=companion) SharedCoreChannelIssueItemSoundAlarmCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSArray<id<SharedCoreLocalizedString>> *messages __attribute__((swift_name("messages")));
@property (readonly) int32_t priority __attribute__((swift_name("priority")));
- (instancetype)initWithString:(id<SharedCoreLocalizedString> _Nullable)string __attribute__((swift_name("init(string:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreChannelIssueItemSoundAlarm *)doCopyString:(id<SharedCoreLocalizedString> _Nullable)string __attribute__((swift_name("doCopy(string:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelIssueItem.SoundAlarmCompanion")))
@interface SharedCoreChannelIssueItemSoundAlarmCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreChannelIssueItemSoundAlarmCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreChannelIssueItemSoundAlarm *)invokeStringId:(SharedCoreLocalizedStringId *)stringId __attribute__((swift_name("invoke(stringId:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelIssueItem.Warning")))
@interface SharedCoreChannelIssueItemWarning : SharedCoreChannelIssueItem
@property (class, readonly, getter=companion) SharedCoreChannelIssueItemWarningCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSArray<id<SharedCoreLocalizedString>> *messages __attribute__((swift_name("messages")));
@property (readonly) int32_t priority __attribute__((swift_name("priority")));
- (instancetype)initWithString:(id<SharedCoreLocalizedString> _Nullable)string __attribute__((swift_name("init(string:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreChannelIssueItemWarning *)doCopyString:(id<SharedCoreLocalizedString> _Nullable)string __attribute__((swift_name("doCopy(string:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelIssueItem.WarningCompanion")))
@interface SharedCoreChannelIssueItemWarningCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreChannelIssueItemWarningCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreChannelIssueItemWarning *)invokeStringId:(SharedCoreLocalizedStringId *)stringId __attribute__((swift_name("invoke(stringId:)")));
@end

__attribute__((swift_name("IssueIcon")))
@interface SharedCoreIssueIcon : SharedCoreBase
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Battery")))
@interface SharedCoreIssueIconBattery : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconBattery *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)battery __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Battery0")))
@interface SharedCoreIssueIconBattery0 : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconBattery0 *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)battery0 __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Battery100")))
@interface SharedCoreIssueIconBattery100 : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconBattery100 *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)battery100 __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Battery25")))
@interface SharedCoreIssueIconBattery25 : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconBattery25 *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)battery25 __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Battery50")))
@interface SharedCoreIssueIconBattery50 : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconBattery50 *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)battery50 __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Battery75")))
@interface SharedCoreIssueIconBattery75 : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconBattery75 *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)battery75 __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.BatteryNotUsed")))
@interface SharedCoreIssueIconBatteryNotUsed : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconBatteryNotUsed *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)batteryNotUsed __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Error")))
@interface SharedCoreIssueIconError : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconError *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)error __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Schedule")))
@interface SharedCoreIssueIconSchedule : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconSchedule *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)schedule __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Sound")))
@interface SharedCoreIssueIconSound : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconSound *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)sound __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Update")))
@interface SharedCoreIssueIconUpdate : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconUpdate *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)update __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IssueIcon.Warning")))
@interface SharedCoreIssueIconWarning : SharedCoreIssueIcon
@property (class, readonly, getter=shared) SharedCoreIssueIconWarning *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)warning __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ListItemIssues")))
@interface SharedCoreListItemIssues : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreListItemIssuesCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSArray<SharedCoreIssueIcon *> *icons __attribute__((swift_name("icons")));
@property (readonly) NSArray<id<SharedCoreLocalizedString>> *issuesStrings __attribute__((swift_name("issuesStrings")));
- (instancetype)initWithIcons:(NSArray<SharedCoreIssueIcon *> *)icons issuesStrings:(NSArray<id<SharedCoreLocalizedString>> *)issuesStrings __attribute__((swift_name("init(icons:issuesStrings:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreListItemIssues *)doCopyIcons:(NSArray<SharedCoreIssueIcon *> *)icons issuesStrings:(NSArray<id<SharedCoreLocalizedString>> *)issuesStrings __attribute__((swift_name("doCopy(icons:issuesStrings:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (BOOL)hasMessage __attribute__((swift_name("hasMessage()")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ListItemIssues.Companion")))
@interface SharedCoreListItemIssuesCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreListItemIssuesCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreListItemIssues *empty __attribute__((swift_name("empty")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreListItemIssues *)invokeIssueIcon:(SharedCoreIssueIcon *)issueIcon __attribute__((swift_name("invoke(issueIcon:)")));
- (SharedCoreListItemIssues *)invokeFirst:(SharedCoreIssueIcon *)first second:(SharedCoreIssueIcon *)second __attribute__((swift_name("invoke(first:second:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ImpulseCounterPhotoDto")))
@interface SharedCoreImpulseCounterPhotoDto : SharedCoreBase
@property (readonly) int32_t channelNo __attribute__((swift_name("channelNo")));
@property (readonly) NSString *createdAt __attribute__((swift_name("createdAt")));
@property (readonly) NSString *deviceGuid __attribute__((swift_name("deviceGuid")));
@property (readonly) NSString *id __attribute__((swift_name("id")));
@property (readonly) NSString * _Nullable image __attribute__((swift_name("image")));
@property (readonly) NSString * _Nullable imageCropped __attribute__((swift_name("imageCropped")));
@property (readonly) BOOL measurementValid __attribute__((swift_name("measurementValid")));
@property (readonly) NSString * _Nullable processedAt __attribute__((swift_name("processedAt")));
@property (readonly) SharedCoreInt * _Nullable processingTimeMs __attribute__((swift_name("processingTimeMs")));
@property (readonly) SharedCoreInt * _Nullable processingTimeMs2 __attribute__((swift_name("processingTimeMs2")));
@property (readonly) NSString * _Nullable replacedAt __attribute__((swift_name("replacedAt")));
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
@property (readonly) SharedCoreInt * _Nullable resultMeasurement __attribute__((swift_name("resultMeasurement")));
@property (readonly) SharedCoreInt * _Nullable resultMeasurement2 __attribute__((swift_name("resultMeasurement2")));
@property (readonly) NSString * _Nullable resultMessage __attribute__((swift_name("resultMessage")));
- (instancetype)initWithId:(NSString *)id deviceGuid:(NSString *)deviceGuid channelNo:(int32_t)channelNo createdAt:(NSString *)createdAt replacedAt:(NSString * _Nullable)replacedAt processedAt:(NSString * _Nullable)processedAt resultMeasurement:(SharedCoreInt * _Nullable)resultMeasurement processingTimeMs:(SharedCoreInt * _Nullable)processingTimeMs resultMeasurement2:(SharedCoreInt * _Nullable)resultMeasurement2 processingTimeMs2:(SharedCoreInt * _Nullable)processingTimeMs2 resultCode:(int32_t)resultCode resultMessage:(NSString * _Nullable)resultMessage measurementValid:(BOOL)measurementValid image:(NSString * _Nullable)image imageCropped:(NSString * _Nullable)imageCropped __attribute__((swift_name("init(id:deviceGuid:channelNo:createdAt:replacedAt:processedAt:resultMeasurement:processingTimeMs:resultMeasurement2:processingTimeMs2:resultCode:resultMessage:measurementValid:image:imageCropped:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreImpulseCounterPhotoDto *)doCopyId:(NSString *)id deviceGuid:(NSString *)deviceGuid channelNo:(int32_t)channelNo createdAt:(NSString *)createdAt replacedAt:(NSString * _Nullable)replacedAt processedAt:(NSString * _Nullable)processedAt resultMeasurement:(SharedCoreInt * _Nullable)resultMeasurement processingTimeMs:(SharedCoreInt * _Nullable)processingTimeMs resultMeasurement2:(SharedCoreInt * _Nullable)resultMeasurement2 processingTimeMs2:(SharedCoreInt * _Nullable)processingTimeMs2 resultCode:(int32_t)resultCode resultMessage:(NSString * _Nullable)resultMessage measurementValid:(BOOL)measurementValid image:(NSString * _Nullable)image imageCropped:(NSString * _Nullable)imageCropped __attribute__((swift_name("doCopy(id:deviceGuid:channelNo:createdAt:replacedAt:processedAt:resultMeasurement:processingTimeMs:resultMeasurement2:processingTimeMs2:resultCode:resultMessage:measurementValid:image:imageCropped:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("UserIconDto")))
@interface SharedCoreUserIconDto : SharedCoreBase
@property (readonly) int32_t functionId __attribute__((swift_name("functionId")));
@property (readonly) int32_t id __attribute__((swift_name("id")));
@property (readonly) NSArray<NSString *> *images __attribute__((swift_name("images")));
@property (readonly) NSArray<NSString *> * _Nullable imagesDark __attribute__((swift_name("imagesDark")));
- (instancetype)initWithId:(int32_t)id functionId:(int32_t)functionId images:(NSArray<NSString *> *)images imagesDark:(NSArray<NSString *> * _Nullable)imagesDark __attribute__((swift_name("init(id:functionId:images:imagesDark:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreUserIconDto *)doCopyId:(int32_t)id functionId:(int32_t)functionId images:(NSArray<NSString *> *)images imagesDark:(NSArray<NSString *> * _Nullable)imagesDark __attribute__((swift_name("doCopy(id:functionId:images:imagesDark:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (SharedCoreKotlinByteArray * _Nullable)imageIndex:(int32_t)index __attribute__((swift_name("image(index:)")));
- (SharedCoreKotlinByteArray * _Nullable)imageDarkIndex:(int32_t)index __attribute__((swift_name("imageDark(index:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("ChannelDto")))
@protocol SharedCoreChannelDto
@required
@property (readonly) int32_t remoteId __attribute__((swift_name("remoteId")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DefaultChannelDto")))
@interface SharedCoreDefaultChannelDto : SharedCoreBase <SharedCoreChannelDto>
@property (readonly) int32_t remoteId __attribute__((swift_name("remoteId")));
- (instancetype)initWithRemoteId:(int32_t)remoteId __attribute__((swift_name("init(remoteId:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreDefaultChannelDto *)doCopyRemoteId:(int32_t)remoteId __attribute__((swift_name("doCopy(remoteId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ElectricityChannelDto")))
@interface SharedCoreElectricityChannelDto : SharedCoreBase <SharedCoreChannelDto>
@property (readonly) SharedCoreElectricityMeterConfigDto *config __attribute__((swift_name("config")));
@property (readonly) int32_t remoteId __attribute__((swift_name("remoteId")));
- (instancetype)initWithRemoteId:(int32_t)remoteId config:(SharedCoreElectricityMeterConfigDto *)config __attribute__((swift_name("init(remoteId:config:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreElectricityChannelDto *)doCopyRemoteId:(int32_t)remoteId config:(SharedCoreElectricityMeterConfigDto *)config __attribute__((swift_name("doCopy(remoteId:config:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ElectricityMeterConfigDto")))
@interface SharedCoreElectricityMeterConfigDto : SharedCoreBase
@property (readonly) NSString *currency __attribute__((swift_name("currency")));
@property (readonly) BOOL currentLoggerEnabled __attribute__((swift_name("currentLoggerEnabled")));
@property (readonly) BOOL powerActiveLoggerEnabled __attribute__((swift_name("powerActiveLoggerEnabled")));
@property (readonly) float pricePerUnit __attribute__((swift_name("pricePerUnit")));
@property (readonly) BOOL voltageLoggerEnabled __attribute__((swift_name("voltageLoggerEnabled")));
- (instancetype)initWithPricePerUnit:(float)pricePerUnit currency:(NSString *)currency voltageLoggerEnabled:(BOOL)voltageLoggerEnabled currentLoggerEnabled:(BOOL)currentLoggerEnabled powerActiveLoggerEnabled:(BOOL)powerActiveLoggerEnabled __attribute__((swift_name("init(pricePerUnit:currency:voltageLoggerEnabled:currentLoggerEnabled:powerActiveLoggerEnabled:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreElectricityMeterConfigDto *)doCopyPricePerUnit:(float)pricePerUnit currency:(NSString *)currency voltageLoggerEnabled:(BOOL)voltageLoggerEnabled currentLoggerEnabled:(BOOL)currentLoggerEnabled powerActiveLoggerEnabled:(BOOL)powerActiveLoggerEnabled __attribute__((swift_name("doCopy(pricePerUnit:currency:voltageLoggerEnabled:currentLoggerEnabled:powerActiveLoggerEnabled:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ShadingSystemValue.Companion")))
@interface SharedCoreShadingSystemValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreShadingSystemValueCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) int32_t INVALID_VALUE __attribute__((swift_name("INVALID_VALUE")));
@property (readonly) int32_t MAX_VALUE __attribute__((swift_name("MAX_VALUE")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaShadingSystemFlag")))
@interface SharedCoreSuplaShadingSystemFlag : SharedCoreKotlinEnum<SharedCoreSuplaShadingSystemFlag *>
@property (class, readonly, getter=companion) SharedCoreSuplaShadingSystemFlagCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaShadingSystemFlag *tiltIsSet __attribute__((swift_name("tiltIsSet")));
@property (class, readonly) SharedCoreSuplaShadingSystemFlag *calibrationFailed __attribute__((swift_name("calibrationFailed")));
@property (class, readonly) SharedCoreSuplaShadingSystemFlag *calibrationLost __attribute__((swift_name("calibrationLost")));
@property (class, readonly) SharedCoreSuplaShadingSystemFlag *motorProblem __attribute__((swift_name("motorProblem")));
@property (class, readonly) SharedCoreSuplaShadingSystemFlag *calibrationInProgress __attribute__((swift_name("calibrationInProgress")));
@property (class, readonly) NSArray<SharedCoreSuplaShadingSystemFlag *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaShadingSystemFlag *> *)values __attribute__((swift_name("values()")));
- (SharedCoreChannelIssueItem * _Nullable)asChannelIssues __attribute__((swift_name("asChannelIssues()")));
- (BOOL)isIssueFlag __attribute__((swift_name("isIssueFlag()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaShadingSystemFlag.Companion")))
@interface SharedCoreSuplaShadingSystemFlagCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaShadingSystemFlagCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (NSArray<SharedCoreSuplaShadingSystemFlag *> *)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((swift_name("KotlinThrowable")))
@interface SharedCoreKotlinThrowable : SharedCoreBase
@property (readonly) SharedCoreKotlinThrowable * _Nullable cause __attribute__((swift_name("cause")));
@property (readonly) NSString * _Nullable message __attribute__((swift_name("message")));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));

/**
 * @note annotations
 *   kotlin.experimental.ExperimentalNativeApi
*/
- (SharedCoreKotlinArray<NSString *> *)getStackTrace __attribute__((swift_name("getStackTrace()")));
- (void)printStackTrace __attribute__((swift_name("printStackTrace()")));
- (NSString *)description __attribute__((swift_name("description()")));
- (NSError *)asError __attribute__((swift_name("asError()")));
@end

__attribute__((swift_name("KotlinException")))
@interface SharedCoreKotlinException : SharedCoreKotlinThrowable
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("KotlinRuntimeException")))
@interface SharedCoreKotlinRuntimeException : SharedCoreKotlinException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("KotlinIllegalStateException")))
@interface SharedCoreKotlinIllegalStateException : SharedCoreKotlinRuntimeException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("IllegalEvent")))
@interface SharedCoreIllegalEvent : SharedCoreKotlinIllegalStateException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
- (instancetype)initWithCause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalAddWizardFinishedEvent")))
@interface SharedCoreIllegalEventIllegalAddWizardFinishedEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalAddWizardStartedEvent")))
@interface SharedCoreIllegalEventIllegalAddWizardStartedEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalAddWizardStoppedEvent")))
@interface SharedCoreIllegalEventIllegalAddWizardStoppedEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalCancelEvent")))
@interface SharedCoreIllegalEventIllegalCancelEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalConnectedEvent")))
@interface SharedCoreIllegalEventIllegalConnectedEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalConnectingEvent")))
@interface SharedCoreIllegalEventIllegalConnectingEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalErrorEvent")))
@interface SharedCoreIllegalEventIllegalErrorEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalFinishEvent")))
@interface SharedCoreIllegalEventIllegalFinishEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalFirstProfileCreatedEvent")))
@interface SharedCoreIllegalEventIllegalFirstProfileCreatedEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalInitializedEvent")))
@interface SharedCoreIllegalEventIllegalInitializedEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalLockEvent")))
@interface SharedCoreIllegalEventIllegalLockEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalLoginDataProvidedEvent")))
@interface SharedCoreIllegalEventIllegalLoginDataProvidedEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalNoAccountEvent")))
@interface SharedCoreIllegalEventIllegalNoAccountEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalProfileSwitchStartedEvent")))
@interface SharedCoreIllegalEventIllegalProfileSwitchStartedEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IllegalEvent.IllegalUnlockEvent")))
@interface SharedCoreIllegalEventIllegalUnlockEvent : SharedCoreIllegalEvent
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
@end


/** The platform delivers events and executes these operations on the same serial queue. */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaAppStateHolder")))
@interface SharedCoreSuplaAppStateHolder : SharedCoreBase
@property (readonly) id<SharedCoreSuplaClientSharedApi> _Nullable client __attribute__((swift_name("client")));
@property (readonly) id<SharedCoreSuplaClientState> state __attribute__((swift_name("state")));
- (instancetype)initWithPlatform:(id<SharedCoreSuplaSessionPlatform>)platform __attribute__((swift_name("init(platform:)"))) __attribute__((objc_designated_initializer));
- (void)handleEventEvent:(id<SharedCoreSuplaClientEvent>)event __attribute__((swift_name("handleEvent(event:)")));
@end

__attribute__((swift_name("SuplaClientEvent")))
@protocol SharedCoreSuplaClientEvent
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventAddWizardFinished")))
@interface SharedCoreSuplaClientEventAddWizardFinished : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventAddWizardFinished *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)addWizardFinished __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventAddWizardStarted")))
@interface SharedCoreSuplaClientEventAddWizardStarted : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (readonly) void (^onReady)(SharedCoreKotlinThrowable * _Nullable) __attribute__((swift_name("onReady")));
- (instancetype)initWithOnReady:(void (^)(SharedCoreKotlinThrowable * _Nullable))onReady __attribute__((swift_name("init(onReady:)"))) __attribute__((objc_designated_initializer));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventCancel")))
@interface SharedCoreSuplaClientEventCancel : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (readonly) id<SharedCoreSuplaClientStateReason> _Nullable reason __attribute__((swift_name("reason")));
- (instancetype)initWithReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason __attribute__((swift_name("init(reason:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientEventCancel *)doCopyReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason __attribute__((swift_name("doCopy(reason:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventConnected")))
@interface SharedCoreSuplaClientEventConnected : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventConnected *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)connected __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventConnecting")))
@interface SharedCoreSuplaClientEventConnecting : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventConnecting *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)connecting __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventDisconnectRequested")))
@interface SharedCoreSuplaClientEventDisconnectRequested : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (readonly) void (^onReady)(SharedCoreKotlinThrowable * _Nullable) __attribute__((swift_name("onReady")));
- (instancetype)initWithOnReady:(void (^)(SharedCoreKotlinThrowable * _Nullable))onReady __attribute__((swift_name("init(onReady:)"))) __attribute__((objc_designated_initializer));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventError")))
@interface SharedCoreSuplaClientEventError : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (readonly) id<SharedCoreSuplaClientStateReason> reason __attribute__((swift_name("reason")));
- (instancetype)initWithReason:(id<SharedCoreSuplaClientStateReason>)reason __attribute__((swift_name("init(reason:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientEventError *)doCopyReason:(id<SharedCoreSuplaClientStateReason>)reason __attribute__((swift_name("doCopy(reason:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventFinished")))
@interface SharedCoreSuplaClientEventFinished : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (readonly) id<SharedCoreSuplaClientSharedApi> client __attribute__((swift_name("client")));
- (instancetype)initWithClient:(id<SharedCoreSuplaClientSharedApi>)client __attribute__((swift_name("init(client:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientEventFinished *)doCopyClient:(id<SharedCoreSuplaClientSharedApi>)client __attribute__((swift_name("doCopy(client:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventFirstProfileCreated")))
@interface SharedCoreSuplaClientEventFirstProfileCreated : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventFirstProfileCreated *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)firstProfileCreated __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventInitialized")))
@interface SharedCoreSuplaClientEventInitialized : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventInitialized *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)initialized __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventLocalNetworkPermissionGranted")))
@interface SharedCoreSuplaClientEventLocalNetworkPermissionGranted : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventLocalNetworkPermissionGranted *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)localNetworkPermissionGranted __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventLock")))
@interface SharedCoreSuplaClientEventLock : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventLock *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)lock __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventLoginDataProvided")))
@interface SharedCoreSuplaClientEventLoginDataProvided : SharedCoreBase <SharedCoreSuplaClientEvent>
- (instancetype)initWithPassword:(NSString *)password __attribute__((swift_name("init(password:)"))) __attribute__((objc_designated_initializer));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventNetworkConnected")))
@interface SharedCoreSuplaClientEventNetworkConnected : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventNetworkConnected *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)networkConnected __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventNoAccount")))
@interface SharedCoreSuplaClientEventNoAccount : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventNoAccount *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)noAccount __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventOnStart")))
@interface SharedCoreSuplaClientEventOnStart : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventOnStart *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)onStart __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventOnStop")))
@interface SharedCoreSuplaClientEventOnStop : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventOnStop *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)onStop __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventProfileActivated")))
@interface SharedCoreSuplaClientEventProfileActivated : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventProfileActivated *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)profileActivated __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventProfileSwitchStarted")))
@interface SharedCoreSuplaClientEventProfileSwitchStarted : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (readonly) void (^onReady)(SharedCoreKotlinThrowable * _Nullable) __attribute__((swift_name("onReady")));
- (instancetype)initWithOnReady:(void (^)(SharedCoreKotlinThrowable * _Nullable))onReady __attribute__((swift_name("init(onReady:)"))) __attribute__((objc_designated_initializer));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventRetryRequested")))
@interface SharedCoreSuplaClientEventRetryRequested : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventRetryRequested *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)retryRequested __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventStopNotNeeded")))
@interface SharedCoreSuplaClientEventStopNotNeeded : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventStopNotNeeded *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)stopNotNeeded __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventStopRequested")))
@interface SharedCoreSuplaClientEventStopRequested : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (readonly) BOOL lockRequested __attribute__((swift_name("lockRequested")));
@property (readonly) id<SharedCoreSuplaClientStateReason> reason __attribute__((swift_name("reason")));
- (instancetype)initWithReason:(id<SharedCoreSuplaClientStateReason>)reason lockRequested:(BOOL)lockRequested __attribute__((swift_name("init(reason:lockRequested:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientEventStopRequested *)doCopyReason:(id<SharedCoreSuplaClientStateReason>)reason lockRequested:(BOOL)lockRequested __attribute__((swift_name("doCopy(reason:lockRequested:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientEventUnlock")))
@interface SharedCoreSuplaClientEventUnlock : SharedCoreBase <SharedCoreSuplaClientEvent>
@property (class, readonly, getter=shared) SharedCoreSuplaClientEventUnlock *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)unlock __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("SuplaClientState")))
@protocol SharedCoreSuplaClientState
@required
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (void)onEnterHolder:(SharedCoreSuplaAppStateHolder *)holder event:(id<SharedCoreSuplaClientEvent>)event __attribute__((swift_name("onEnter(holder:event:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateAddingDevice")))
@interface SharedCoreSuplaClientStateAddingDevice : SharedCoreBase <SharedCoreSuplaClientState>
@property (readonly) BOOL finishRequested __attribute__((swift_name("finishRequested")));
@property (readonly) BOOL lockRequested __attribute__((swift_name("lockRequested")));
@property (readonly) BOOL waitingForClient __attribute__((swift_name("waitingForClient")));
- (instancetype)initWithWaitingForClient:(BOOL)waitingForClient lockRequested:(BOOL)lockRequested finishRequested:(BOOL)finishRequested __attribute__((swift_name("init(waitingForClient:lockRequested:finishRequested:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateAddingDevice *)doCopyWaitingForClient:(BOOL)waitingForClient lockRequested:(BOOL)lockRequested finishRequested:(BOOL)finishRequested __attribute__((swift_name("doCopy(waitingForClient:lockRequested:finishRequested:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (void)onEnterHolder:(SharedCoreSuplaAppStateHolder *)holder event:(id<SharedCoreSuplaClientEvent>)event __attribute__((swift_name("onEnter(holder:event:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateConnected")))
@interface SharedCoreSuplaClientStateConnected : SharedCoreBase <SharedCoreSuplaClientState>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateConnected *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)connected __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateConnecting")))
@interface SharedCoreSuplaClientStateConnecting : SharedCoreBase <SharedCoreSuplaClientState>
@property (readonly) id<SharedCoreSuplaClientStateReason> _Nullable reason __attribute__((swift_name("reason")));
- (instancetype)initWithReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason __attribute__((swift_name("init(reason:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateConnecting *)doCopyReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason __attribute__((swift_name("doCopy(reason:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateDisconnecting")))
@interface SharedCoreSuplaClientStateDisconnecting : SharedCoreBase <SharedCoreSuplaClientState>
@property (readonly) BOOL disconnectRequested __attribute__((swift_name("disconnectRequested")));
@property (readonly) id<SharedCoreSuplaClientStateReason> _Nullable reason __attribute__((swift_name("reason")));
- (instancetype)initWithReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason disconnectRequested:(BOOL)disconnectRequested __attribute__((swift_name("init(reason:disconnectRequested:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateDisconnecting *)doCopyReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason disconnectRequested:(BOOL)disconnectRequested __attribute__((swift_name("doCopy(reason:disconnectRequested:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (void)onEnterHolder:(SharedCoreSuplaAppStateHolder *)holder event:(id<SharedCoreSuplaClientEvent>)event __attribute__((swift_name("onEnter(holder:event:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateFinished")))
@interface SharedCoreSuplaClientStateFinished : SharedCoreBase <SharedCoreSuplaClientState>
@property (readonly) id<SharedCoreSuplaClientStateReason> _Nullable reason __attribute__((swift_name("reason")));
- (instancetype)initWithReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason __attribute__((swift_name("init(reason:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateFinished *)doCopyReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason __attribute__((swift_name("doCopy(reason:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateFirstProfileCreation")))
@interface SharedCoreSuplaClientStateFirstProfileCreation : SharedCoreBase <SharedCoreSuplaClientState>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateFirstProfileCreation *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)firstProfileCreation __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateInitialization")))
@interface SharedCoreSuplaClientStateInitialization : SharedCoreBase <SharedCoreSuplaClientState>
@property (readonly) BOOL initialized __attribute__((swift_name("initialized")));
- (instancetype)initWithInitialized:(BOOL)initialized __attribute__((swift_name("init(initialized:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateInitialization *)doCopyInitialized:(BOOL)initialized __attribute__((swift_name("doCopy(initialized:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (void)onEnterHolder:(SharedCoreSuplaAppStateHolder *)holder event:(id<SharedCoreSuplaClientEvent>)event __attribute__((swift_name("onEnter(holder:event:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateInitializationFailed")))
@interface SharedCoreSuplaClientStateInitializationFailed : SharedCoreBase <SharedCoreSuplaClientState>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateInitializationFailed *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)initializationFailed __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateLocked")))
@interface SharedCoreSuplaClientStateLocked : SharedCoreBase <SharedCoreSuplaClientState>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateLocked *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)locked __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateLocking")))
@interface SharedCoreSuplaClientStateLocking : SharedCoreBase <SharedCoreSuplaClientState>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateLocking *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)locking __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (void)onEnterHolder:(SharedCoreSuplaAppStateHolder *)holder event:(id<SharedCoreSuplaClientEvent>)event __attribute__((swift_name("onEnter(holder:event:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("SuplaClientStateReason")))
@protocol SharedCoreSuplaClientStateReason
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateReasonAddWizardStarted")))
@interface SharedCoreSuplaClientStateReasonAddWizardStarted : SharedCoreBase <SharedCoreSuplaClientStateReason>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateReasonAddWizardStarted *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)addWizardStarted __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateReasonAppInBackground")))
@interface SharedCoreSuplaClientStateReasonAppInBackground : SharedCoreBase <SharedCoreSuplaClientStateReason>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateReasonAppInBackground *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)appInBackground __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateReasonClientStartFailed")))
@interface SharedCoreSuplaClientStateReasonClientStartFailed : SharedCoreBase <SharedCoreSuplaClientStateReason>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateReasonClientStartFailed *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)clientStartFailed __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateReasonConnectionError")))
@interface SharedCoreSuplaClientStateReasonConnectionError : SharedCoreBase <SharedCoreSuplaClientStateReason>
@property (readonly) int32_t code __attribute__((swift_name("code")));
- (instancetype)initWithCode:(int32_t)code __attribute__((swift_name("init(code:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateReasonConnectionError *)doCopyCode:(int32_t)code __attribute__((swift_name("doCopy(code:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateReasonLocalNetworkPermissionNeeded")))
@interface SharedCoreSuplaClientStateReasonLocalNetworkPermissionNeeded : SharedCoreBase <SharedCoreSuplaClientStateReason>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateReasonLocalNetworkPermissionNeeded *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)localNetworkPermissionNeeded __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateReasonLockSettingsUnavailable")))
@interface SharedCoreSuplaClientStateReasonLockSettingsUnavailable : SharedCoreBase <SharedCoreSuplaClientStateReason>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateReasonLockSettingsUnavailable *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)lockSettingsUnavailable __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateReasonNoNetwork")))
@interface SharedCoreSuplaClientStateReasonNoNetwork : SharedCoreBase <SharedCoreSuplaClientStateReason>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateReasonNoNetwork *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)noNetwork __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateReasonProfileSwitchFailed")))
@interface SharedCoreSuplaClientStateReasonProfileSwitchFailed : SharedCoreBase <SharedCoreSuplaClientStateReason>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateReasonProfileSwitchFailed *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)profileSwitchFailed __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateReasonRegisterError")))
@interface SharedCoreSuplaClientStateReasonRegisterError : SharedCoreBase <SharedCoreSuplaClientStateReason>
@property (readonly) int32_t code __attribute__((swift_name("code")));
- (instancetype)initWithCode:(int32_t)code __attribute__((swift_name("init(code:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateReasonRegisterError *)doCopyCode:(int32_t)code __attribute__((swift_name("doCopy(code:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)shouldAuthorize __attribute__((swift_name("shouldAuthorize()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateReasonVersionError")))
@interface SharedCoreSuplaClientStateReasonVersionError : SharedCoreBase <SharedCoreSuplaClientStateReason>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateReasonVersionError *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)versionError __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateStarting")))
@interface SharedCoreSuplaClientStateStarting : SharedCoreBase <SharedCoreSuplaClientState>
@property (readonly) id<SharedCoreSuplaClientStateReason> _Nullable reason __attribute__((swift_name("reason")));
- (instancetype)initWithReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason __attribute__((swift_name("init(reason:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateStarting *)doCopyReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason __attribute__((swift_name("doCopy(reason:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (void)onEnterHolder:(SharedCoreSuplaAppStateHolder *)holder event:(id<SharedCoreSuplaClientEvent>)event __attribute__((swift_name("onEnter(holder:event:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateSwitchingProfile")))
@interface SharedCoreSuplaClientStateSwitchingProfile : SharedCoreBase <SharedCoreSuplaClientState>
@property (readonly) BOOL lockRequested __attribute__((swift_name("lockRequested")));
- (instancetype)initWithLockRequested:(BOOL)lockRequested waitingForClient:(BOOL)waitingForClient __attribute__((swift_name("init(lockRequested:waitingForClient:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateSwitchingProfile *)doCopyLockRequested:(BOOL)lockRequested waitingForClient:(BOOL)waitingForClient __attribute__((swift_name("doCopy(lockRequested:waitingForClient:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (id<SharedCoreSuplaClientStateResult>)nextStateEvent:(id<SharedCoreSuplaClientEvent>)event foreground:(BOOL)foreground __attribute__((swift_name("nextState(event:foreground:)")));
- (void)onEnterHolder:(SharedCoreSuplaAppStateHolder *)holder event:(id<SharedCoreSuplaClientEvent>)event __attribute__((swift_name("onEnter(holder:event:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("SuplaClientStateResult")))
@protocol SharedCoreSuplaClientStateResult
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateResultRejected")))
@interface SharedCoreSuplaClientStateResultRejected : SharedCoreBase <SharedCoreSuplaClientStateResult>
@property (readonly) SharedCoreKotlinIllegalStateException *error __attribute__((swift_name("error")));
- (instancetype)initWithError:(SharedCoreKotlinIllegalStateException *)error __attribute__((swift_name("init(error:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateResultRejected *)doCopyError:(SharedCoreKotlinIllegalStateException *)error __attribute__((swift_name("doCopy(error:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateResultStay")))
@interface SharedCoreSuplaClientStateResultStay : SharedCoreBase <SharedCoreSuplaClientStateResult>
@property (class, readonly, getter=shared) SharedCoreSuplaClientStateResultStay *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)stay __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientStateResultTransition")))
@interface SharedCoreSuplaClientStateResultTransition : SharedCoreBase <SharedCoreSuplaClientStateResult>
@property (readonly) id<SharedCoreSuplaClientState> state __attribute__((swift_name("state")));
- (instancetype)initWithState:(id<SharedCoreSuplaClientState>)state __attribute__((swift_name("init(state:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientStateResultTransition *)doCopyState:(id<SharedCoreSuplaClientState>)state __attribute__((swift_name("doCopy(state:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaResultCode")))
@interface SharedCoreSuplaResultCode : SharedCoreKotlinEnum<SharedCoreSuplaResultCode *>
@property (class, readonly, getter=companion) SharedCoreSuplaResultCodeCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaResultCode *unknown __attribute__((swift_name("unknown")));
@property (class, readonly) SharedCoreSuplaResultCode *none __attribute__((swift_name("none")));
@property (class, readonly) SharedCoreSuplaResultCode *unsupported __attribute__((swift_name("unsupported")));
@property (class, readonly) SharedCoreSuplaResultCode *false_ __attribute__((swift_name("false_")));
@property (class, readonly) SharedCoreSuplaResultCode *true_ __attribute__((swift_name("true_")));
@property (class, readonly) SharedCoreSuplaResultCode *temporarilyUnavailable __attribute__((swift_name("temporarilyUnavailable")));
@property (class, readonly) SharedCoreSuplaResultCode *badCredentials __attribute__((swift_name("badCredentials")));
@property (class, readonly) SharedCoreSuplaResultCode *locationConflict __attribute__((swift_name("locationConflict")));
@property (class, readonly) SharedCoreSuplaResultCode *channelConflict __attribute__((swift_name("channelConflict")));
@property (class, readonly) SharedCoreSuplaResultCode *deviceDisabled __attribute__((swift_name("deviceDisabled")));
@property (class, readonly) SharedCoreSuplaResultCode *accessIdDisabled __attribute__((swift_name("accessIdDisabled")));
@property (class, readonly) SharedCoreSuplaResultCode *locationDisabled __attribute__((swift_name("locationDisabled")));
@property (class, readonly) SharedCoreSuplaResultCode *clientDisabled __attribute__((swift_name("clientDisabled")));
@property (class, readonly) SharedCoreSuplaResultCode *clientLimitExceeded __attribute__((swift_name("clientLimitExceeded")));
@property (class, readonly) SharedCoreSuplaResultCode *deviceLimitExceeded __attribute__((swift_name("deviceLimitExceeded")));
@property (class, readonly) SharedCoreSuplaResultCode *guidError __attribute__((swift_name("guidError")));
@property (class, readonly) SharedCoreSuplaResultCode *deviceLocked __attribute__((swift_name("deviceLocked")));
@property (class, readonly) SharedCoreSuplaResultCode *registrationDisabled __attribute__((swift_name("registrationDisabled")));
@property (class, readonly) SharedCoreSuplaResultCode *accessIdNotAssigned __attribute__((swift_name("accessIdNotAssigned")));
@property (class, readonly) SharedCoreSuplaResultCode *authKeyError __attribute__((swift_name("authKeyError")));
@property (class, readonly) SharedCoreSuplaResultCode *noLocationAvailable __attribute__((swift_name("noLocationAvailable")));
@property (class, readonly) SharedCoreSuplaResultCode *userConflict __attribute__((swift_name("userConflict")));
@property (class, readonly) SharedCoreSuplaResultCode *unauthorized __attribute__((swift_name("unauthorized")));
@property (class, readonly) SharedCoreSuplaResultCode *authorized __attribute__((swift_name("authorized")));
@property (class, readonly) SharedCoreSuplaResultCode *notAllowed __attribute__((swift_name("notAllowed")));
@property (class, readonly) SharedCoreSuplaResultCode *channelNotFound __attribute__((swift_name("channelNotFound")));
@property (class, readonly) SharedCoreSuplaResultCode *unknownError __attribute__((swift_name("unknownError")));
@property (class, readonly) SharedCoreSuplaResultCode *denyChannelBelongToGroup __attribute__((swift_name("denyChannelBelongToGroup")));
@property (class, readonly) SharedCoreSuplaResultCode *denyChannelHasSchedule __attribute__((swift_name("denyChannelHasSchedule")));
@property (class, readonly) SharedCoreSuplaResultCode *denyChannelIsAssociatedWithScene __attribute__((swift_name("denyChannelIsAssociatedWithScene")));
@property (class, readonly) SharedCoreSuplaResultCode *denyChannelIsAssociatedWithActionTrigger __attribute__((swift_name("denyChannelIsAssociatedWithActionTrigger")));
@property (class, readonly) SharedCoreSuplaResultCode *inactive __attribute__((swift_name("inactive")));
@property (class, readonly) SharedCoreSuplaResultCode *cfgModeRequested __attribute__((swift_name("cfgModeRequested")));
@property (class, readonly) SharedCoreSuplaResultCode *actionUnsupported __attribute__((swift_name("actionUnsupported")));
@property (class, readonly) SharedCoreSuplaResultCode *subjectNotFound __attribute__((swift_name("subjectNotFound")));
@property (class, readonly) SharedCoreSuplaResultCode *incorrectParameters __attribute__((swift_name("incorrectParameters")));
@property (class, readonly) SharedCoreSuplaResultCode *clientNotExists __attribute__((swift_name("clientNotExists")));
@property (class, readonly) SharedCoreSuplaResultCode *countryRejected __attribute__((swift_name("countryRejected")));
@property (class, readonly) SharedCoreSuplaResultCode *channelIsOffline __attribute__((swift_name("channelIsOffline")));
@property (class, readonly) SharedCoreSuplaResultCode *notRegistered __attribute__((swift_name("notRegistered")));
@property (class, readonly) SharedCoreSuplaResultCode *denyChannelIsAssociatedWithVbt __attribute__((swift_name("denyChannelIsAssociatedWithVbt")));
@property (class, readonly) SharedCoreSuplaResultCode *denyChannelIsAssociatedWithPush __attribute__((swift_name("denyChannelIsAssociatedWithPush")));
@property (class, readonly) SharedCoreSuplaResultCode *restartRequested __attribute__((swift_name("restartRequested")));
@property (class, readonly) SharedCoreSuplaResultCode *identifyRequested __attribute__((swift_name("identifyRequested")));
@property (class, readonly) SharedCoreSuplaResultCode *malformedEmail __attribute__((swift_name("malformedEmail")));
@property (class, readonly) NSArray<SharedCoreSuplaResultCode *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaResultCode *> *)values __attribute__((swift_name("values()")));
- (id<SharedCoreLocalizedString>)messageIsLogin:(BOOL)isLogin __attribute__((swift_name("message(isLogin:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaResultCode.Companion")))
@interface SharedCoreSuplaResultCodeCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaResultCodeCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreSuplaResultCode *)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((swift_name("SuplaSessionPlatform")))
@protocol SharedCoreSuplaSessionPlatform
@required
- (id<SharedCoreSuplaClientSharedApi>)buildAndStartClientPassword:(NSString * _Nullable)password __attribute__((swift_name("buildAndStartClient(password:)")));
- (BOOL)isSameClientCurrent:(id<SharedCoreSuplaClientSharedApi>)current finished:(id<SharedCoreSuplaClientSharedApi>)finished __attribute__((swift_name("isSameClient(current:finished:)")));
- (void)publishStateState:(id<SharedCoreSuplaClientState>)state __attribute__((swift_name("publishState(state:)")));
- (void)reportClientStartFailureError:(SharedCoreKotlinThrowable *)error __attribute__((swift_name("reportClientStartFailure(error:)")));
- (void)scheduleInitialization __attribute__((swift_name("scheduleInitialization()")));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("TemperatureUnit")))
@interface SharedCoreTemperatureUnit : SharedCoreKotlinEnum<SharedCoreTemperatureUnit *>
@property (class, readonly, getter=companion) SharedCoreTemperatureUnitCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreTemperatureUnit *celsius __attribute__((swift_name("celsius")));
@property (class, readonly) SharedCoreTemperatureUnit *fahrenheit __attribute__((swift_name("fahrenheit")));
@property (class, readonly) NSArray<SharedCoreTemperatureUnit *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *rawValue __attribute__((swift_name("rawValue")));
@property (readonly) SharedCoreValueUnit *valueUnit __attribute__((swift_name("valueUnit")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreTemperatureUnit *> *)values __attribute__((swift_name("values()")));
- (int32_t)position __attribute__((swift_name("position()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("TemperatureUnit.Companion")))
@interface SharedCoreTemperatureUnitCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreTemperatureUnitCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreTemperatureUnit *)forPositionPosition:(int32_t)position __attribute__((swift_name("forPosition(position:)")));
- (SharedCoreTemperatureUnit *)fromValueValue:(NSString * _Nullable)value __attribute__((swift_name("fromValue(value:)")));
- (id<SharedCoreKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
- (id<SharedCoreKotlinx_serialization_coreKSerializer>)serializerTypeParamsSerializers:(SharedCoreKotlinArray<id<SharedCoreKotlinx_serialization_coreKSerializer>> *)typeParamsSerializers __attribute__((swift_name("serializer(typeParamsSerializers:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaValveFlag")))
@interface SharedCoreSuplaValveFlag : SharedCoreKotlinEnum<SharedCoreSuplaValveFlag *>
@property (class, readonly, getter=companion) SharedCoreSuplaValveFlagCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreSuplaValveFlag *flooding __attribute__((swift_name("flooding")));
@property (class, readonly) SharedCoreSuplaValveFlag *manuallyClosed __attribute__((swift_name("manuallyClosed")));
@property (class, readonly) SharedCoreSuplaValveFlag *motorProblem __attribute__((swift_name("motorProblem")));
@property (class, readonly) NSArray<SharedCoreSuplaValveFlag *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value_ __attribute__((swift_name("value_")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreSuplaValveFlag *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaValveFlag.Companion")))
@interface SharedCoreSuplaValveFlagCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaValveFlagCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (NSArray<SharedCoreSuplaValveFlag *> *)fromValue:(int32_t)value __attribute__((swift_name("from(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValveValue")))
@interface SharedCoreValveValue : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreValveValueCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) int32_t closed __attribute__((swift_name("closed")));
@property (readonly) NSArray<SharedCoreSuplaValveFlag *> *flags __attribute__((swift_name("flags")));
@property (readonly) SharedCoreSuplaChannelAvailabilityStatus *status __attribute__((swift_name("status")));
- (instancetype)initWithStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status closed:(int32_t)closed flags:(NSArray<SharedCoreSuplaValveFlag *> *)flags __attribute__((swift_name("init(status:closed:flags:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreValveValue *)doCopyStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status closed:(int32_t)closed flags:(NSArray<SharedCoreSuplaValveFlag *> *)flags __attribute__((swift_name("doCopy(status:closed:flags:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isClosed __attribute__((swift_name("isClosed()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValveValue.Companion")))
@interface SharedCoreValveValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreValveValueCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
- (SharedCoreValveValue *)fromStatus:(SharedCoreSuplaChannelAvailabilityStatus *)status bytes:(SharedCoreKotlinByteArray *)bytes __attribute__((swift_name("from(status:bytes:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Base64Helper")))
@interface SharedCoreBase64Helper : SharedCoreBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (SharedCoreKotlinByteArray *)decodeData:(NSString *)data __attribute__((swift_name("decode(data:)")));
- (NSString *)encodeData:(SharedCoreKotlinByteArray *)data __attribute__((swift_name("encode(data:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Icon")))
@interface SharedCoreIcon : SharedCoreKotlinEnum<SharedCoreIcon *>
@property (class, readonly) SharedCoreIcon *addWizardError __attribute__((swift_name("addWizardError")));
@property (class, readonly) NSArray<SharedCoreIcon *> *entries __attribute__((swift_name("entries")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreIcon *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((swift_name("LocalizedString")))
@protocol SharedCoreLocalizedString
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LocalizedStringConstant")))
@interface SharedCoreLocalizedStringConstant : SharedCoreBase <SharedCoreLocalizedString>
@property (readonly) NSString *text __attribute__((swift_name("text")));
- (instancetype)initWithText:(NSString *)text __attribute__((swift_name("init(text:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreLocalizedStringConstant *)doCopyText:(NSString *)text __attribute__((swift_name("doCopy(text:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LocalizedStringEmpty")))
@interface SharedCoreLocalizedStringEmpty : SharedCoreBase <SharedCoreLocalizedString>
@property (class, readonly, getter=shared) SharedCoreLocalizedStringEmpty *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)empty __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LocalizedStringWithFormat")))
@interface SharedCoreLocalizedStringWithFormat : SharedCoreBase <SharedCoreLocalizedString>
@property (readonly) NSArray<id> *arguments __attribute__((swift_name("arguments")));
@property (readonly) NSString *format __attribute__((swift_name("format")));
- (instancetype)initWithFormat:(NSString *)format arguments:(NSArray<id> *)arguments __attribute__((swift_name("init(format:arguments:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreLocalizedStringWithFormat *)doCopyFormat:(NSString *)format arguments:(NSArray<id> *)arguments __attribute__((swift_name("doCopy(format:arguments:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LocalizedStringWithId")))
@interface SharedCoreLocalizedStringWithId : SharedCoreBase <SharedCoreLocalizedString>
@property (readonly) NSArray<id> *arguments __attribute__((swift_name("arguments")));
@property (readonly) SharedCoreLocalizedStringId *id __attribute__((swift_name("id")));
- (instancetype)initWithId:(SharedCoreLocalizedStringId *)id arguments:(NSArray<id> *)arguments __attribute__((swift_name("init(id:arguments:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreLocalizedStringWithId *)doCopyId:(SharedCoreLocalizedStringId *)id arguments:(NSArray<id> *)arguments __attribute__((swift_name("doCopy(id:arguments:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LocalizedStringId")))
@interface SharedCoreLocalizedStringId : SharedCoreKotlinEnum<SharedCoreLocalizedStringId *>
@property (class, readonly) SharedCoreLocalizedStringId *generalTurnOn __attribute__((swift_name("generalTurnOn")));
@property (class, readonly) SharedCoreLocalizedStringId *generalTurnOff __attribute__((swift_name("generalTurnOff")));
@property (class, readonly) SharedCoreLocalizedStringId *generalOpen __attribute__((swift_name("generalOpen")));
@property (class, readonly) SharedCoreLocalizedStringId *generalClose __attribute__((swift_name("generalClose")));
@property (class, readonly) SharedCoreLocalizedStringId *generalOpenClose __attribute__((swift_name("generalOpenClose")));
@property (class, readonly) SharedCoreLocalizedStringId *generalShut __attribute__((swift_name("generalShut")));
@property (class, readonly) SharedCoreLocalizedStringId *generalReveal __attribute__((swift_name("generalReveal")));
@property (class, readonly) SharedCoreLocalizedStringId *generalCollapse __attribute__((swift_name("generalCollapse")));
@property (class, readonly) SharedCoreLocalizedStringId *generalExpand __attribute__((swift_name("generalExpand")));
@property (class, readonly) SharedCoreLocalizedStringId *generalLock __attribute__((swift_name("generalLock")));
@property (class, readonly) SharedCoreLocalizedStringId *generalUnlock __attribute__((swift_name("generalUnlock")));
@property (class, readonly) SharedCoreLocalizedStringId *generalLocked __attribute__((swift_name("generalLocked")));
@property (class, readonly) SharedCoreLocalizedStringId *generalUnlocked __attribute__((swift_name("generalUnlocked")));
@property (class, readonly) SharedCoreLocalizedStringId *generalYes __attribute__((swift_name("generalYes")));
@property (class, readonly) SharedCoreLocalizedStringId *generalNo __attribute__((swift_name("generalNo")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionOpenSensorGateway __attribute__((swift_name("channelCaptionOpenSensorGateway")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionControllingTheGatewayLock __attribute__((swift_name("channelCaptionControllingTheGatewayLock")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionOpenSensorGate __attribute__((swift_name("channelCaptionOpenSensorGate")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionControllingTheGate __attribute__((swift_name("channelCaptionControllingTheGate")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionOpenSensorGarageDoor __attribute__((swift_name("channelCaptionOpenSensorGarageDoor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionControllingTheGarageDoor __attribute__((swift_name("channelCaptionControllingTheGarageDoor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionOpenSensorDoor __attribute__((swift_name("channelCaptionOpenSensorDoor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionControllingTheDoorLock __attribute__((swift_name("channelCaptionControllingTheDoorLock")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionOpenSensorRollerShutter __attribute__((swift_name("channelCaptionOpenSensorRollerShutter")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionOpenSensorRoofWindow __attribute__((swift_name("channelCaptionOpenSensorRoofWindow")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionControllingTheRollerShutter __attribute__((swift_name("channelCaptionControllingTheRollerShutter")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionControllingTheRoofWindow __attribute__((swift_name("channelCaptionControllingTheRoofWindow")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionControllingTheFacadeBlind __attribute__((swift_name("channelCaptionControllingTheFacadeBlind")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionPowerSwitch __attribute__((swift_name("channelCaptionPowerSwitch")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionLightswitch __attribute__((swift_name("channelCaptionLightswitch")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionThermometer __attribute__((swift_name("channelCaptionThermometer")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionHumidity __attribute__((swift_name("channelCaptionHumidity")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionHumidityAndTemperature __attribute__((swift_name("channelCaptionHumidityAndTemperature")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionWindSensor __attribute__((swift_name("channelCaptionWindSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionPressureSensor __attribute__((swift_name("channelCaptionPressureSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionRainSensor __attribute__((swift_name("channelCaptionRainSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionWeightSensor __attribute__((swift_name("channelCaptionWeightSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionNoLiquidSensor __attribute__((swift_name("channelCaptionNoLiquidSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionDimmer __attribute__((swift_name("channelCaptionDimmer")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionRgbLighting __attribute__((swift_name("channelCaptionRgbLighting")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionDimmerAndRgbLighting __attribute__((swift_name("channelCaptionDimmerAndRgbLighting")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionDepthSensor __attribute__((swift_name("channelCaptionDepthSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionDistanceSensor __attribute__((swift_name("channelCaptionDistanceSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionOpeningSensorWindow __attribute__((swift_name("channelCaptionOpeningSensorWindow")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionHotelCardSensor __attribute__((swift_name("channelCaptionHotelCardSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionAlarmArmamentSensor __attribute__((swift_name("channelCaptionAlarmArmamentSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionMailSensor __attribute__((swift_name("channelCaptionMailSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionStaircaseTimer __attribute__((swift_name("channelCaptionStaircaseTimer")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionIcGasMeter __attribute__((swift_name("channelCaptionIcGasMeter")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionIcWaterMeter __attribute__((swift_name("channelCaptionIcWaterMeter")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionIcHeatMeter __attribute__((swift_name("channelCaptionIcHeatMeter")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionThermostatHeatpolHomeplus __attribute__((swift_name("channelCaptionThermostatHeatpolHomeplus")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionValve __attribute__((swift_name("channelCaptionValve")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionGeneralPurposeMeasurement __attribute__((swift_name("channelCaptionGeneralPurposeMeasurement")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionGeneralPurposeMeter __attribute__((swift_name("channelCaptionGeneralPurposeMeter")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionThermostat __attribute__((swift_name("channelCaptionThermostat")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionHvacHrv __attribute__((swift_name("channelCaptionHvacHrv")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionElectricityMeter __attribute__((swift_name("channelCaptionElectricityMeter")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionDigiglass __attribute__((swift_name("channelCaptionDigiglass")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionTerraceAwning __attribute__((swift_name("channelCaptionTerraceAwning")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionProjectorScreen __attribute__((swift_name("channelCaptionProjectorScreen")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionCurtain __attribute__((swift_name("channelCaptionCurtain")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionVerticalBlind __attribute__((swift_name("channelCaptionVerticalBlind")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionRollerGarageDoor __attribute__((swift_name("channelCaptionRollerGarageDoor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionPumpSwitch __attribute__((swift_name("channelCaptionPumpSwitch")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionHeatOrColdSourceSwitch __attribute__((swift_name("channelCaptionHeatOrColdSourceSwitch")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionUnknown __attribute__((swift_name("channelCaptionUnknown")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionContainer __attribute__((swift_name("channelCaptionContainer")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionSepticTank __attribute__((swift_name("channelCaptionSepticTank")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionWaterTank __attribute__((swift_name("channelCaptionWaterTank")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionContainerLevelSensor __attribute__((swift_name("channelCaptionContainerLevelSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionFloodSensor __attribute__((swift_name("channelCaptionFloodSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionMotionSensor __attribute__((swift_name("channelCaptionMotionSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionBinarySensor __attribute__((swift_name("channelCaptionBinarySensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionSmokeSensor __attribute__((swift_name("channelCaptionSmokeSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionCarbonMonoxideSensor __attribute__((swift_name("channelCaptionCarbonMonoxideSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionGasSensor __attribute__((swift_name("channelCaptionGasSensor")));
@property (class, readonly) SharedCoreLocalizedStringId *channelCaptionActionTrigger __attribute__((swift_name("channelCaptionActionTrigger")));
@property (class, readonly) SharedCoreLocalizedStringId *channelStatusAwaiting __attribute__((swift_name("channelStatusAwaiting")));
@property (class, readonly) SharedCoreLocalizedStringId *channelStatusUpdating __attribute__((swift_name("channelStatusUpdating")));
@property (class, readonly) SharedCoreLocalizedStringId *channelStatusNotAvailable __attribute__((swift_name("channelStatusNotAvailable")));
@property (class, readonly) SharedCoreLocalizedStringId *channelBatteryLow __attribute__((swift_name("channelBatteryLow")));
@property (class, readonly) SharedCoreLocalizedStringId *channelBatteryLowWithInfo __attribute__((swift_name("channelBatteryLowWithInfo")));
@property (class, readonly) SharedCoreLocalizedStringId *channelBatteryLevel __attribute__((swift_name("channelBatteryLevel")));
@property (class, readonly) SharedCoreLocalizedStringId *channelBatteryLevelWithInfo __attribute__((swift_name("channelBatteryLevelWithInfo")));
@property (class, readonly) SharedCoreLocalizedStringId *motorProblem __attribute__((swift_name("motorProblem")));
@property (class, readonly) SharedCoreLocalizedStringId *calibrationLost __attribute__((swift_name("calibrationLost")));
@property (class, readonly) SharedCoreLocalizedStringId *calibrationFailed __attribute__((swift_name("calibrationFailed")));
@property (class, readonly) SharedCoreLocalizedStringId *overcurrentWarning __attribute__((swift_name("overcurrentWarning")));
@property (class, readonly) SharedCoreLocalizedStringId *thermostatThermometerError __attribute__((swift_name("thermostatThermometerError")));
@property (class, readonly) SharedCoreLocalizedStringId *thermostatBatterCoverOpen __attribute__((swift_name("thermostatBatterCoverOpen")));
@property (class, readonly) SharedCoreLocalizedStringId *thermostatClockError __attribute__((swift_name("thermostatClockError")));
@property (class, readonly) SharedCoreLocalizedStringId *thermostatCalibrationError __attribute__((swift_name("thermostatCalibrationError")));
@property (class, readonly) SharedCoreLocalizedStringId *floodSensorActive __attribute__((swift_name("floodSensorActive")));
@property (class, readonly) SharedCoreLocalizedStringId *valveManuallyClosed __attribute__((swift_name("valveManuallyClosed")));
@property (class, readonly) SharedCoreLocalizedStringId *valveFlooding __attribute__((swift_name("valveFlooding")));
@property (class, readonly) SharedCoreLocalizedStringId *valveMotorProblem __attribute__((swift_name("valveMotorProblem")));
@property (class, readonly) SharedCoreLocalizedStringId *valveSensorOffline __attribute__((swift_name("valveSensorOffline")));
@property (class, readonly) SharedCoreLocalizedStringId *containerAlarmLevel __attribute__((swift_name("containerAlarmLevel")));
@property (class, readonly) SharedCoreLocalizedStringId *containerWarningLevel __attribute__((swift_name("containerWarningLevel")));
@property (class, readonly) SharedCoreLocalizedStringId *containerInvalidSensorState __attribute__((swift_name("containerInvalidSensorState")));
@property (class, readonly) SharedCoreLocalizedStringId *containerSoundAlarm __attribute__((swift_name("containerSoundAlarm")));
@property (class, readonly) SharedCoreLocalizedStringId *deviceRegistrationRequestTimeout __attribute__((swift_name("deviceRegistrationRequestTimeout")));
@property (class, readonly) SharedCoreLocalizedStringId *enablingRegistrationTimeout __attribute__((swift_name("enablingRegistrationTimeout")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardScanTimeout __attribute__((swift_name("addWizardScanTimeout")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardDeviceNotFound __attribute__((swift_name("addWizardDeviceNotFound")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardConnectTimeout __attribute__((swift_name("addWizardConnectTimeout")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardConfigureTimeout __attribute__((swift_name("addWizardConfigureTimeout")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardWifiError __attribute__((swift_name("addWizardWifiError")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardResultNotCompatible __attribute__((swift_name("addWizardResultNotCompatible")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardResultConnectionError __attribute__((swift_name("addWizardResultConnectionError")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardResultFailed __attribute__((swift_name("addWizardResultFailed")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardReconnectTimeout __attribute__((swift_name("addWizardReconnectTimeout")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardDeviceTemporarilyLocked __attribute__((swift_name("addWizardDeviceTemporarilyLocked")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardCertificateErrorUntrusted __attribute__((swift_name("addWizardCertificateErrorUntrusted")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardCertificateErrorExpired __attribute__((swift_name("addWizardCertificateErrorExpired")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardCertificateErrorNotYetValid __attribute__((swift_name("addWizardCertificateErrorNotYetValid")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardCertificateErrorRevoked __attribute__((swift_name("addWizardCertificateErrorRevoked")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardCertificateErrorHostMismatch __attribute__((swift_name("addWizardCertificateErrorHostMismatch")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardCertificateErrorPinMismatch __attribute__((swift_name("addWizardCertificateErrorPinMismatch")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardCertificateErrorUnsupportedSecurity __attribute__((swift_name("addWizardCertificateErrorUnsupportedSecurity")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardCertificateErrorDifferentNames __attribute__((swift_name("addWizardCertificateErrorDifferentNames")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardStatePreparing __attribute__((swift_name("addWizardStatePreparing")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardStateConnecting __attribute__((swift_name("addWizardStateConnecting")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardStateConfiguring __attribute__((swift_name("addWizardStateConfiguring")));
@property (class, readonly) SharedCoreLocalizedStringId *addWizardStateFinishing __attribute__((swift_name("addWizardStateFinishing")));
@property (class, readonly) SharedCoreLocalizedStringId *channelStateUptime __attribute__((swift_name("channelStateUptime")));
@property (class, readonly) SharedCoreLocalizedStringId *channelStateBatteryPowered __attribute__((swift_name("channelStateBatteryPowered")));
@property (class, readonly) SharedCoreLocalizedStringId *channelStateMainsPowered __attribute__((swift_name("channelStateMainsPowered")));
@property (class, readonly) SharedCoreLocalizedStringId *channelStateBatteryLowValue __attribute__((swift_name("channelStateBatteryLowValue")));
@property (class, readonly) SharedCoreLocalizedStringId *channelStateBatteryNormalValue __attribute__((swift_name("channelStateBatteryNormalValue")));
@property (class, readonly) SharedCoreLocalizedStringId *lastConnectionResetCauseUnknown __attribute__((swift_name("lastConnectionResetCauseUnknown")));
@property (class, readonly) SharedCoreLocalizedStringId *lastConnectionResetCauseActivityTimeout __attribute__((swift_name("lastConnectionResetCauseActivityTimeout")));
@property (class, readonly) SharedCoreLocalizedStringId *lastConnectionResetCauseWifiConnectionLost __attribute__((swift_name("lastConnectionResetCauseWifiConnectionLost")));
@property (class, readonly) SharedCoreLocalizedStringId *lastConnectionResetCauseServerConnectionLost __attribute__((swift_name("lastConnectionResetCauseServerConnectionLost")));
@property (class, readonly) SharedCoreLocalizedStringId *resultCodeTemporarilyUnavailable __attribute__((swift_name("resultCodeTemporarilyUnavailable")));
@property (class, readonly) SharedCoreLocalizedStringId *resultCodeClientLimitExceeded __attribute__((swift_name("resultCodeClientLimitExceeded")));
@property (class, readonly) SharedCoreLocalizedStringId *resultCodeDeviceDisabled __attribute__((swift_name("resultCodeDeviceDisabled")));
@property (class, readonly) SharedCoreLocalizedStringId *resultCodeAccessIdDisabled __attribute__((swift_name("resultCodeAccessIdDisabled")));
@property (class, readonly) SharedCoreLocalizedStringId *resultCodeRegistrationDisabled __attribute__((swift_name("resultCodeRegistrationDisabled")));
@property (class, readonly) SharedCoreLocalizedStringId *resultCodeAccessIdNotAssigned __attribute__((swift_name("resultCodeAccessIdNotAssigned")));
@property (class, readonly) SharedCoreLocalizedStringId *resultCodeInactive __attribute__((swift_name("resultCodeInactive")));
@property (class, readonly) SharedCoreLocalizedStringId *resultCodeIncorrectEmailOrPassword __attribute__((swift_name("resultCodeIncorrectEmailOrPassword")));
@property (class, readonly) SharedCoreLocalizedStringId *resultCodeBadCredentials __attribute__((swift_name("resultCodeBadCredentials")));
@property (class, readonly) SharedCoreLocalizedStringId *resultCodeUnknownError __attribute__((swift_name("resultCodeUnknownError")));
@property (class, readonly) SharedCoreLocalizedStringId *lifespanWarningReplace __attribute__((swift_name("lifespanWarningReplace")));
@property (class, readonly) SharedCoreLocalizedStringId *lifespanWarningSchedule __attribute__((swift_name("lifespanWarningSchedule")));
@property (class, readonly) SharedCoreLocalizedStringId *lifespanWarning __attribute__((swift_name("lifespanWarning")));
@property (class, readonly) SharedCoreLocalizedStringId *digiglassPlannedRegeneration __attribute__((swift_name("digiglassPlannedRegeneration")));
@property (class, readonly) SharedCoreLocalizedStringId *digiglassRegenerationAfter20h __attribute__((swift_name("digiglassRegenerationAfter20h")));
@property (class, readonly) SharedCoreLocalizedStringId *digiglassToLongOperation __attribute__((swift_name("digiglassToLongOperation")));
@property (class, readonly) NSArray<SharedCoreLocalizedStringId *> *entries __attribute__((swift_name("entries")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreLocalizedStringId *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Logger")))
@interface SharedCoreLogger : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreLogger *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)logger __attribute__((swift_name("init()")));
- (void)dTag:(NSString *)tag message:(NSString *)message throwable:(SharedCoreKotlinThrowable * _Nullable)throwable __attribute__((swift_name("d(tag:message:throwable:)")));
- (void)eTag:(NSString *)tag message:(NSString *)message throwable:(SharedCoreKotlinThrowable * _Nullable)throwable __attribute__((swift_name("e(tag:message:throwable:)")));
- (void)iTag:(NSString *)tag message:(NSString *)message throwable:(SharedCoreKotlinThrowable * _Nullable)throwable __attribute__((swift_name("i(tag:message:throwable:)")));
- (void)wTag:(NSString *)tag message:(NSString *)message throwable:(SharedCoreKotlinThrowable * _Nullable)throwable __attribute__((swift_name("w(tag:message:throwable:)")));
@end

__attribute__((swift_name("SuplaClientMessage")))
@protocol SharedCoreSuplaClientMessage
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageAuthorizationResult")))
@interface SharedCoreSuplaClientMessageAuthorizationResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) BOOL authorized __attribute__((swift_name("authorized")));
@property (readonly) SharedCoreSuplaResultCode *code __attribute__((swift_name("code")));
- (instancetype)initWithAuthorized:(BOOL)authorized code:(SharedCoreSuplaResultCode *)code __attribute__((swift_name("init(authorized:code:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageAuthorizationResult *)doCopyAuthorized:(BOOL)authorized code:(SharedCoreSuplaResultCode *)code __attribute__((swift_name("doCopy(authorized:code:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageCallConfigProgressReport")))
@interface SharedCoreSuplaClientMessageCallConfigProgressReport : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int32_t channelId __attribute__((swift_name("channelId")));
@property (readonly) int32_t command __attribute__((swift_name("command")));
@property (readonly) int16_t progress __attribute__((swift_name("progress")));
- (instancetype)initWithChannelId:(int32_t)channelId command:(int32_t)command progress:(int16_t)progress __attribute__((swift_name("init(channelId:command:progress:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageCallConfigProgressReport *)doCopyChannelId:(int32_t)channelId command:(int32_t)command progress:(int16_t)progress __attribute__((swift_name("doCopy(channelId:command:progress:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageCallConfigResult")))
@interface SharedCoreSuplaClientMessageCallConfigResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int32_t channelId __attribute__((swift_name("channelId")));
@property (readonly) int32_t command __attribute__((swift_name("command")));
@property (readonly) SharedCoreKotlinByteArray * _Nullable data __attribute__((swift_name("data")));
@property (readonly) int32_t result __attribute__((swift_name("result")));
- (instancetype)initWithChannelId:(int32_t)channelId command:(int32_t)command result:(int32_t)result data:(SharedCoreKotlinByteArray * _Nullable)data __attribute__((swift_name("init(channelId:command:result:data:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageCallConfigResult *)doCopyChannelId:(int32_t)channelId command:(int32_t)command result:(int32_t)result data:(SharedCoreKotlinByteArray * _Nullable)data __attribute__((swift_name("doCopy(channelId:command:result:data:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageChannelBasicConfig")))
@interface SharedCoreSuplaClientMessageChannelBasicConfig : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) SharedCoreSuplaChannelBasicCfg *channelBasicConfig __attribute__((swift_name("channelBasicConfig")));
- (instancetype)initWithChannelBasicConfig:(SharedCoreSuplaChannelBasicCfg *)channelBasicConfig __attribute__((swift_name("init(channelBasicConfig:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageChannelBasicConfig *)doCopyChannelBasicConfig:(SharedCoreSuplaChannelBasicCfg *)channelBasicConfig __attribute__((swift_name("doCopy(channelBasicConfig:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageChannelCaptionSetResult")))
@interface SharedCoreSuplaClientMessageChannelCaptionSetResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) NSString * _Nullable caption __attribute__((swift_name("caption")));
@property (readonly) int32_t channelId __attribute__((swift_name("channelId")));
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
- (instancetype)initWithChannelId:(int32_t)channelId caption:(NSString * _Nullable)caption resultCode:(int32_t)resultCode __attribute__((swift_name("init(channelId:caption:resultCode:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageChannelCaptionSetResult *)doCopyChannelId:(int32_t)channelId caption:(NSString * _Nullable)caption resultCode:(int32_t)resultCode __attribute__((swift_name("doCopy(channelId:caption:resultCode:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageChannelDataChanged")))
@interface SharedCoreSuplaClientMessageChannelDataChanged : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int32_t channelId __attribute__((swift_name("channelId")));
@property (readonly) BOOL extendedValueChanged __attribute__((swift_name("extendedValueChanged")));
@property (readonly) BOOL timerValueChanged __attribute__((swift_name("timerValueChanged")));
- (instancetype)initWithChannelId:(int32_t)channelId extendedValueChanged:(BOOL)extendedValueChanged timerValueChanged:(BOOL)timerValueChanged __attribute__((swift_name("init(channelId:extendedValueChanged:timerValueChanged:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageChannelDataChanged *)doCopyChannelId:(int32_t)channelId extendedValueChanged:(BOOL)extendedValueChanged timerValueChanged:(BOOL)timerValueChanged __attribute__((swift_name("doCopy(channelId:extendedValueChanged:timerValueChanged:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageChannelFunctionSetResult")))
@interface SharedCoreSuplaClientMessageChannelFunctionSetResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int32_t channelId __attribute__((swift_name("channelId")));
@property (readonly) int32_t function __attribute__((swift_name("function")));
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
- (instancetype)initWithChannelId:(int32_t)channelId function:(int32_t)function resultCode:(int32_t)resultCode __attribute__((swift_name("init(channelId:function:resultCode:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageChannelFunctionSetResult *)doCopyChannelId:(int32_t)channelId function:(int32_t)function resultCode:(int32_t)resultCode __attribute__((swift_name("doCopy(channelId:function:resultCode:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageChannelState")))
@interface SharedCoreSuplaClientMessageChannelState : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) SharedCoreSuplaChannelState *channelState __attribute__((swift_name("channelState")));
- (instancetype)initWithChannelState:(SharedCoreSuplaChannelState *)channelState __attribute__((swift_name("init(channelState:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageChannelState *)doCopyChannelState:(SharedCoreSuplaChannelState *)channelState __attribute__((swift_name("doCopy(channelState:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageClientRegistered")))
@interface SharedCoreSuplaClientMessageClientRegistered : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (class, readonly, getter=shared) SharedCoreSuplaClientMessageClientRegistered *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)clientRegistered __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageClientRegistrationError")))
@interface SharedCoreSuplaClientMessageClientRegistrationError : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) SharedCoreSuplaResultCode *resultCode __attribute__((swift_name("resultCode")));
- (instancetype)initWithResultCode:(SharedCoreSuplaResultCode *)resultCode __attribute__((swift_name("init(resultCode:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageClientRegistrationError *)doCopyResultCode:(SharedCoreSuplaResultCode *)resultCode __attribute__((swift_name("doCopy(resultCode:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageCompanion")))
@interface SharedCoreSuplaClientMessageCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreSuplaClientMessageCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageEvent")))
@interface SharedCoreSuplaClientMessageEvent : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int32_t channelId __attribute__((swift_name("channelId")));
@property (readonly) int64_t duration __attribute__((swift_name("duration")));
@property (readonly) BOOL owner __attribute__((swift_name("owner")));
@property (readonly) int32_t senderId __attribute__((swift_name("senderId")));
@property (readonly) NSString * _Nullable senderName __attribute__((swift_name("senderName")));
@property (readonly) SharedCoreSuplaEventType *type __attribute__((swift_name("type")));
- (instancetype)initWithOwner:(BOOL)owner type:(SharedCoreSuplaEventType *)type channelId:(int32_t)channelId duration:(int64_t)duration senderId:(int32_t)senderId senderName:(NSString * _Nullable)senderName __attribute__((swift_name("init(owner:type:channelId:duration:senderId:senderName:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageEvent *)doCopyOwner:(BOOL)owner type:(SharedCoreSuplaEventType *)type channelId:(int32_t)channelId duration:(int64_t)duration senderId:(int32_t)senderId senderName:(NSString * _Nullable)senderName __attribute__((swift_name("doCopy(owner:type:channelId:duration:senderId:senderName:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageGroupDataChanged")))
@interface SharedCoreSuplaClientMessageGroupDataChanged : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int32_t groupId __attribute__((swift_name("groupId")));
- (instancetype)initWithGroupId:(int32_t)groupId __attribute__((swift_name("init(groupId:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageGroupDataChanged *)doCopyGroupId:(int32_t)groupId __attribute__((swift_name("doCopy(groupId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageOAuthToken")))
@interface SharedCoreSuplaClientMessageOAuthToken : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int64_t creationTimestamp __attribute__((swift_name("creationTimestamp")));
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
@property (readonly) int32_t timeToLive __attribute__((swift_name("timeToLive")));
@property (readonly) NSString * _Nullable token __attribute__((swift_name("token")));
@property (readonly) NSString *url __attribute__((swift_name("url")));
- (instancetype)initWithUrl:(NSString *)url creationTimestamp:(int64_t)creationTimestamp resultCode:(int32_t)resultCode timeToLive:(int32_t)timeToLive token:(NSString * _Nullable)token __attribute__((swift_name("init(url:creationTimestamp:resultCode:timeToLive:token:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageOAuthToken *)doCopyUrl:(NSString *)url creationTimestamp:(int64_t)creationTimestamp resultCode:(int32_t)resultCode timeToLive:(int32_t)timeToLive token:(NSString * _Nullable)token __attribute__((swift_name("doCopy(url:creationTimestamp:resultCode:timeToLive:token:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageRegistrationEnabled")))
@interface SharedCoreSuplaClientMessageRegistrationEnabled : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int64_t clientRegistrationExpirationTimestamp __attribute__((swift_name("clientRegistrationExpirationTimestamp")));
@property (readonly) int64_t deviceRegistrationExpirationTimestamp __attribute__((swift_name("deviceRegistrationExpirationTimestamp")));
@property (readonly) BOOL isClientRegistrationEnabled __attribute__((swift_name("isClientRegistrationEnabled")));
@property (readonly) BOOL isDeviceRegistrationEnabled __attribute__((swift_name("isDeviceRegistrationEnabled")));
- (instancetype)initWithClientRegistrationExpirationTimestamp:(int64_t)clientRegistrationExpirationTimestamp deviceRegistrationExpirationTimestamp:(int64_t)deviceRegistrationExpirationTimestamp __attribute__((swift_name("init(clientRegistrationExpirationTimestamp:deviceRegistrationExpirationTimestamp:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageRegistrationEnabled *)doCopyClientRegistrationExpirationTimestamp:(int64_t)clientRegistrationExpirationTimestamp deviceRegistrationExpirationTimestamp:(int64_t)deviceRegistrationExpirationTimestamp __attribute__((swift_name("doCopy(clientRegistrationExpirationTimestamp:deviceRegistrationExpirationTimestamp:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageSetRegistrationEnabledResult")))
@interface SharedCoreSuplaClientMessageSetRegistrationEnabledResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) SharedCoreSuplaResultCode *resultCode __attribute__((swift_name("resultCode")));
- (instancetype)initWithResultCode:(SharedCoreSuplaResultCode *)resultCode __attribute__((swift_name("init(resultCode:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageSetRegistrationEnabledResult *)doCopyResultCode:(SharedCoreSuplaResultCode *)resultCode __attribute__((swift_name("doCopy(resultCode:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageZWaveAddNodeResult")))
@interface SharedCoreSuplaClientMessageZWaveAddNodeResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) SharedCoreZWaveNode * _Nullable node __attribute__((swift_name("node")));
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
- (instancetype)initWithResultCode:(int32_t)resultCode node:(SharedCoreZWaveNode * _Nullable)node __attribute__((swift_name("init(resultCode:node:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageZWaveAddNodeResult *)doCopyResultCode:(int32_t)resultCode node:(SharedCoreZWaveNode * _Nullable)node __attribute__((swift_name("doCopy(resultCode:node:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageZWaveAssignNodeIdResult")))
@interface SharedCoreSuplaClientMessageZWaveAssignNodeIdResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int16_t nodeId __attribute__((swift_name("nodeId")));
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
- (instancetype)initWithResultCode:(int32_t)resultCode nodeId:(int16_t)nodeId __attribute__((swift_name("init(resultCode:nodeId:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageZWaveAssignNodeIdResult *)doCopyResultCode:(int32_t)resultCode nodeId:(int16_t)nodeId __attribute__((swift_name("doCopy(resultCode:nodeId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageZWaveGetAssignedNodeIdResult")))
@interface SharedCoreSuplaClientMessageZWaveGetAssignedNodeIdResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int16_t nodeId __attribute__((swift_name("nodeId")));
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
- (instancetype)initWithResultCode:(int32_t)resultCode nodeId:(int16_t)nodeId __attribute__((swift_name("init(resultCode:nodeId:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageZWaveGetAssignedNodeIdResult *)doCopyResultCode:(int32_t)resultCode nodeId:(int16_t)nodeId __attribute__((swift_name("doCopy(resultCode:nodeId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageZWaveGetNodeListResult")))
@interface SharedCoreSuplaClientMessageZWaveGetNodeListResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) SharedCoreZWaveNode * _Nullable node __attribute__((swift_name("node")));
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
- (instancetype)initWithResultCode:(int32_t)resultCode node:(SharedCoreZWaveNode * _Nullable)node __attribute__((swift_name("init(resultCode:node:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageZWaveGetNodeListResult *)doCopyResultCode:(int32_t)resultCode node:(SharedCoreZWaveNode * _Nullable)node __attribute__((swift_name("doCopy(resultCode:node:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageZWaveRemoveNodeResult")))
@interface SharedCoreSuplaClientMessageZWaveRemoveNodeResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int16_t nodeId __attribute__((swift_name("nodeId")));
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
- (instancetype)initWithResultCode:(int32_t)resultCode nodeId:(int16_t)nodeId __attribute__((swift_name("init(resultCode:nodeId:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageZWaveRemoveNodeResult *)doCopyResultCode:(int32_t)resultCode nodeId:(int16_t)nodeId __attribute__((swift_name("doCopy(resultCode:nodeId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageZWaveResetAndClearResult")))
@interface SharedCoreSuplaClientMessageZWaveResetAndClearResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
- (instancetype)initWithResultCode:(int32_t)resultCode __attribute__((swift_name("init(resultCode:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageZWaveResetAndClearResult *)doCopyResultCode:(int32_t)resultCode __attribute__((swift_name("doCopy(resultCode:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageZWaveSetWakeUpTimeResult")))
@interface SharedCoreSuplaClientMessageZWaveSetWakeUpTimeResult : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int32_t result __attribute__((swift_name("result")));
- (instancetype)initWithResult:(int32_t)result __attribute__((swift_name("init(result:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageZWaveSetWakeUpTimeResult *)doCopyResult:(int32_t)result __attribute__((swift_name("doCopy(result:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaClientMessageZWaveWakeUpSettingsReport")))
@interface SharedCoreSuplaClientMessageZWaveWakeUpSettingsReport : SharedCoreBase <SharedCoreSuplaClientMessage>
@property (readonly) int32_t resultCode __attribute__((swift_name("resultCode")));
@property (readonly) SharedCoreZWaveWakeUpSettings * _Nullable settings __attribute__((swift_name("settings")));
- (instancetype)initWithResultCode:(int32_t)resultCode settings:(SharedCoreZWaveWakeUpSettings * _Nullable)settings __attribute__((swift_name("init(resultCode:settings:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreSuplaClientMessageZWaveWakeUpSettingsReport *)doCopyResultCode:(int32_t)resultCode settings:(SharedCoreZWaveWakeUpSettings * _Nullable)settings __attribute__((swift_name("doCopy(resultCode:settings:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("SuplaClientMessageHandler")))
@protocol SharedCoreSuplaClientMessageHandler
@required
- (void)registerListener:(id<SharedCoreSuplaClientMessageHandlerListener>)listener __attribute__((swift_name("register(listener:)")));
- (void)unregisterListener:(id<SharedCoreSuplaClientMessageHandlerListener>)listener __attribute__((swift_name("unregister(listener:)")));
@end

__attribute__((swift_name("SuplaClientMessageHandlerListener")))
@protocol SharedCoreSuplaClientMessageHandlerListener
@required
- (void)onReceivedMessage:(id<SharedCoreSuplaClientMessage>)message __attribute__((swift_name("onReceived(message:)")));
@end

__attribute__((swift_name("ApplicationPreferences")))
@protocol SharedCoreApplicationPreferences
@required
@property int32_t batteryWarningLevel __attribute__((swift_name("batteryWarningLevel")));
@property int32_t temperaturePrecision __attribute__((swift_name("temperaturePrecision")));
@property SharedCoreTemperatureUnit *temperatureUnit __attribute__((swift_name("temperatureUnit")));
@end

__attribute__((swift_name("CacheFileAccess")))
@protocol SharedCoreCacheFileAccess
@required
- (BOOL)deleteFile:(SharedCoreCacheFileAccessFile *)file __attribute__((swift_name("delete(file:)")));
- (BOOL)dirExistsName:(NSString *)name __attribute__((swift_name("dirExists(name:)")));
- (BOOL)fileExistsFile:(SharedCoreCacheFileAccessFile *)file __attribute__((swift_name("fileExists(file:)")));
- (BOOL)mkdirName:(NSString *)name __attribute__((swift_name("mkdir(name:)")));

/**
 * @note This method converts instances of Exception to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (SharedCoreKotlinByteArray * _Nullable)readBytesFile:(SharedCoreCacheFileAccessFile *)file error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("readBytes(file:)")));

/**
 * @note This method converts instances of Exception to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (BOOL)writeBytesFile:(SharedCoreCacheFileAccessFile *)file bytes:(SharedCoreKotlinByteArray *)bytes error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("writeBytes(file:bytes:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CacheFileAccessFile")))
@interface SharedCoreCacheFileAccessFile : SharedCoreBase
@property (readonly) NSString * _Nullable directory __attribute__((swift_name("directory")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
- (instancetype)initWithName:(NSString *)name directory:(NSString * _Nullable)directory __attribute__((swift_name("init(name:directory:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreCacheFileAccessFile *)doCopyName:(NSString *)name directory:(NSString * _Nullable)directory __attribute__((swift_name("doCopy(name:directory:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("SuplaClientSharedApi")))
@protocol SharedCoreSuplaClientSharedApi
@required
- (void)cancelReason:(id<SharedCoreSuplaClientStateReason> _Nullable)reason __attribute__((swift_name("cancel(reason:)")));
- (BOOL)canceled __attribute__((swift_name("canceled()")));
- (void)getRegistrationEnabled __attribute__((swift_name("getRegistrationEnabled()")));
- (BOOL)setRegistrationEnabledIoDeviceRegTimeSec:(int32_t)ioDeviceRegTimeSec clientRegTimeSec:(int32_t)clientRegTimeSec __attribute__((swift_name("setRegistrationEnabled(ioDeviceRegTimeSec:clientRegTimeSec:)")));
@end

__attribute__((swift_name("SuplaClientSharedProvider")))
@protocol SharedCoreSuplaClientSharedProvider
@required
- (id<SharedCoreSuplaClientSharedApi> _Nullable)provide __attribute__((swift_name("provide()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GetCaptionUseCase")))
@interface SharedCoreGetCaptionUseCase : SharedCoreBase
- (instancetype)initWithGetChannelDefaultCaptionUseCase:(SharedCoreGetChannelDefaultCaptionUseCase *)getChannelDefaultCaptionUseCase __attribute__((swift_name("init(getChannelDefaultCaptionUseCase:)"))) __attribute__((objc_designated_initializer));
- (id<SharedCoreLocalizedString>)invokeData:(id<SharedCoreBaseData>)data __attribute__((swift_name("invoke(data:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GetChannelActionStringUseCase")))
@interface SharedCoreGetChannelActionStringUseCase : SharedCoreBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (SharedCoreLocalizedStringId * _Nullable)leftButtonFunction:(SharedCoreSuplaFunction *)function flags:(NSArray<SharedCoreSuplaChannelFlag *> *)flags __attribute__((swift_name("leftButton(function:flags:)")));
- (SharedCoreLocalizedStringId * _Nullable)rightButtonFunction:(SharedCoreSuplaFunction *)function flags:(NSArray<SharedCoreSuplaChannelFlag *> *)flags __attribute__((swift_name("rightButton(function:flags:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CheckRegistrationEnabledUseCase")))
@interface SharedCoreCheckRegistrationEnabledUseCase : SharedCoreBase
- (instancetype)initWithSuplaClientMessageHandler:(id<SharedCoreSuplaClientMessageHandler>)suplaClientMessageHandler suplaClientProvider:(id<SharedCoreSuplaClientSharedProvider>)suplaClientProvider __attribute__((swift_name("init(suplaClientMessageHandler:suplaClientProvider:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)invokeWithCompletionHandler:(void (^)(SharedCoreCheckRegistrationEnabledUseCaseResult * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("invoke(completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CheckRegistrationEnabledUseCase.Result")))
@interface SharedCoreCheckRegistrationEnabledUseCaseResult : SharedCoreKotlinEnum<SharedCoreCheckRegistrationEnabledUseCaseResult *>
@property (class, readonly) SharedCoreCheckRegistrationEnabledUseCaseResult *enabled __attribute__((swift_name("enabled")));
@property (class, readonly) SharedCoreCheckRegistrationEnabledUseCaseResult *disabled __attribute__((swift_name("disabled")));
@property (class, readonly) SharedCoreCheckRegistrationEnabledUseCaseResult *timeout __attribute__((swift_name("timeout")));
@property (class, readonly) NSArray<SharedCoreCheckRegistrationEnabledUseCaseResult *> *entries __attribute__((swift_name("entries")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreCheckRegistrationEnabledUseCaseResult *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EnableRegistrationUseCase")))
@interface SharedCoreEnableRegistrationUseCase : SharedCoreBase
- (instancetype)initWithSuplaClientMessageHandler:(id<SharedCoreSuplaClientMessageHandler>)suplaClientMessageHandler suplaClientProvider:(id<SharedCoreSuplaClientSharedProvider>)suplaClientProvider __attribute__((swift_name("init(suplaClientMessageHandler:suplaClientProvider:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of CancellationException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (void)invokeWithCompletionHandler:(void (^)(SharedCoreEnableRegistrationUseCaseResult * _Nullable, NSError * _Nullable))completionHandler __attribute__((swift_name("invoke(completionHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EnableRegistrationUseCase.Result")))
@interface SharedCoreEnableRegistrationUseCaseResult : SharedCoreKotlinEnum<SharedCoreEnableRegistrationUseCaseResult *>
@property (class, readonly) SharedCoreEnableRegistrationUseCaseResult *success __attribute__((swift_name("success")));
@property (class, readonly) SharedCoreEnableRegistrationUseCaseResult *failure __attribute__((swift_name("failure")));
@property (class, readonly) SharedCoreEnableRegistrationUseCaseResult *timeout __attribute__((swift_name("timeout")));
@property (class, readonly) NSArray<SharedCoreEnableRegistrationUseCaseResult *> *entries __attribute__((swift_name("entries")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreEnableRegistrationUseCaseResult *> *)values __attribute__((swift_name("values()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CheckOcrPhotoExistsUseCase")))
@interface SharedCoreCheckOcrPhotoExistsUseCase : SharedCoreBase
- (instancetype)initWithOcrImageNamingProvider:(SharedCoreOcrImageNamingProvider *)ocrImageNamingProvider cacheFileAccess:(id<SharedCoreCacheFileAccess>)cacheFileAccess __attribute__((swift_name("init(ocrImageNamingProvider:cacheFileAccess:)"))) __attribute__((objc_designated_initializer));
- (BOOL)invokeProfileId:(int64_t)profileId remoteId:(int32_t)remoteId __attribute__((swift_name("invoke(profileId:remoteId:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GetAllChannelIssuesUseCase")))
@interface SharedCoreGetAllChannelIssuesUseCase : SharedCoreBase
- (instancetype)initWithGetChannelLowBatteryIssueUseCase:(SharedCoreGetChannelLowBatteryIssueUseCase *)getChannelLowBatteryIssueUseCase getChannelSpecificIssuesUseCase:(SharedCoreGetChannelSpecificIssuesUseCase *)getChannelSpecificIssuesUseCase __attribute__((swift_name("init(getChannelLowBatteryIssueUseCase:getChannelSpecificIssuesUseCase:)"))) __attribute__((objc_designated_initializer));
- (NSArray<SharedCoreChannelIssueItem *> *)invokeChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("invoke(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GetChannelBatteryIconUseCase")))
@interface SharedCoreGetChannelBatteryIconUseCase : SharedCoreBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (SharedCoreIssueIcon * _Nullable)invokeChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("invoke(channelWithChildren:)")));
- (SharedCoreIssueIcon * _Nullable)invokeChannel:(SharedCoreChannel *)channel __attribute__((swift_name("invoke(channel:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GetChannelDefaultCaptionUseCase")))
@interface SharedCoreGetChannelDefaultCaptionUseCase : SharedCoreBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (id<SharedCoreLocalizedString>)invokeFunction:(SharedCoreSuplaFunction *)function __attribute__((swift_name("invoke(function:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GetChannelIssuesForListUseCase")))
@interface SharedCoreGetChannelIssuesForListUseCase : SharedCoreBase
- (instancetype)initWithGetChannelLowBatteryIssueUseCase:(SharedCoreGetChannelLowBatteryIssueUseCase *)getChannelLowBatteryIssueUseCase getChannelSpecificIssuesUseCase:(SharedCoreGetChannelSpecificIssuesUseCase *)getChannelSpecificIssuesUseCase getChannelBatteryIconUseCase:(SharedCoreGetChannelBatteryIconUseCase *)getChannelBatteryIconUseCase getCaptionUseCase:(SharedCoreGetCaptionUseCase *)getCaptionUseCase __attribute__((swift_name("init(getChannelLowBatteryIssueUseCase:getChannelSpecificIssuesUseCase:getChannelBatteryIconUseCase:getCaptionUseCase:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreListItemIssues *)invokeChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("invoke(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GetChannelIssuesForSlavesUseCase")))
@interface SharedCoreGetChannelIssuesForSlavesUseCase : SharedCoreBase
- (instancetype)initWithGetChannelLowBatteryIssueUseCase:(SharedCoreGetChannelLowBatteryIssueUseCase *)getChannelLowBatteryIssueUseCase getChannelBatteryIconUseCase:(SharedCoreGetChannelBatteryIconUseCase *)getChannelBatteryIconUseCase getChannelSpecificIssuesUseCase:(SharedCoreGetChannelSpecificIssuesUseCase *)getChannelSpecificIssuesUseCase __attribute__((swift_name("init(getChannelLowBatteryIssueUseCase:getChannelBatteryIconUseCase:getChannelSpecificIssuesUseCase:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreListItemIssues *)invokeChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("invoke(channelWithChildren:)")));
- (SharedCoreListItemIssues *)invokeChannel:(SharedCoreChannel *)channel __attribute__((swift_name("invoke(channel:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GetChannelLowBatteryIssueUseCase")))
@interface SharedCoreGetChannelLowBatteryIssueUseCase : SharedCoreBase
- (instancetype)initWithGetCaptionUseCase:(SharedCoreGetCaptionUseCase *)getCaptionUseCase applicationPreferences:(id<SharedCoreApplicationPreferences>)applicationPreferences __attribute__((swift_name("init(getCaptionUseCase:applicationPreferences:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreChannelIssueItem * _Nullable)invokeChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("invoke(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GetChannelSpecificIssuesUseCase")))
@interface SharedCoreGetChannelSpecificIssuesUseCase : SharedCoreBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSArray<SharedCoreChannelIssueItem *> *)invokeChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("invoke(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StoreChannelOcrPhotoUseCase")))
@interface SharedCoreStoreChannelOcrPhotoUseCase : SharedCoreBase
- (instancetype)initWithStoreFileInDirectoryUseCase:(SharedCoreStoreFileInDirectoryUseCase *)storeFileInDirectoryUseCase ocrImageNamingProvider:(SharedCoreOcrImageNamingProvider *)ocrImageNamingProvider base64Helper:(SharedCoreBase64Helper *)base64Helper __attribute__((swift_name("init(storeFileInDirectoryUseCase:ocrImageNamingProvider:base64Helper:)"))) __attribute__((objc_designated_initializer));
- (void)invokeRemoteId:(int32_t)remoteId profileId:(int64_t)profileId photo:(SharedCoreImpulseCounterPhotoDto *)photo __attribute__((swift_name("invoke(remoteId:profileId:photo:)")));
@end

__attribute__((swift_name("ChannelIssuesProvider")))
@protocol SharedCoreChannelIssuesProvider
@required
- (NSArray<SharedCoreChannelIssueItem *> *)provideChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("provide(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ActionTriggerScheduleInfoProvider")))
@interface SharedCoreActionTriggerScheduleInfoProvider : SharedCoreBase <SharedCoreChannelIssuesProvider>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSArray<SharedCoreChannelIssueItem *> *)provideChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("provide(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContainerIssuesProvider")))
@interface SharedCoreContainerIssuesProvider : SharedCoreBase <SharedCoreChannelIssuesProvider>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSArray<SharedCoreChannelIssueItem *> *)provideChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("provide(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DigiglassIssuesProvider")))
@interface SharedCoreDigiglassIssuesProvider : SharedCoreBase <SharedCoreChannelIssuesProvider>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSArray<SharedCoreChannelIssueItem *> *)provideChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("provide(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LifespanIssuesProvider")))
@interface SharedCoreLifespanIssuesProvider : SharedCoreBase <SharedCoreChannelIssuesProvider>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSArray<SharedCoreChannelIssueItem *> *)provideChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("provide(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RelayIssuesProvider")))
@interface SharedCoreRelayIssuesProvider : SharedCoreBase <SharedCoreChannelIssuesProvider>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSArray<SharedCoreChannelIssueItem *> *)provideChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("provide(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ShadingSystemIssuesProvider")))
@interface SharedCoreShadingSystemIssuesProvider : SharedCoreBase <SharedCoreChannelIssuesProvider>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSArray<SharedCoreChannelIssueItem *> *)provideChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("provide(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ThermostatIssuesProvider")))
@interface SharedCoreThermostatIssuesProvider : SharedCoreBase <SharedCoreChannelIssuesProvider>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSArray<SharedCoreChannelIssueItem *> *)provideChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("provide(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValveIssuesProvider")))
@interface SharedCoreValveIssuesProvider : SharedCoreBase <SharedCoreChannelIssuesProvider>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSArray<SharedCoreChannelIssueItem *> *)provideChannelWithChildren:(SharedCoreChannelWithChildren *)channelWithChildren __attribute__((swift_name("provide(channelWithChildren:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("OcrImageNamingProvider")))
@interface SharedCoreOcrImageNamingProvider : SharedCoreBase
@property (readonly) NSString *directory __attribute__((swift_name("directory")));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSString *)imageCroppedNameProfileId:(int64_t)profileId remoteId:(int32_t)remoteId __attribute__((swift_name("imageCroppedName(profileId:remoteId:)")));
- (NSString *)imageNameProfileId:(int64_t)profileId remoteId:(int32_t)remoteId __attribute__((swift_name("imageName(profileId:remoteId:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DecimalFormatter")))
@interface SharedCoreDecimalFormatter : SharedCoreBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (NSString *)formatValue:(double)value minimumFractionDigits:(int32_t)minimumFractionDigits maximumFractionDigits:(int32_t)maximumFractionDigits __attribute__((swift_name("format(value:minimumFractionDigits:maximumFractionDigits:)")));
@end

__attribute__((swift_name("ValueFormatter")))
@interface SharedCoreValueFormatter : SharedCoreBase
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));

/**
 * @note This method has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
- (NSString * _Nullable)extractUnitFormat:(SharedCoreValueFormat *)format __attribute__((swift_name("extractUnit(format:)")));
- (NSString *)formatValue:(id _Nullable)value __attribute__((swift_name("format(value:)")));
- (NSString *)formatValue:(id _Nullable)value format:(SharedCoreValueFormat *)format __attribute__((swift_name("format(value:format:)")));

/**
 * @note This method has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
- (NSString *)formatValue:(double)value precision:(int32_t)precision unit:(NSString * _Nullable)unit predecessor:(NSString * _Nullable)predecessor showNoValueText:(BOOL)showNoValueText __attribute__((swift_name("format(value:precision:unit:predecessor:showNoValueText:)")));

/**
 * @note This method has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
- (int32_t)precision:(SharedCoreValueFormat *)receiver default:(int32_t)default_ __attribute__((swift_name("precision(_:default:)")));

/**
 * @note This method has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
- (double)preprocessValueValue:(double)value __attribute__((swift_name("preprocessValue(value:)")));

/**
 * @note This method has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
- (double)toDouble:(id _Nullable)receiver __attribute__((swift_name("toDouble(_:)")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DefaultValueFormatter")))
@interface SharedCoreDefaultValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCoreDefaultValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)defaultValueFormatter __attribute__((swift_name("init()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValueFormatSpecification")))
@interface SharedCoreValueFormatSpecification : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreValueFormatSpecificationCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) int32_t precision __attribute__((swift_name("precision")));
@property (readonly) NSString * _Nullable predecessor __attribute__((swift_name("predecessor")));
@property (readonly) BOOL showNoValueText __attribute__((swift_name("showNoValueText")));
@property (readonly) NSString * _Nullable unit __attribute__((swift_name("unit")));
@property (readonly) BOOL withUnit __attribute__((swift_name("withUnit")));
- (instancetype)initWithPrecision:(int32_t)precision withUnit:(BOOL)withUnit unit:(NSString * _Nullable)unit predecessor:(NSString * _Nullable)predecessor showNoValueText:(BOOL)showNoValueText __attribute__((swift_name("init(precision:withUnit:unit:predecessor:showNoValueText:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreValueFormatSpecification *)doCopyPrecision:(int32_t)precision withUnit:(BOOL)withUnit unit:(NSString * _Nullable)unit predecessor:(NSString * _Nullable)predecessor showNoValueText:(BOOL)showNoValueText __attribute__((swift_name("doCopy(precision:withUnit:unit:predecessor:showNoValueText:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValueFormatSpecification.Companion")))
@interface SharedCoreValueFormatSpecificationCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreValueFormatSpecificationCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *Default __attribute__((swift_name("Default")));
@property (readonly) SharedCoreValueFormatSpecification *DistanceCenti __attribute__((swift_name("DistanceCenti")));
@property (readonly) SharedCoreValueFormatSpecification *DistanceDefault __attribute__((swift_name("DistanceDefault")));
@property (readonly) SharedCoreValueFormatSpecification *DistanceKilo __attribute__((swift_name("DistanceKilo")));
@property (readonly) SharedCoreValueFormatSpecification *DistanceMilli __attribute__((swift_name("DistanceMilli")));
@property (readonly) SharedCoreValueFormatSpecification *ElectricityMeter __attribute__((swift_name("ElectricityMeter")));
@property (readonly) SharedCoreValueFormatSpecification *ElectricityMeterForChartSummary __attribute__((swift_name("ElectricityMeterForChartSummary")));
@property (readonly) SharedCoreValueFormatSpecification *ElectricityMeterForGeneral __attribute__((swift_name("ElectricityMeterForGeneral")));
@property (readonly) SharedCoreValueFormatSpecification *Gpm __attribute__((swift_name("Gpm")));
@property (readonly) SharedCoreValueFormatSpecification *Humidity __attribute__((swift_name("Humidity")));
@property (readonly) SharedCoreValueFormatSpecification *ImpulseCounter __attribute__((swift_name("ImpulseCounter")));
@property (readonly) SharedCoreValueFormatSpecification *Percentage __attribute__((swift_name("Percentage")));
@property (readonly) SharedCoreValueFormatSpecification *PowerActive __attribute__((swift_name("PowerActive")));
@property (readonly) SharedCoreValueFormatSpecification *Pressure __attribute__((swift_name("Pressure")));
@property (readonly) SharedCoreValueFormatSpecification *Rain __attribute__((swift_name("Rain")));
@property (readonly) SharedCoreValueFormatSpecification *ThermometerDefault __attribute__((swift_name("ThermometerDefault")));
@property (readonly) SharedCoreValueFormatSpecification *Voltage __attribute__((swift_name("Voltage")));
@property (readonly) SharedCoreValueFormatSpecification *WeightDefault __attribute__((swift_name("WeightDefault")));
@property (readonly) SharedCoreValueFormatSpecification *WeightKilo __attribute__((swift_name("WeightKilo")));
@property (readonly) SharedCoreValueFormatSpecification *Wind __attribute__((swift_name("Wind")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ContainerValueFormatter")))
@interface SharedCoreContainerValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCoreContainerValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)containerValueFormatter __attribute__((swift_name("init()")));
- (NSString *)formatValue:(id _Nullable)value __attribute__((swift_name("format(value:)")));
- (NSString *)formatValue:(id _Nullable)value format:(SharedCoreValueFormat *)format __attribute__((swift_name("format(value:format:)")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CurrentValueFormatter")))
@interface SharedCoreCurrentValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCoreCurrentValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)currentValueFormatter __attribute__((swift_name("init()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DistanceValueFormatter")))
@interface SharedCoreDistanceValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCoreDistanceValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)distanceValueFormatter __attribute__((swift_name("init()")));
- (NSString *)formatValue:(id _Nullable)value __attribute__((swift_name("format(value:)")));
- (NSString *)formatValue:(id _Nullable)value format:(SharedCoreValueFormat *)format __attribute__((swift_name("format(value:format:)")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ElectricityMeterValueFormatter")))
@interface SharedCoreElectricityMeterValueFormatter : SharedCoreValueFormatter
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithDefaultFormatSpecification:(SharedCoreValueFormatSpecification *)defaultFormatSpecification __attribute__((swift_name("init(defaultFormatSpecification:)"))) __attribute__((objc_designated_initializer));
- (NSString *)formatValue:(id _Nullable)value __attribute__((swift_name("format(value:)")));
- (NSString *)formatValue:(id _Nullable)value format:(SharedCoreValueFormat *)format __attribute__((swift_name("format(value:format:)")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GpmValueFormatter")))
@interface SharedCoreGpmValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=companion) SharedCoreGpmValueFormatterCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
- (instancetype)initWithDefaultFormatSpecification:(SharedCoreValueFormatSpecification *)defaultFormatSpecification __attribute__((swift_name("init(defaultFormatSpecification:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GpmValueFormatter.Companion")))
@interface SharedCoreGpmValueFormatterCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreGpmValueFormatterCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("HumidityValueFormatter")))
@interface SharedCoreHumidityValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCoreHumidityValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)humidityValueFormatter __attribute__((swift_name("init()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ImpulseCounterValueFormatter")))
@interface SharedCoreImpulseCounterValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=companion) SharedCoreImpulseCounterValueFormatterCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithDefaultFormatSpecification:(SharedCoreValueFormatSpecification *)defaultFormatSpecification __attribute__((swift_name("init(defaultFormatSpecification:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ImpulseCounterValueFormatter.Companion")))
@interface SharedCoreImpulseCounterValueFormatterCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreImpulseCounterValueFormatterCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PowerActiveValueFormatter")))
@interface SharedCorePowerActiveValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCorePowerActiveValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)powerActiveValueFormatter __attribute__((swift_name("init()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PressureValueFormatter")))
@interface SharedCorePressureValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCorePressureValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)pressureValueFormatter __attribute__((swift_name("init()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("RainValueFormatter")))
@interface SharedCoreRainValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCoreRainValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)rainValueFormatter __attribute__((swift_name("init()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ThermometerAndHumidityValueFormatter")))
@interface SharedCoreThermometerAndHumidityValueFormatter : SharedCoreValueFormatter
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
- (instancetype)initWithPreferences:(id<SharedCoreApplicationPreferences>)preferences defaultFormatSpecification:(SharedCoreValueFormatSpecification *)defaultFormatSpecification __attribute__((swift_name("init(preferences:defaultFormatSpecification:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (NSString *)formatValue:(id _Nullable)value format:(SharedCoreValueFormat *)format __attribute__((swift_name("format(value:format:)")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ThermometerValueFormatter")))
@interface SharedCoreThermometerValueFormatter : SharedCoreValueFormatter
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
- (instancetype)initWithPreferences:(id<SharedCoreApplicationPreferences>)preferences __attribute__((swift_name("init(preferences:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (NSString *)formatValue:(id _Nullable)value format:(SharedCoreValueFormat *)format __attribute__((swift_name("format(value:format:)")));

/**
 * @note This method has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
- (double)preprocessValueValue:(double)value __attribute__((swift_name("preprocessValue(value:)")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VoltageValueFormatter")))
@interface SharedCoreVoltageValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCoreVoltageValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)voltageValueFormatter __attribute__((swift_name("init()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("WeightValueFormatter")))
@interface SharedCoreWeightValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCoreWeightValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)weightValueFormatter __attribute__((swift_name("init()")));
- (NSString *)formatValue:(id _Nullable)value __attribute__((swift_name("format(value:)")));
- (NSString *)formatValue:(id _Nullable)value format:(SharedCoreValueFormat *)format __attribute__((swift_name("format(value:format:)")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("WindValueFormatter")))
@interface SharedCoreWindValueFormatter : SharedCoreValueFormatter
@property (class, readonly, getter=shared) SharedCoreWindValueFormatter *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormatSpecification *defaultFormatSpecification __attribute__((swift_name("defaultFormatSpecification")));
@property (readonly) id<SharedCoreInvalidValue> invalidValue __attribute__((swift_name("invalidValue")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (instancetype)windValueFormatter __attribute__((swift_name("init()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@end

__attribute__((swift_name("InvalidValue")))
@protocol SharedCoreInvalidValue
@required
- (BOOL)isEqualToOther:(double)other __attribute__((swift_name("isEqualTo(other:)")));
@property (readonly) double value__ __attribute__((swift_name("value__")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InvalidValueCompanion")))
@interface SharedCoreInvalidValueCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreInvalidValueCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) double Distance __attribute__((swift_name("Distance")));
@property (readonly) SharedCoreInvalidValueValueOrNan *ElectricityMeter __attribute__((swift_name("ElectricityMeter")));
@property (readonly) double Humidity __attribute__((swift_name("Humidity")));
@property (readonly) double ImpulseCounter __attribute__((swift_name("ImpulseCounter")));
@property (readonly) double Pressure __attribute__((swift_name("Pressure")));
@property (readonly) double Rain __attribute__((swift_name("Rain")));
@property (readonly) double Thermometer __attribute__((swift_name("Thermometer")));
@property (readonly) double Weight __attribute__((swift_name("Weight")));
@property (readonly) double Wind __attribute__((swift_name("Wind")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InvalidValueNaN")))
@interface SharedCoreInvalidValueNaN : SharedCoreBase <SharedCoreInvalidValue>
@property (class, readonly, getter=shared) SharedCoreInvalidValueNaN *shared __attribute__((swift_name("shared")));
@property (readonly) double value__ __attribute__((swift_name("value__")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)naN __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isEqualToOther:(double)other __attribute__((swift_name("isEqualTo(other:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InvalidValueNone")))
@interface SharedCoreInvalidValueNone : SharedCoreBase <SharedCoreInvalidValue>
@property (class, readonly, getter=shared) SharedCoreInvalidValueNone *shared __attribute__((swift_name("shared")));
@property (readonly) double value__ __attribute__((swift_name("value__")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)none __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isEqualToOther:(double)other __attribute__((swift_name("isEqualTo(other:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("InvalidValueValueOrNan")))
@interface SharedCoreInvalidValueValueOrNan : SharedCoreBase <SharedCoreInvalidValue>
@property (readonly) double value__ __attribute__((swift_name("value__")));
- (instancetype)initWithValue:(double)value __attribute__((swift_name("init(value:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreInvalidValueValueOrNan *)doCopyValue:(double)value __attribute__((swift_name("doCopy(value:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isEqualToOther:(double)other __attribute__((swift_name("isEqualTo(other:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValueFormat")))
@interface SharedCoreValueFormat : SharedCoreBase
@property (class, readonly, getter=companion) SharedCoreValueFormatCompanion *companion __attribute__((swift_name("companion")));
@property (readonly) NSString * _Nullable customUnit __attribute__((swift_name("customUnit")));
@property (readonly) id<SharedCoreValueFormatPrecision> precision __attribute__((swift_name("precision")));
@property (readonly) NSString * _Nullable predecessor __attribute__((swift_name("predecessor")));
@property (readonly) SharedCoreBoolean * _Nullable showNoValueText __attribute__((swift_name("showNoValueText")));
@property (readonly) SharedCoreBoolean * _Nullable withUnit __attribute__((swift_name("withUnit")));
- (instancetype)initWithWithUnit:(SharedCoreBoolean * _Nullable)withUnit precision:(id<SharedCoreValueFormatPrecision>)precision customUnit:(NSString * _Nullable)customUnit predecessor:(NSString * _Nullable)predecessor showNoValueText:(SharedCoreBoolean * _Nullable)showNoValueText __attribute__((swift_name("init(withUnit:precision:customUnit:predecessor:showNoValueText:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreValueFormat *)doCopyWithUnit:(SharedCoreBoolean * _Nullable)withUnit precision:(id<SharedCoreValueFormatPrecision>)precision customUnit:(NSString * _Nullable)customUnit predecessor:(NSString * _Nullable)predecessor showNoValueText:(SharedCoreBoolean * _Nullable)showNoValueText __attribute__((swift_name("doCopy(withUnit:precision:customUnit:predecessor:showNoValueText:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValueFormat.Companion")))
@interface SharedCoreValueFormatCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreValueFormatCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreValueFormat *ChartDefault __attribute__((swift_name("ChartDefault")));
@property (readonly) SharedCoreValueFormat *TemperatureWithDegree __attribute__((swift_name("TemperatureWithDegree")));
@property (readonly) SharedCoreValueFormat *WithUnit __attribute__((swift_name("WithUnit")));
@property (readonly) SharedCoreValueFormat *WithoutUnit __attribute__((swift_name("WithoutUnit")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@end

__attribute__((swift_name("ValueFormatPrecision")))
@protocol SharedCoreValueFormatPrecision
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValueFormatPrecisionCustom")))
@interface SharedCoreValueFormatPrecisionCustom : SharedCoreBase <SharedCoreValueFormatPrecision>
@property (readonly) int32_t valuePrecision __attribute__((swift_name("valuePrecision")));
- (instancetype)initWithValuePrecision:(int32_t)valuePrecision __attribute__((swift_name("init(valuePrecision:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreValueFormatPrecisionCustom *)doCopyValuePrecision:(int32_t)valuePrecision __attribute__((swift_name("doCopy(valuePrecision:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValueFormatPrecisionDefault")))
@interface SharedCoreValueFormatPrecisionDefault : SharedCoreBase <SharedCoreValueFormatPrecision>
@property (class, readonly, getter=shared) SharedCoreValueFormatPrecisionDefault *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)default_ __attribute__((swift_name("init()")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValueUnit")))
@interface SharedCoreValueUnit : SharedCoreKotlinEnum<SharedCoreValueUnit *>
@property (class, readonly) SharedCoreValueUnit *empty __attribute__((swift_name("empty")));
@property (class, readonly) SharedCoreValueUnit *voltage __attribute__((swift_name("voltage")));
@property (class, readonly) SharedCoreValueUnit *temperatureCelsius __attribute__((swift_name("temperatureCelsius")));
@property (class, readonly) SharedCoreValueUnit *temperatureFahrenheit __attribute__((swift_name("temperatureFahrenheit")));
@property (class, readonly) SharedCoreValueUnit *temperatureDegree __attribute__((swift_name("temperatureDegree")));
@property (class, readonly) SharedCoreValueUnit *humidity __attribute__((swift_name("humidity")));
@property (class, readonly) SharedCoreValueUnit *electricityMeter __attribute__((swift_name("electricityMeter")));
@property (class, readonly) SharedCoreValueUnit *powerActive __attribute__((swift_name("powerActive")));
@property (class, readonly) SharedCoreValueUnit *current __attribute__((swift_name("current")));
@property (class, readonly) SharedCoreValueUnit *pressure __attribute__((swift_name("pressure")));
@property (class, readonly) SharedCoreValueUnit *rain __attribute__((swift_name("rain")));
@property (class, readonly) SharedCoreValueUnit *wind __attribute__((swift_name("wind")));
@property (class, readonly) SharedCoreValueUnit *weightDefault __attribute__((swift_name("weightDefault")));
@property (class, readonly) SharedCoreValueUnit *weightKilo __attribute__((swift_name("weightKilo")));
@property (class, readonly) SharedCoreValueUnit *distanceMilli __attribute__((swift_name("distanceMilli")));
@property (class, readonly) SharedCoreValueUnit *distanceCenti __attribute__((swift_name("distanceCenti")));
@property (class, readonly) SharedCoreValueUnit *distanceKilo __attribute__((swift_name("distanceKilo")));
@property (class, readonly) SharedCoreValueUnit *distanceDefault __attribute__((swift_name("distanceDefault")));
@property (class, readonly) SharedCoreValueUnit *percentage __attribute__((swift_name("percentage")));
@property (class, readonly) NSArray<SharedCoreValueUnit *> *entries __attribute__((swift_name("entries")));
@property (readonly) BOOL leadingSpace __attribute__((swift_name("leadingSpace")));
@property (readonly) NSString *text __attribute__((swift_name("text")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (SharedCoreKotlinArray<SharedCoreValueUnit *> *)values __attribute__((swift_name("values()")));
- (NSString *)getString __attribute__((swift_name("getString()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StoreFileInDirectoryUseCase")))
@interface SharedCoreStoreFileInDirectoryUseCase : SharedCoreBase
- (instancetype)initWithCacheFileAccess:(id<SharedCoreCacheFileAccess>)cacheFileAccess __attribute__((swift_name("init(cacheFileAccess:)"))) __attribute__((objc_designated_initializer));
- (void)invokeDirectoryName:(NSString *)directoryName fileName:(NSString *)fileName fileData:(SharedCoreKotlinByteArray *)fileData __attribute__((swift_name("invoke(directoryName:fileName:fileData:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinByteArray")))
@interface SharedCoreKotlinByteArray : SharedCoreBase
@property (readonly) int32_t size __attribute__((swift_name("size")));
+ (instancetype)arrayWithSize:(int32_t)size __attribute__((swift_name("init(size:)")));
+ (instancetype)arrayWithSize:(int32_t)size init:(SharedCoreByte *(^)(SharedCoreInt *))init __attribute__((swift_name("init(size:init:)")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (int8_t)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (SharedCoreKotlinByteIterator *)iterator __attribute__((swift_name("iterator()")));
- (void)setIndex:(int32_t)index value:(int8_t)value __attribute__((swift_name("set(index:value:)")));
@end

@interface SharedCoreKotlinByteArray (Extensions)
- (NSString *)toHexSeparator:(NSString *)separator __attribute__((swift_name("toHex(separator:)")));
- (int32_t)toIntFirst:(int32_t)first __attribute__((swift_name("toInt(first:)")));
- (int16_t)toShortFirst:(int32_t)first second:(int32_t)second __attribute__((swift_name("toShort(first:second:)")));
- (float)toTemperatureFirst:(int32_t)first second:(int32_t)second __attribute__((swift_name("toTemperature(first:second:)")));
@end

@interface SharedCoreChannel (Extensions)
@property (readonly) SharedCoreActionTriggerValue * _Nullable actionTriggerValue __attribute__((swift_name("actionTriggerValue")));
@property (readonly) SharedCoreContainerValue * _Nullable containerValue __attribute__((swift_name("containerValue")));
@property (readonly) SharedCoreDigiglassValue * _Nullable digiglassValue __attribute__((swift_name("digiglassValue")));
@property (readonly) SharedCoreFacadeBlindValue * _Nullable facadeBlindValue __attribute__((swift_name("facadeBlindValue")));
@property (readonly) BOOL isFacadeBlind __attribute__((swift_name("isFacadeBlind")));
@property (readonly) BOOL isGarageDoorRoller __attribute__((swift_name("isGarageDoorRoller")));
@property (readonly) BOOL isHvacThermostat __attribute__((swift_name("isHvacThermostat")));
@property (readonly) BOOL isProjectorScreen __attribute__((swift_name("isProjectorScreen")));
@property (readonly) BOOL isShadingSystem __attribute__((swift_name("isShadingSystem")));
@property (readonly) BOOL isThermostat __attribute__((swift_name("isThermostat")));
@property (readonly) BOOL isVerticalBlind __attribute__((swift_name("isVerticalBlind")));
@property (readonly) SharedCoreRelayValue * _Nullable relayValue __attribute__((swift_name("relayValue")));
@property (readonly) SharedCoreRollerShutterValue * _Nullable rollerShutterValue __attribute__((swift_name("rollerShutterValue")));
@property (readonly) SharedCoreThermostatValue * _Nullable thermostatValue __attribute__((swift_name("thermostatValue")));
@property (readonly) SharedCoreValveValue * _Nullable valveValue __attribute__((swift_name("valveValue")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BooleanExtensionsKt")))
@interface SharedCoreBooleanExtensionsKt : SharedCoreBase
+ (id<SharedCoreLocalizedString>)localizedString:(BOOL)receiver __attribute__((swift_name("localizedString(_:)")));
+ (id _Nullable)forFalse:(BOOL)receiver value:(id _Nullable)value __attribute__((swift_name("forFalse(_:value:)")));
+ (id _Nullable)forFalse:(BOOL)receiver valueProvider:(id _Nullable (^)(void))valueProvider __attribute__((swift_name("forFalse(_:valueProvider:)")));
+ (id _Nullable)forTrue:(BOOL)receiver value:(id _Nullable)value __attribute__((swift_name("forTrue(_:value:)")));
+ (id _Nullable)forTrue:(BOOL)receiver valueProvider:(id _Nullable (^)(void))valueProvider __attribute__((swift_name("forTrue(_:valueProvider:)")));
+ (id _Nullable)ifTrueValue:(BOOL)value callback:(id _Nullable (^)(void))callback __attribute__((swift_name("ifTrue(value:callback:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("GetChannelIssuesForListUseCaseKt")))
@interface SharedCoreGetChannelIssuesForListUseCaseKt : SharedCoreBase
+ (BOOL)isNull:(id _Nullable)receiver __attribute__((swift_name("isNull(_:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("HelperFunctionsKt")))
@interface SharedCoreHelperFunctionsKt : SharedCoreBase
+ (NSArray<id> *)guardLetElements:(SharedCoreKotlinArray<id> *)elements closure:(void (^)(void))closure __attribute__((swift_name("guardLet(elements:closure:)")));
+ (void)ifLetElements:(SharedCoreKotlinArray<id> *)elements closure:(void (^)(NSArray<id> *))closure __attribute__((swift_name("ifLet(elements:closure:)")));
+ (BOOL)notNullElements:(SharedCoreKotlinArray<id> *)elements __attribute__((swift_name("notNull(elements:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IntExtensionsKt")))
@interface SharedCoreIntExtensionsKt : SharedCoreBase
+ (NSString *)ipV4String:(int32_t)receiver __attribute__((swift_name("ipV4String(_:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LocalizedStringKt")))
@interface SharedCoreLocalizedStringKt : SharedCoreBase
+ (id<SharedCoreLocalizedString>)localizedStringId:(SharedCoreLocalizedStringId * _Nullable)id __attribute__((swift_name("localizedString(id:)")));
+ (id<SharedCoreLocalizedString>)localizedStringFormat:(NSString *)format arg1:(id)arg1 __attribute__((swift_name("localizedString(format:arg1:)")));
+ (id<SharedCoreLocalizedString>)localizedStringId:(SharedCoreLocalizedStringId *)id arg1:(id)arg1 __attribute__((swift_name("localizedString(id:arg1:)")));
+ (id<SharedCoreLocalizedString>)localizedStringFormat:(NSString *)format arg1:(id)arg1 arg2:(id)arg2 __attribute__((swift_name("localizedString(format:arg1:arg2:)")));
+ (id<SharedCoreLocalizedString>)localizedStringId:(SharedCoreLocalizedStringId *)id arg1:(id)arg1 arg2:(id)arg2 __attribute__((swift_name("localizedString(id:arg1:arg2:)")));
+ (id<SharedCoreLocalizedString>)localizedStringFormat:(NSString *)format arg1:(id)arg1 arg2:(id)arg2 arg3:(id)arg3 __attribute__((swift_name("localizedString(format:arg1:arg2:arg3:)")));
+ (id<SharedCoreLocalizedString>)localizedStringId:(SharedCoreLocalizedStringId *)id arg1:(id)arg1 arg2:(id)arg2 arg3:(id)arg3 __attribute__((swift_name("localizedString(id:arg1:arg2:arg3:)")));
+ (id<SharedCoreLocalizedString>)localizedStringFormat:(NSString *)format arg1:(id)arg1 arg2:(id)arg2 arg3:(id)arg3 arg4:(id)arg4 __attribute__((swift_name("localizedString(format:arg1:arg2:arg3:arg4:)")));
+ (id<SharedCoreLocalizedString>)localizedStringId:(SharedCoreLocalizedStringId *)id arg1:(id)arg1 arg2:(id)arg2 arg3:(id)arg3 arg4:(id)arg4 __attribute__((swift_name("localizedString(id:arg1:arg2:arg3:arg4:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ShortExtensionsKt")))
@interface SharedCoreShortExtensionsKt : SharedCoreBase
+ (float)fromSuplaTemperature:(int16_t)receiver __attribute__((swift_name("fromSuplaTemperature(_:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StringExtensionsKt")))
@interface SharedCoreStringExtensionsKt : SharedCoreBase
+ (id<SharedCoreLocalizedString>)localized:(NSString *)receiver __attribute__((swift_name("localized(_:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaChannelAvailabilityStatusKt")))
@interface SharedCoreSuplaChannelAvailabilityStatusKt : SharedCoreBase
@property (class, readonly) int32_t ONLINE_BUT_NOT_AVAILABLE __attribute__((swift_name("ONLINE_BUT_NOT_AVAILABLE")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaChannelFlagKt")))
@interface SharedCoreSuplaChannelFlagKt : SharedCoreBase
@property (class, readonly) int64_t FLAG_ZWAVE_BRIDGE __attribute__((swift_name("FLAG_ZWAVE_BRIDGE")));
+ (NSArray<SharedCoreSuplaChannelFlag *> *)suplaFlags:(int64_t)receiver __attribute__((swift_name("suplaFlags(_:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaChannelStatePrintableKt")))
@interface SharedCoreSuplaChannelStatePrintableKt : SharedCoreBase
+ (id<SharedCoreLocalizedString> _Nullable)batteryHealthString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("batteryHealthString(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)batteryLevelString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("batteryLevelString(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)batteryPoweredString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("batteryPoweredString(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)batteryStateString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("batteryStateString(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)bridgeNodeOnlineString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("bridgeNodeOnlineString(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)bridgeNodeSignalStrengthString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("bridgeNodeSignalStrengthString(_:)")));
+ (id<SharedCoreLocalizedString>)channelIdString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("channelIdString(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)connectionUptimeString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("connectionUptimeString(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)lastConnectionResetCauseString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("lastConnectionResetCauseString(_:)")));
+ (SharedCoreFloat * _Nullable)lightSourceOperatingTimePercent:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("lightSourceOperatingTimePercent(_:)")));
+ (SharedCoreFloat * _Nullable)lightSourceOperatingTimePercentLeft:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("lightSourceOperatingTimePercentLeft(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)switchCycleCountString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("switchCycleCountString(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)uptimeString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("uptimeString(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)wifiRssiString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("wifiRssiString(_:)")));
+ (id<SharedCoreLocalizedString> _Nullable)wifiSignalStrengthString:(id<SharedCoreSuplaChannelStatePrintable>)receiver __attribute__((swift_name("wifiSignalStrengthString(_:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SuplaFunctionKt")))
@interface SharedCoreSuplaFunctionKt : SharedCoreBase
+ (SharedCoreSuplaFunction *)suplaFunction:(int32_t)receiver __attribute__((swift_name("suplaFunction(_:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValueFormatKt")))
@interface SharedCoreValueFormatKt : SharedCoreBase
+ (SharedCoreValueFormatPrecisionCustom *)customPrecision:(int32_t)precision __attribute__((swift_name("custom(precision:)")));
+ (SharedCoreValueFormat *)customPrecisionPrecision:(int32_t)precision __attribute__((swift_name("customPrecision(precision:)")));
+ (SharedCoreValueFormat *)customUnitUnit:(NSString *)unit __attribute__((swift_name("customUnit(unit:)")));
+ (SharedCoreValueFormat *)forChartMarkerUnit:(NSString * _Nullable)unit __attribute__((swift_name("forChartMarker(unit:)")));
+ (SharedCoreValueFormat *)withUnitWithUnit:(BOOL)withUnit __attribute__((swift_name("withUnit(withUnit:)")));
+ (SharedCoreValueFormat *)withUnitWithUnit:(BOOL)withUnit unit:(NSString * _Nullable)unit leadingSpace:(BOOL)leadingSpace __attribute__((swift_name("withUnit(withUnit:unit:leadingSpace:)")));
+ (SharedCoreValueFormat *)withUnitUnit:(NSString * _Nullable)unit leadingSpace:(BOOL)leadingSpace showNoValueText:(SharedCoreBoolean * _Nullable)showNoValueText __attribute__((swift_name("withUnit(unit:leadingSpace:showNoValueText:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValueFormatterKt")))
@interface SharedCoreValueFormatterKt : SharedCoreBase
@property (class, readonly) NSString *NO_VALUE_TEXT __attribute__((swift_name("NO_VALUE_TEXT")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ValuePrecisionKt")))
@interface SharedCoreValuePrecisionKt : SharedCoreBase
@property (class, readonly) int32_t DefaultPrecision __attribute__((swift_name("DefaultPrecision")));
@property (class, readonly) int32_t DistanceCentiPrecision __attribute__((swift_name("DistanceCentiPrecision")));
@property (class, readonly) int32_t DistanceDefaultPrecision __attribute__((swift_name("DistanceDefaultPrecision")));
@property (class, readonly) int32_t DistanceMilliPrecision __attribute__((swift_name("DistanceMilliPrecision")));
@property (class, readonly) int32_t GpmPrecision __attribute__((swift_name("GpmPrecision")));
@property (class, readonly) int32_t ImpulseCounterPrecision __attribute__((swift_name("ImpulseCounterPrecision")));
@property (class, readonly) int32_t PercentageDefaultPrecision __attribute__((swift_name("PercentageDefaultPrecision")));
@property (class, readonly) int32_t PressurePrecision __attribute__((swift_name("PressurePrecision")));
@property (class, readonly) int32_t RainPrecision __attribute__((swift_name("RainPrecision")));
@property (class, readonly) int32_t VoltagePrecision __attribute__((swift_name("VoltagePrecision")));
@property (class, readonly) int32_t WeightDefaultPrecision __attribute__((swift_name("WeightDefaultPrecision")));
@property (class, readonly) int32_t WeightKiloPrecision __attribute__((swift_name("WeightKiloPrecision")));
+ (int32_t)exactPrecisionValue:(int32_t)value __attribute__((swift_name("exactPrecision(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("__SkieSuspendWrappersKt")))
@interface SharedCore__SkieSuspendWrappersKt : SharedCoreBase
+ (void)Skie_Suspend__0__hasNextDispatchReceiver:(SharedCoreSkieColdFlowIterator<id> *)dispatchReceiver suspendHandler:(SharedCoreSkie_SuspendHandler *)suspendHandler __attribute__((swift_name("Skie_Suspend__0__hasNext(dispatchReceiver:suspendHandler:)")));
+ (void)Skie_Suspend__1__collectDispatchReceiver:(id<SharedCoreKotlinx_coroutines_coreFlow>)dispatchReceiver collector:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)collector suspendHandler:(SharedCoreSkie_SuspendHandler *)suspendHandler __attribute__((swift_name("Skie_Suspend__1__collect(dispatchReceiver:collector:suspendHandler:)")));
+ (void)Skie_Suspend__2__emitDispatchReceiver:(id<SharedCoreKotlinx_coroutines_coreFlowCollector>)dispatchReceiver value:(id _Nullable)value suspendHandler:(SharedCoreSkie_SuspendHandler *)suspendHandler __attribute__((swift_name("Skie_Suspend__2__emit(dispatchReceiver:value:suspendHandler:)")));
+ (void)Skie_Suspend__3__invokeDispatchReceiver:(SharedCoreCheckRegistrationEnabledUseCase *)dispatchReceiver suspendHandler:(SharedCoreSkie_SuspendHandler *)suspendHandler __attribute__((swift_name("Skie_Suspend__3__invoke(dispatchReceiver:suspendHandler:)")));
+ (void)Skie_Suspend__4__invokeDispatchReceiver:(SharedCoreEnableRegistrationUseCase *)dispatchReceiver suspendHandler:(SharedCoreSkie_SuspendHandler *)suspendHandler __attribute__((swift_name("Skie_Suspend__4__invoke(dispatchReceiver:suspendHandler:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("__SkieTypeExportsKt")))
@interface SharedCore__SkieTypeExportsKt : SharedCoreBase
+ (void)skieTypeExports_0P0:(SharedCoreKotlinx_serialization_corePolymorphicKind *)p0 p1:(SharedCoreKotlinx_serialization_corePolymorphicKindOPEN *)p1 p2:(SharedCoreKotlinx_serialization_corePolymorphicKindSEALED *)p2 p3:(SharedCoreKotlinx_serialization_corePrimitiveKind *)p3 p4:(SharedCoreKotlinx_serialization_corePrimitiveKindBOOLEAN *)p4 p5:(SharedCoreKotlinx_serialization_corePrimitiveKindBYTE *)p5 p6:(SharedCoreKotlinx_serialization_corePrimitiveKindCHAR *)p6 p7:(SharedCoreKotlinx_serialization_corePrimitiveKindDOUBLE *)p7 p8:(SharedCoreKotlinx_serialization_corePrimitiveKindFLOAT *)p8 p9:(SharedCoreKotlinx_serialization_corePrimitiveKindINT *)p9 p10:(SharedCoreKotlinx_serialization_corePrimitiveKindLONG *)p10 p11:(SharedCoreKotlinx_serialization_corePrimitiveKindSHORT *)p11 p12:(SharedCoreKotlinx_serialization_corePrimitiveKindSTRING *)p12 p13:(SharedCoreKotlinx_serialization_coreSerialKindCONTEXTUAL *)p13 p14:(SharedCoreKotlinx_serialization_coreSerialKindENUM *)p14 p15:(SharedCoreKotlinx_serialization_coreStructureKind *)p15 p16:(SharedCoreKotlinx_serialization_coreStructureKindCLASS *)p16 p17:(SharedCoreKotlinx_serialization_coreStructureKindLIST *)p17 p18:(SharedCoreKotlinx_serialization_coreStructureKindMAP *)p18 p19:(SharedCoreKotlinx_serialization_coreStructureKindOBJECT *)p19 __attribute__((swift_name("skieTypeExports_0(p0:p1:p2:p3:p4:p5:p6:p7:p8:p9:p10:p11:p12:p13:p14:p15:p16:p17:p18:p19:)")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.4")
*/
__attribute__((swift_name("KotlinCancellationException")))
@interface SharedCoreKotlinCancellationException : SharedCoreKotlinIllegalStateException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(SharedCoreKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end


/**
 * A runnable task for [CoroutineDispatcher.dispatch].
 *
 * Equivalent to the type `() -> Unit`.
 */
__attribute__((swift_name("Kotlinx_coroutines_coreRunnable")))
@protocol SharedCoreKotlinx_coroutines_coreRunnable
@required

/**
 * @suppress
 */
- (void)run __attribute__((swift_name("run()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinEnumCompanion")))
@interface SharedCoreKotlinEnumCompanion : SharedCoreBase
@property (class, readonly, getter=shared) SharedCoreKotlinEnumCompanion *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinArray")))
@interface SharedCoreKotlinArray<T> : SharedCoreBase
@property (readonly) int32_t size __attribute__((swift_name("size")));
+ (instancetype)arrayWithSize:(int32_t)size init:(T _Nullable (^)(SharedCoreInt *))init __attribute__((swift_name("init(size:init:)")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (T _Nullable)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (id<SharedCoreKotlinIterator>)iterator __attribute__((swift_name("iterator()")));
- (void)setIndex:(int32_t)index value:(T _Nullable)value __attribute__((swift_name("set(index:value:)")));
@end


/**
 * Serialization strategy defines the serial form of a type [T], including its structural description,
 * declared by the [descriptor] and the actual serialization process, defined by the implementation
 * of the [serialize] method.
 *
 * [serialize] method takes an instance of [T] and transforms it into its serial form (a sequence of primitives),
 * calling the corresponding [Encoder] methods.
 *
 * A serial form of the type is a transformation of the concrete instance into a sequence of primitive values
 * and vice versa. The serial form is not required to completely mimic the structure of the class, for example,
 * a specific implementation may represent multiple integer values as a single string, omit or add some
 * values that are present in the type, but not in the instance.
 *
 * For a more detailed explanation of the serialization process, please refer to [KSerializer] documentation.
 */
__attribute__((swift_name("Kotlinx_serialization_coreSerializationStrategy")))
@protocol SharedCoreKotlinx_serialization_coreSerializationStrategy
@required

/**
 * Serializes the [value] of type [T] using the format that is represented by the given [encoder].
 * [serialize] method is format-agnostic and operates with a high-level structured [Encoder] API.
 * Throws [SerializationException] if value cannot be serialized.
 *
 * Example of serialize method:
 * ```
 * class MyData(int: Int, stringList: List<String>, alwaysZero: Long)
 *
 * fun serialize(encoder: Encoder, value: MyData): Unit = encoder.encodeStructure(descriptor) {
 *     // encodeStructure encodes beginning and end of the structure
 *     // encode 'int' property as Int
 *     encodeIntElement(descriptor, index = 0, value.int)
 *     // encode 'stringList' property as List<String>
 *     encodeSerializableElement(descriptor, index = 1, serializer<List<String>>, value.stringList)
 *     // don't encode 'alwaysZero' property because we decided to do so
 * } // end of the structure
 * ```
 *
 * @throws SerializationException in case of any serialization-specific error
 * @throws IllegalArgumentException if the supplied input does not comply encoder's specification
 * @see KSerializer for additional information about general contracts and exception specifics
 */
- (void)serializeEncoder:(id<SharedCoreKotlinx_serialization_coreEncoder>)encoder value:(id _Nullable)value __attribute__((swift_name("serialize(encoder:value:)")));

/**
 * Describes the structure of the serializable representation of [T], produced
 * by this serializer.
 */
@property (readonly) id<SharedCoreKotlinx_serialization_coreSerialDescriptor> descriptor __attribute__((swift_name("descriptor")));
@end


/**
 * Deserialization strategy defines the serial form of a type [T], including its structural description,
 * declared by the [descriptor] and the actual deserialization process, defined by the implementation
 * of the [deserialize] method.
 *
 * [deserialize] method takes an instance of [Decoder], and, knowing the serial form of the [T],
 * invokes primitive retrieval methods on the decoder and then transforms the received primitives
 * to an instance of [T].
 *
 * A serial form of the type is a transformation of the concrete instance into a sequence of primitive values
 * and vice versa. The serial form is not required to completely mimic the structure of the class, for example,
 * a specific implementation may represent multiple integer values as a single string, omit or add some
 * values that are present in the type, but not in the instance.
 *
 * For a more detailed explanation of the serialization process, please refer to [KSerializer] documentation.
 */
__attribute__((swift_name("Kotlinx_serialization_coreDeserializationStrategy")))
@protocol SharedCoreKotlinx_serialization_coreDeserializationStrategy
@required

/**
 * Deserializes the value of type [T] using the format that is represented by the given [decoder].
 * [deserialize] method is format-agnostic and operates with a high-level structured [Decoder] API.
 * As long as most of the formats imply an arbitrary order of properties, deserializer should be able
 * to decode these properties in an arbitrary order and in a format-agnostic way.
 * For that purposes, [CompositeDecoder.decodeElementIndex]-based loop is used: decoder firstly
 * signals property at which index it is ready to decode and then expects caller to decode
 * property with the given index.
 *
 * Throws [SerializationException] if value cannot be deserialized.
 *
 * Example of deserialize method:
 * ```
 * class MyData(int: Int, stringList: List<String>, alwaysZero: Long)
 *
 * fun deserialize(decoder: Decoder): MyData = decoder.decodeStructure(descriptor) {
 *     // decodeStructure decodes beginning and end of the structure
 *     var int: Int? = null
 *     var list: List<String>? = null
 *     loop@ while (true) {
 *         when (val index = decodeElementIndex(descriptor)) {
 *             DECODE_DONE -> break@loop
 *             0 -> {
 *                 // Decode 'int' property as Int
 *                 int = decodeIntElement(descriptor, index = 0)
 *             }
 *             1 -> {
 *                 // Decode 'stringList' property as List<String>
 *                 list = decodeSerializableElement(descriptor, index = 1, serializer<List<String>>())
 *             }
 *             else -> throw SerializationException("Unexpected index $index")
 *         }
 *      }
 *     if (int == null || list == null) throwMissingFieldException()
 *     // Always use 0 as a value for alwaysZero property because we decided to do so.
 *     return MyData(int, list, alwaysZero = 0L)
 * }
 * ```
 *
 * @throws MissingFieldException if non-optional fields were not found during deserialization
 * @throws SerializationException in case of any deserialization-specific error
 * @throws IllegalArgumentException if the decoded input is not a valid instance of [T]
 * @see KSerializer for additional information about general contracts and exception specifics
 */
- (id _Nullable)deserializeDecoder:(id<SharedCoreKotlinx_serialization_coreDecoder>)decoder __attribute__((swift_name("deserialize(decoder:)")));

/**
 * Describes the structure of the serializable representation of [T], that current
 * deserializer is able to deserialize.
 */
@property (readonly) id<SharedCoreKotlinx_serialization_coreSerialDescriptor> descriptor __attribute__((swift_name("descriptor")));
@end


/**
 * KSerializer is responsible for the representation of a serial form of a type [T]
 * in terms of [encoders][Encoder] and [decoders][Decoder] and for constructing and deconstructing [T]
 * from/to a sequence of encoding primitives. For classes marked with [@Serializable][Serializable], can be
 * obtained from generated companion extension `.serializer()` or from [serializer<T>()][serializer] function.
 *
 * Serialization is decoupled from the encoding process to make it completely format-agnostic.
 * Serialization represents a type as its serial form and is abstracted from the actual
 * format (whether its JSON, ProtoBuf or a hashing) and unaware of the underlying storage
 * (whether it is a string builder, byte array or a network socket), while
 * encoding/decoding is abstracted from a particular type and its serial form and is responsible
 * for transforming primitives ("here in an int property 'foo'" call from a serializer) into a particular
 * format-specific representation ("for a given int, append a property name in quotation marks,
 * then append a colon, then append an actual value" for JSON) and how to retrieve a primitive
 * ("give me an int that is 'foo' property") from the underlying representation ("expect the next string to be 'foo',
 * parse it, then parse colon, then parse a string until the next comma as an int and return it).
 *
 * Serial form consists of a structural description, declared by the [descriptor] and
 * actual serialization and deserialization processes, defined by the corresponding
 * [serialize] and [deserialize] methods implementation.
 *
 * Structural description specifies how the [T] is represented in the serial form:
 * its [kind][SerialKind] (e.g. whether it is represented as a primitive, a list or a class),
 * its [elements][SerialDescriptor.elementNames] and their [positional names][SerialDescriptor.getElementName].
 *
 * Serialization process is defined as a sequence of calls to an [Encoder], and transforms a type [T]
 * into a stream of format-agnostic primitives that represent [T], such as "here is an int, here is a double
 * and here is another nested object". It can be demonstrated by the example:
 * ```
 * class MyData(int: Int, stringList: List<String>, alwaysZero: Long)
 *
 * // .. serialize method of a corresponding serializer
 * fun serialize(encoder: Encoder, value: MyData): Unit = encoder.encodeStructure(descriptor) {
 *     // encodeStructure encodes beginning and end of the structure
 *     // encode 'int' property as Int
 *     encodeIntElement(descriptor, index = 0, value.int)
 *     // encode 'stringList' property as List<String>
 *     encodeSerializableElement(descriptor, index = 1, serializer<List<String>>, value.stringList)
 *     // don't encode 'alwaysZero' property because we decided to do so
 * } // end of the structure
 * ```
 *
 * Deserialization process is symmetric and uses [Decoder].
 *
 * ### Exception types for `KSerializer` implementation
 *
 * Implementations of [serialize] and [deserialize] methods are allowed to throw
 * any subtype of [IllegalArgumentException] in order to indicate serialization
 * and deserialization errors.
 *
 * For serializer implementations, it is recommended to throw subclasses of [SerializationException] for
 * any serialization-specific errors related to invalid or unsupported format of the data
 * and [IllegalStateException] for errors during validation of the data.
 */
__attribute__((swift_name("Kotlinx_serialization_coreKSerializer")))
@protocol SharedCoreKotlinx_serialization_coreKSerializer <SharedCoreKotlinx_serialization_coreSerializationStrategy, SharedCoreKotlinx_serialization_coreDeserializationStrategy>
@required
@end

__attribute__((swift_name("KotlinIterator")))
@protocol SharedCoreKotlinIterator
@required
- (BOOL)hasNext __attribute__((swift_name("hasNext()")));
- (id _Nullable)next __attribute__((swift_name("next()")));
@end

__attribute__((swift_name("KotlinByteIterator")))
@interface SharedCoreKotlinByteIterator : SharedCoreBase <SharedCoreKotlinIterator>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (SharedCoreByte *)next __attribute__((swift_name("next()")));
- (int8_t)nextByte __attribute__((swift_name("nextByte()")));
@end


/**
 * Serial kind is an intrinsic property of [SerialDescriptor] that indicates how
 * the corresponding type is structurally represented by its serializer.
 *
 * Kind is used by serialization formats to determine how exactly the given type
 * should be serialized. For example, JSON format detects the kind of the value and,
 * depending on that, may write it as a plain value for primitive kinds, open a
 * curly brace '{' for class-like structures and square bracket '[' for list- and array- like structures.
 *
 * Kinds are used both during serialization, to serialize a value properly and statically, and
 * to introspect the type structure or build serialization schema.
 *
 * Kind should match the structure of the serialized form, not the structure of the corresponding Kotlin class.
 * Meaning that if serializable class `class IntPair(val left: Int, val right: Int)` is represented by the serializer
 * as a single `Long` value, its descriptor should have [PrimitiveKind.LONG] without nested elements even though the class itself
 * represents a structure with two primitive fields.
 */
__attribute__((swift_name("Kotlinx_serialization_coreSerialKind")))
@interface SharedCoreKotlinx_serialization_coreSerialKind : SharedCoreBase
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end


/**
 * Polymorphic kind represents a (bounded) polymorphic value, that is referred
 * by some base class or interface, but its structure is defined by one of the possible implementations.
 * Polymorphic kind is, by its definition, a union kind and is extracted to its own subtype to emphasize
 * bounded and sealed polymorphism common property: not knowing the actual type statically and requiring
 * formats to additionally encode it.
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
__attribute__((swift_name("Kotlinx_serialization_corePolymorphicKind")))
@interface SharedCoreKotlinx_serialization_corePolymorphicKind : SharedCoreKotlinx_serialization_coreSerialKind
@end


/**
 * Open polymorphic kind represents statically unknown type that is hidden behind a given base class or interface.
 * [PolymorphicSerializer] can be used as an example of polymorphic serialization.
 *
 * Due to security concerns and typical mistakes that arises from polymorphic serialization, by default
 * `kotlinx.serialization` provides only bounded polymorphic serialization, forcing users to register all possible
 * serializers for a given base class or interface.
 *
 * To introspect descriptor of this kind (e.g. list possible subclasses), an instance of [SerializersModule] is required.
 * See [capturedKClass] extension property for more details.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePolymorphicKind.OPEN")))
@interface SharedCoreKotlinx_serialization_corePolymorphicKindOPEN : SharedCoreKotlinx_serialization_corePolymorphicKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePolymorphicKindOPEN *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Open polymorphic kind represents statically unknown type that is hidden behind a given base class or interface.
 * [PolymorphicSerializer] can be used as an example of polymorphic serialization.
 *
 * Due to security concerns and typical mistakes that arises from polymorphic serialization, by default
 * `kotlinx.serialization` provides only bounded polymorphic serialization, forcing users to register all possible
 * serializers for a given base class or interface.
 *
 * To introspect descriptor of this kind (e.g. list possible subclasses), an instance of [SerializersModule] is required.
 * See [capturedKClass] extension property for more details.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)oPEN __attribute__((swift_name("init()")));
@end


/**
 * Sealed kind represents Kotlin sealed classes, where all subclasses are known statically at the moment of declaration.
 * [SealedClassSerializer] can be used as an example of sealed serialization.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePolymorphicKind.SEALED")))
@interface SharedCoreKotlinx_serialization_corePolymorphicKindSEALED : SharedCoreKotlinx_serialization_corePolymorphicKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePolymorphicKindSEALED *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Sealed kind represents Kotlin sealed classes, where all subclasses are known statically at the moment of declaration.
 * [SealedClassSerializer] can be used as an example of sealed serialization.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)sEALED __attribute__((swift_name("init()")));
@end


/**
 * Values of primitive kinds usually are represented as a single value.
 * All default serializers for Kotlin [primitives types](https://kotlinlang.org/docs/tutorials/kotlin-for-py/primitive-data-types-and-their-limitations.html)
 * and [String] have primitive kind.
 *
 * ### Serializers interaction
 *
 * Serialization formats typically handle these kinds by calling a corresponding primitive method on encoder or decoder.
 * For example, if the following serializable class `class Color(val red: Byte, val green: Byte, val blue: Byte)` is represented by your serializer
 * as a single [Int] value, a typical serializer will serialize its value in the following manner:
 * ```
 * val intValue = color.rgbToInt()
 * encoder.encodeInt(intValue)
 * ```
 * and a corresponding [Decoder] counterpart.
 *
 * ### Implementation note
 *
 * Serial descriptors for primitive kinds are not expected to have any nested elements, thus its element count should be zero.
 * If a class is represented as a primitive value, its corresponding serial name *should not* be equal to the corresponding primitive type name.
 * For the `Color` example, represented as single [Int], its descriptor should have [INT] kind, zero elements and serial name **not equals**
 * to `kotlin.Int`: `PrimitiveDescriptor("my.package.ColorAsInt", PrimitiveKind.INT)`
 */
__attribute__((swift_name("Kotlinx_serialization_corePrimitiveKind")))
@interface SharedCoreKotlinx_serialization_corePrimitiveKind : SharedCoreKotlinx_serialization_coreSerialKind
@end


/**
 * Primitive kind that represents a boolean `true`/`false` value.
 * Corresponding Kotlin primitive is [Boolean].
 * Corresponding encoder and decoder methods are [Encoder.encodeBoolean] and [Decoder.decodeBoolean].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePrimitiveKind.BOOLEAN")))
@interface SharedCoreKotlinx_serialization_corePrimitiveKindBOOLEAN : SharedCoreKotlinx_serialization_corePrimitiveKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePrimitiveKindBOOLEAN *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Primitive kind that represents a boolean `true`/`false` value.
 * Corresponding Kotlin primitive is [Boolean].
 * Corresponding encoder and decoder methods are [Encoder.encodeBoolean] and [Decoder.decodeBoolean].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)bOOLEAN __attribute__((swift_name("init()")));
@end


/**
 * Primitive kind that represents a single byte value.
 * Corresponding Kotlin primitive is [Byte].
 * Corresponding encoder and decoder methods are [Encoder.encodeByte] and [Decoder.decodeByte].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePrimitiveKind.BYTE")))
@interface SharedCoreKotlinx_serialization_corePrimitiveKindBYTE : SharedCoreKotlinx_serialization_corePrimitiveKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePrimitiveKindBYTE *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Primitive kind that represents a single byte value.
 * Corresponding Kotlin primitive is [Byte].
 * Corresponding encoder and decoder methods are [Encoder.encodeByte] and [Decoder.decodeByte].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)bYTE __attribute__((swift_name("init()")));
@end


/**
 * Primitive kind that represents a 16-bit unicode character value.
 * Corresponding Kotlin primitive is [Char].
 * Corresponding encoder and decoder methods are [Encoder.encodeChar] and [Decoder.decodeChar].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePrimitiveKind.CHAR")))
@interface SharedCoreKotlinx_serialization_corePrimitiveKindCHAR : SharedCoreKotlinx_serialization_corePrimitiveKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePrimitiveKindCHAR *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Primitive kind that represents a 16-bit unicode character value.
 * Corresponding Kotlin primitive is [Char].
 * Corresponding encoder and decoder methods are [Encoder.encodeChar] and [Decoder.decodeChar].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)cHAR __attribute__((swift_name("init()")));
@end


/**
 * Primitive kind that represents a 64-bit IEEE 754 floating point value.
 * Corresponding Kotlin primitive is [Double].
 * Corresponding encoder and decoder methods are [Encoder.encodeDouble] and [Decoder.decodeDouble].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePrimitiveKind.DOUBLE")))
@interface SharedCoreKotlinx_serialization_corePrimitiveKindDOUBLE : SharedCoreKotlinx_serialization_corePrimitiveKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePrimitiveKindDOUBLE *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Primitive kind that represents a 64-bit IEEE 754 floating point value.
 * Corresponding Kotlin primitive is [Double].
 * Corresponding encoder and decoder methods are [Encoder.encodeDouble] and [Decoder.decodeDouble].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)dOUBLE __attribute__((swift_name("init()")));
@end


/**
 * Primitive kind that represents a 32-bit IEEE 754 floating point value.
 * Corresponding Kotlin primitive is [Float].
 * Corresponding encoder and decoder methods are [Encoder.encodeFloat] and [Decoder.decodeFloat].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePrimitiveKind.FLOAT")))
@interface SharedCoreKotlinx_serialization_corePrimitiveKindFLOAT : SharedCoreKotlinx_serialization_corePrimitiveKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePrimitiveKindFLOAT *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Primitive kind that represents a 32-bit IEEE 754 floating point value.
 * Corresponding Kotlin primitive is [Float].
 * Corresponding encoder and decoder methods are [Encoder.encodeFloat] and [Decoder.decodeFloat].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)fLOAT __attribute__((swift_name("init()")));
@end


/**
 * Primitive kind that represents a 32-bit int value.
 * Corresponding Kotlin primitive is [Int].
 * Corresponding encoder and decoder methods are [Encoder.encodeInt] and [Decoder.decodeInt].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePrimitiveKind.INT")))
@interface SharedCoreKotlinx_serialization_corePrimitiveKindINT : SharedCoreKotlinx_serialization_corePrimitiveKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePrimitiveKindINT *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Primitive kind that represents a 32-bit int value.
 * Corresponding Kotlin primitive is [Int].
 * Corresponding encoder and decoder methods are [Encoder.encodeInt] and [Decoder.decodeInt].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)iNT __attribute__((swift_name("init()")));
@end


/**
 * Primitive kind that represents a 64-bit long value.
 * Corresponding Kotlin primitive is [Long].
 * Corresponding encoder and decoder methods are [Encoder.encodeLong] and [Decoder.decodeLong].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePrimitiveKind.LONG")))
@interface SharedCoreKotlinx_serialization_corePrimitiveKindLONG : SharedCoreKotlinx_serialization_corePrimitiveKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePrimitiveKindLONG *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Primitive kind that represents a 64-bit long value.
 * Corresponding Kotlin primitive is [Long].
 * Corresponding encoder and decoder methods are [Encoder.encodeLong] and [Decoder.decodeLong].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)lONG __attribute__((swift_name("init()")));
@end


/**
 * Primitive kind that represents a 16-bit short value.
 * Corresponding Kotlin primitive is [Short].
 * Corresponding encoder and decoder methods are [Encoder.encodeShort] and [Decoder.decodeShort].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePrimitiveKind.SHORT")))
@interface SharedCoreKotlinx_serialization_corePrimitiveKindSHORT : SharedCoreKotlinx_serialization_corePrimitiveKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePrimitiveKindSHORT *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Primitive kind that represents a 16-bit short value.
 * Corresponding Kotlin primitive is [Short].
 * Corresponding encoder and decoder methods are [Encoder.encodeShort] and [Decoder.decodeShort].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)sHORT __attribute__((swift_name("init()")));
@end


/**
 * Primitive kind that represents a string value.
 * Corresponding Kotlin primitive is [String].
 * Corresponding encoder and decoder methods are [Encoder.encodeString] and [Decoder.decodeString].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_corePrimitiveKind.STRING")))
@interface SharedCoreKotlinx_serialization_corePrimitiveKindSTRING : SharedCoreKotlinx_serialization_corePrimitiveKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_corePrimitiveKindSTRING *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Primitive kind that represents a string value.
 * Corresponding Kotlin primitive is [String].
 * Corresponding encoder and decoder methods are [Encoder.encodeString] and [Decoder.decodeString].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)sTRING __attribute__((swift_name("init()")));
@end


/**
 * Represents an "unknown" type that will be known only at the moment of the serialization.
 * Effectively it defers the choice of the serializer to a moment of the serialization, and can
 * be used for [contextual][Contextual] serialization.
 *
 * To introspect descriptor of this kind, an instance of [SerializersModule] is required.
 * See [capturedKClass] extension property for more details.
 * However, if possible options are known statically (e.g. for sealed classes), they can be
 * enumerated in child descriptors similarly to [ENUM].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_coreSerialKind.CONTEXTUAL")))
@interface SharedCoreKotlinx_serialization_coreSerialKindCONTEXTUAL : SharedCoreKotlinx_serialization_coreSerialKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_coreSerialKindCONTEXTUAL *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Represents an "unknown" type that will be known only at the moment of the serialization.
 * Effectively it defers the choice of the serializer to a moment of the serialization, and can
 * be used for [contextual][Contextual] serialization.
 *
 * To introspect descriptor of this kind, an instance of [SerializersModule] is required.
 * See [capturedKClass] extension property for more details.
 * However, if possible options are known statically (e.g. for sealed classes), they can be
 * enumerated in child descriptors similarly to [ENUM].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)cONTEXTUAL __attribute__((swift_name("init()")));
@end


/**
 * Represents a Kotlin [Enum] with statically known values.
 * All enum values should be enumerated in descriptor elements.
 * Each element descriptor of a [Enum] kind represents an instance of a particular enum
 * and has an [StructureKind.OBJECT] kind.
 * Each [positional name][SerialDescriptor.getElementName] contains a corresponding enum element [name][Enum.name].
 *
 * Corresponding encoder and decoder methods are [Encoder.encodeEnum] and [Decoder.decodeEnum].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_coreSerialKind.ENUM")))
@interface SharedCoreKotlinx_serialization_coreSerialKindENUM : SharedCoreKotlinx_serialization_coreSerialKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_coreSerialKindENUM *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Represents a Kotlin [Enum] with statically known values.
 * All enum values should be enumerated in descriptor elements.
 * Each element descriptor of a [Enum] kind represents an instance of a particular enum
 * and has an [StructureKind.OBJECT] kind.
 * Each [positional name][SerialDescriptor.getElementName] contains a corresponding enum element [name][Enum.name].
 *
 * Corresponding encoder and decoder methods are [Encoder.encodeEnum] and [Decoder.decodeEnum].
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)eNUM __attribute__((swift_name("init()")));
@end


/**
 * Structure kind represents values with composite structure of nested elements of depth and arbitrary number.
 * We acknowledge following structured kinds:
 *
 * ### Regular classes
 * The most common case for serialization, that represents an arbitrary structure with fixed count of elements.
 * When the regular Kotlin class is marked as [Serializable], its descriptor kind will be [CLASS].
 *
 * ### Lists
 * [LIST] represent a structure with potentially unknown in advance number of elements of the same type.
 * All standard serializable [List] implementors and arrays are represented as [LIST] kind of the same type.
 *
 * ### Maps
 * [MAP] represent a structure with potentially unknown in advance number of key-value pairs of the same type.
 * All standard serializable [Map] implementors are represented as [Map] kind of the same type.
 *
 * ### Kotlin objects
 * A singleton object defined with `object` keyword with an [OBJECT] kind.
 * By default, objects are serialized as empty structures without any states and their identity is preserved
 * across serialization within the same process, so you always have the same instance of the object.
 *
 * ### Serializers interaction
 * Serialization formats typically handle these kinds by marking structure start and end.
 * E.g. the following serializable class `class IntHolder(myValue: Int)` of structure kind [CLASS] is handled by
 * serializer as the following call sequence:
 * ```
 * val composite = encoder.beginStructure(descriptor) // Denotes the start of the structure
 * composite.encodeIntElement(descriptor, index = 0, holder.myValue)
 * composite.endStructure(descriptor) // Denotes the end of the structure
 * ```
 * and its corresponding [Decoder] counterpart.
 *
 * ### Serial descriptor implementors note
 * These kinds can be used not only for collection and regular classes.
 * For example, provided serializer for [Map.Entry] represents it as [Map] type, so it is serialized
 * as `{"actualKey": "actualValue"}` map directly instead of `{"key": "actualKey", "value": "actualValue"}`
 */
__attribute__((swift_name("Kotlinx_serialization_coreStructureKind")))
@interface SharedCoreKotlinx_serialization_coreStructureKind : SharedCoreKotlinx_serialization_coreSerialKind
@end


/**
 * Structure kind for regular classes with an arbitrary, but known statically, structure.
 * Serializers typically encode classes with calls to [Encoder.beginStructure] and [CompositeEncoder.endStructure],
 * writing the elements of the class between these calls.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_coreStructureKind.CLASS")))
@interface SharedCoreKotlinx_serialization_coreStructureKindCLASS : SharedCoreKotlinx_serialization_coreStructureKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_coreStructureKindCLASS *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Structure kind for regular classes with an arbitrary, but known statically, structure.
 * Serializers typically encode classes with calls to [Encoder.beginStructure] and [CompositeEncoder.endStructure],
 * writing the elements of the class between these calls.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)cLASS __attribute__((swift_name("init()")));
@end


/**
 * Structure kind for lists and arrays of an arbitrary length.
 * Serializers typically encode classes with calls to [Encoder.beginCollection] and [CompositeEncoder.endStructure],
 * writing the elements of the list between these calls.
 * Built-in list serializers treat elements as homogeneous, though application-specific serializers may impose
 * application-specific restrictions on specific [LIST] types.
 *
 * Example of such application-specific serialization may be class `class ListOfThreeElements() : List<Any>`,
 * for which an author of the serializer knows that while it is `List<Any>`, in fact, is always has three elements
 * of a known type (e.g. the first is always a string, the second one is always an int etc.)
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_coreStructureKind.LIST")))
@interface SharedCoreKotlinx_serialization_coreStructureKindLIST : SharedCoreKotlinx_serialization_coreStructureKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_coreStructureKindLIST *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Structure kind for lists and arrays of an arbitrary length.
 * Serializers typically encode classes with calls to [Encoder.beginCollection] and [CompositeEncoder.endStructure],
 * writing the elements of the list between these calls.
 * Built-in list serializers treat elements as homogeneous, though application-specific serializers may impose
 * application-specific restrictions on specific [LIST] types.
 *
 * Example of such application-specific serialization may be class `class ListOfThreeElements() : List<Any>`,
 * for which an author of the serializer knows that while it is `List<Any>`, in fact, is always has three elements
 * of a known type (e.g. the first is always a string, the second one is always an int etc.)
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)lIST __attribute__((swift_name("init()")));
@end


/**
 * Structure kind for maps of an arbitrary length.
 * Serializers typically encode classes with calls to [Encoder.beginCollection] and [CompositeEncoder.endStructure],
 * writing the elements of the map between these calls.
 *
 * Built-in map serializers treat elements as homogeneous, though application-specific serializers may impose
 * application-specific restrictions on specific [MAP] types.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_coreStructureKind.MAP")))
@interface SharedCoreKotlinx_serialization_coreStructureKindMAP : SharedCoreKotlinx_serialization_coreStructureKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_coreStructureKindMAP *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Structure kind for maps of an arbitrary length.
 * Serializers typically encode classes with calls to [Encoder.beginCollection] and [CompositeEncoder.endStructure],
 * writing the elements of the map between these calls.
 *
 * Built-in map serializers treat elements as homogeneous, though application-specific serializers may impose
 * application-specific restrictions on specific [MAP] types.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)mAP __attribute__((swift_name("init()")));
@end


/**
 * Structure kind for singleton objects defined with `object` keyword.
 * By default, objects are serialized as empty structures without any state and their identity is preserved
 * across serialization within the same process, so you always have the same instance of the object.
 *
 * Empty structure is represented as a call to [Encoder.beginStructure] with the following [CompositeEncoder.endStructure]
 * without any intermediate encodings.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_serialization_coreStructureKind.OBJECT")))
@interface SharedCoreKotlinx_serialization_coreStructureKindOBJECT : SharedCoreKotlinx_serialization_coreStructureKind
@property (class, readonly, getter=shared) SharedCoreKotlinx_serialization_coreStructureKindOBJECT *shared __attribute__((swift_name("shared")));
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Structure kind for singleton objects defined with `object` keyword.
 * By default, objects are serialized as empty structures without any state and their identity is preserved
 * across serialization within the same process, so you always have the same instance of the object.
 *
 * Empty structure is represented as a call to [Encoder.beginStructure] with the following [CompositeEncoder.endStructure]
 * without any intermediate encodings.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)oBJECT __attribute__((swift_name("init()")));
@end


/**
 * Encoder is a core serialization primitive that encapsulates the knowledge of the underlying
 * format and its storage, exposing only structural methods to the serializer, making it completely
 * format-agnostic. Serialization process transforms a single value into the sequence of its
 * primitive elements, also called its serial form, while encoding transforms these primitive elements into an actual
 * format representation: JSON string, ProtoBuf ByteArray, in-memory map representation etc.
 *
 * Encoder provides high-level API that operates with basic primitive types, collections
 * and nested structures. Internally, encoder represents output storage and operates with its state
 * and lower level format-specific details.
 *
 * To be more specific, serialization transforms a value into a sequence of "here is an int, here is
 * a double, here a list of strings and here is another object that is a nested int", while encoding
 * transforms this sequence into a format-specific commands such as "insert opening curly bracket
 * for a nested object start, insert a name of the value, and the value separated with colon for an int etc."
 *
 * The symmetric interface for the deserialization process is [Decoder].
 *
 * ### Serialization. Primitives
 *
 * If a class is represented as a single [primitive][PrimitiveKind] value in its serialized form,
 * then one of the `encode*` methods (e.g. [encodeInt]) can be used directly.
 *
 * ### Serialization. Structured types.
 *
 * If a class is represented as a structure or has multiple values in its serialized form,
 * `encode*` methods are not that helpful, because they do not allow working with collection types or establish structure boundaries.
 * All these capabilities are delegated to the [CompositeEncoder] interface with a more specific API surface.
 * To denote a structure start, [beginStructure] should be used.
 * ```
 * // Denote the structure start,
 * val composite = encoder.beginStructure(descriptor)
 * // Encoding all elements within the structure using 'composite'
 * ...
 * // Denote the structure end
 * composite.endStructure(descriptor)
 * ```
 *
 * E.g. if the encoder belongs to JSON format, then [beginStructure] will write an opening bracket
 * (`{` or `[`, depending on the descriptor kind), returning the [CompositeEncoder] that is aware of colon separator,
 * that should be appended between each key-value pair, whilst [CompositeEncoder.endStructure] will write a closing bracket.
 *
 * ### Exception guarantees
 *
 * For the regular exceptions, such as invalid input, conflicting serial names,
 * [SerializationException] can be thrown by any encoder methods.
 * It is recommended to declare a format-specific subclass of [SerializationException] and throw it.
 *
 * ### Exception safety
 *
 * In general, catching [SerializationException] from any of `encode*` methods is not allowed and produces unspecified behaviour.
 * After thrown exception, the current encoder is left in an arbitrary state, no longer suitable for further encoding.
 *
 * ### Format encapsulation
 *
 * For example, for the following serializer:
 * ```
 * class StringHolder(val stringValue: String)
 *
 * object StringPairDeserializer : SerializationStrategy<StringHolder> {
 *    override val descriptor = ...
 *
 *    override fun serializer(encoder: Encoder, value: StringHolder) {
 *        // Denotes start of the structure, StringHolder is not a "plain" data type
 *        val composite = encoder.beginStructure(descriptor)
 *        // Encode the nested string value
 *        composite.encodeStringElement(descriptor, index = 0)
 *        // Denotes end of the structure
 *        composite.endStructure(descriptor)
 *    }
 * }
 * ```
 *
 * This serializer does not know anything about the underlying storage and will work with any properly-implemented encoder.
 * JSON, for example, writes an opening bracket `{` during the `beginStructure` call, writes `stringValue` key along
 * with its value in `encodeStringElement` and writes the closing bracket `}` during the `endStructure`.
 * XML would do roughly the same, but with different separators and structures, while ProtoBuf
 * machinery could be completely different.
 * In any case, all these parsing details are encapsulated by an encoder.
 *
 * ### Encoder implementation.
 *
 * While being strictly typed, an underlying format can transform actual types in the way it wants.
 * For example, a format can support only string types and encode/decode all primitives in a string form:
 * ```
 * StringFormatEncoder : Encoder {
 *
 *     ...
 *     override fun encodeDouble(value: Double) = encodeString(value.toString())
 *     override fun encodeInt(value: Int) = encodeString(value.toString())
 *     ...
 * }
 * ```
 *
 * ### Not stable for inheritance
 *
 * `Encoder` interface is not stable for inheritance in 3rd party libraries, as new methods
 * might be added to this interface or contracts of the existing methods can be changed.
 */
__attribute__((swift_name("Kotlinx_serialization_coreEncoder")))
@protocol SharedCoreKotlinx_serialization_coreEncoder
@required

/**
 * Encodes the beginning of the collection with size [collectionSize] and the given serializer of its type parameters.
 * This method has to be implemented only if you need to know collection size in advance, otherwise, [beginStructure] can be used.
 */
- (id<SharedCoreKotlinx_serialization_coreCompositeEncoder>)beginCollectionDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor collectionSize:(int32_t)collectionSize __attribute__((swift_name("beginCollection(descriptor:collectionSize:)")));

/**
 * Encodes the beginning of the nested structure in a serialized form
 * and returns [CompositeDecoder] responsible for encoding this very structure.
 * E.g the hierarchy:
 * ```
 * class StringHolder(val stringValue: String)
 * class Holder(val stringHolder: StringHolder)
 * ```
 *
 * with the following serialized form in JSON:
 * ```
 * {
 *   "stringHolder" : { "stringValue": "value" }
 * }
 * ```
 *
 * will be roughly represented as the following sequence of calls:
 * ```
 * // Holder serializer
 * fun serialize(encoder: Encoder, value: Holder) {
 *     val composite = encoder.beginStructure(descriptor) // the very first opening bracket '{'
 *     composite.encodeSerializableElement(descriptor, 0, value.stringHolder) // Serialize nested StringHolder
 *     composite.endStructure(descriptor) // The very last closing bracket
 * }
 *
 * // StringHolder serializer
 * fun serialize(encoder: Encoder, value: StringHolder) {
 *     val composite = encoder.beginStructure(descriptor) // One more '{' when the key "stringHolder" is already written
 *     composite.encodeStringElement(descriptor, 0, value.stringValue) // Serialize actual value
 *     composite.endStructure(descriptor) // Closing bracket
 * }
 * ```
 */
- (id<SharedCoreKotlinx_serialization_coreCompositeEncoder>)beginStructureDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("beginStructure(descriptor:)")));

/**
 * Encodes a boolean value.
 * Corresponding kind is [PrimitiveKind.BOOLEAN].
 */
- (void)encodeBooleanValue:(BOOL)value __attribute__((swift_name("encodeBoolean(value:)")));

/**
 * Encodes a single byte value.
 * Corresponding kind is [PrimitiveKind.BYTE].
 */
- (void)encodeByteValue:(int8_t)value __attribute__((swift_name("encodeByte(value:)")));

/**
 * Encodes a 16-bit unicode character value.
 * Corresponding kind is [PrimitiveKind.CHAR].
 */
- (void)encodeCharValue:(unichar)value __attribute__((swift_name("encodeChar(value:)")));

/**
 * Encodes a 64-bit IEEE 754 floating point value.
 * Corresponding kind is [PrimitiveKind.DOUBLE].
 */
- (void)encodeDoubleValue:(double)value __attribute__((swift_name("encodeDouble(value:)")));

/**
 * Encodes a enum value that is stored at the [index] in [enumDescriptor] elements collection.
 * Corresponding kind is [SerialKind.ENUM].
 *
 * E.g. for the enum `enum class Letters { A, B, C, D }` and
 * serializable value "C", [encodeEnum] method should be called with `2` as am index.
 *
 * This method does not imply any restrictions on the output format,
 * the format is free to store the enum by its name, index, ordinal or any other
 */
- (void)encodeEnumEnumDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)enumDescriptor index:(int32_t)index __attribute__((swift_name("encodeEnum(enumDescriptor:index:)")));

/**
 * Encodes a 32-bit IEEE 754 floating point value.
 * Corresponding kind is [PrimitiveKind.FLOAT].
 */
- (void)encodeFloatValue:(float)value __attribute__((swift_name("encodeFloat(value:)")));

/**
 * Returns [Encoder] for encoding an underlying type of a value class in an inline manner.
 * [descriptor] describes a serializable value class.
 *
 * Namely, for the `@Serializable @JvmInline value class MyInt(val my: Int)`,
 * the following sequence is used:
 * ```
 * thisEncoder.encodeInline(MyInt.serializer().descriptor).encodeInt(my)
 * ```
 *
 * Current encoder may return any other instance of [Encoder] class, depending on the provided [descriptor].
 * For example, when this function is called on Json encoder with `UInt.serializer().descriptor`, the returned encoder is able
 * to encode unsigned integers.
 *
 * Note that this function returns [Encoder] instead of the [CompositeEncoder]
 * because value classes always have the single property.
 * Calling [Encoder.beginStructure] on returned instance leads to an unspecified behavior and, in general, is prohibited.
 */
- (id<SharedCoreKotlinx_serialization_coreEncoder>)encodeInlineDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("encodeInline(descriptor:)")));

/**
 * Encodes a 32-bit integer value.
 * Corresponding kind is [PrimitiveKind.INT].
 */
- (void)encodeIntValue:(int32_t)value __attribute__((swift_name("encodeInt(value:)")));

/**
 * Encodes a 64-bit integer value.
 * Corresponding kind is [PrimitiveKind.LONG].
 */
- (void)encodeLongValue:(int64_t)value __attribute__((swift_name("encodeLong(value:)")));

/**
 * Notifies the encoder that value of a nullable type that is
 * being serialized is not null. It should be called before writing a non-null value
 * of nullable type:
 * ```
 * // Could be String? serialize method
 * if (value != null) {
 *     encoder.encodeNotNullMark()
 *     encoder.encodeStringValue(value)
 * } else {
 *     encoder.encodeNull()
 * }
 * ```
 *
 * This method has a use in highly-performant binary formats and can
 * be safely ignore by most of the regular formats.
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNotNullMark __attribute__((swift_name("encodeNotNullMark()")));

/**
 * Encodes `null` value.
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNull __attribute__((swift_name("encodeNull()")));

/**
 * Encodes the nullable [value] of type [T] by delegating the encoding process to the given [serializer].
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNullableSerializableValueSerializer:(id<SharedCoreKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeNullableSerializableValue(serializer:value:)")));

/**
 * Encodes the [value] of type [T] by delegating the encoding process to the given [serializer].
 * For example, `encodeInt` call is equivalent to delegating integer encoding to [Int.serializer][Int.Companion.serializer]:
 * `encodeSerializableValue(Int.serializer())`
 */
- (void)encodeSerializableValueSerializer:(id<SharedCoreKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeSerializableValue(serializer:value:)")));

/**
 * Encodes a 16-bit short value.
 * Corresponding kind is [PrimitiveKind.SHORT].
 */
- (void)encodeShortValue:(int16_t)value __attribute__((swift_name("encodeShort(value:)")));

/**
 * Encodes a string value.
 * Corresponding kind is [PrimitiveKind.STRING].
 */
- (void)encodeStringValue:(NSString *)value __attribute__((swift_name("encodeString(value:)")));

/**
 * Context of the current serialization process, including contextual and polymorphic serialization and,
 * potentially, a format-specific configuration.
 */
@property (readonly) SharedCoreKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end


/**
 * Serial descriptor is an inherent property of [KSerializer] that describes the structure of the serializable type.
 * The structure of the serializable type is not only the characteristic of the type itself, but also of the serializer as well,
 * meaning that one type can have multiple descriptors that have completely different structures.
 *
 * For example, the class `class Color(val rgb: Int)` can have multiple serializable representations,
 * such as `{"rgb": 255}`, `"#0000FF"`, `[0, 0, 255]` and `{"red": 0, "green": 0, "blue": 255}`.
 * Representations are determined by serializers, and each such serializer has its own descriptor that identifies
 * each structure in a distinguishable and format-agnostic manner.
 *
 * ### Structure
 * Serial descriptor is identified by its [name][serialName] and consists of a kind, potentially empty set of
 * children elements, and additional metadata.
 *
 * * [serialName] uniquely identifies the descriptor (and the corresponding serializer) for non-generic types.
 *   For generic types, the actual type substitution is omitted from the string representation, and the name
 *   identifies the family of the serializers without type substitutions. However, type substitution is accounted for
 *   in [equals] and [hashCode] operations, meaning that descriptors of generic classes with the same name but different type
 *   arguments are not equal to each other.
 *   [serialName] is typically used to specify the type of the target class during serialization of polymorphic and sealed
 *   classes, for observability and diagnostics.
 * * [Kind][SerialKind] defines what this descriptor represents: primitive, enum, object, collection, etc.
 * * Children elements are represented as serial descriptors as well and define the structure of the type's elements.
 * * Metadata carries additional information, such as [nullability][nullable], [optionality][isElementOptional]
 *   and [serial annotations][getElementAnnotations].
 *
 * ### Usages
 * There are two general usages of the descriptors: THE serialization process and serialization introspection.
 *
 * #### Serialization
 * Serial descriptor is used as a bridge between decoders/encoders and serializers.
 * When asking for a next element, the serializer provides an expected descriptor to the decoder, and,
 * based on the descriptor content, the decoder decides how to parse its input.
 * In JSON, for example, when the encoder is asked to encode the next element and this element
 * is a subtype of [List], the encoder receives a descriptor with [StructureKind.LIST] and, based on that,
 * first writes an opening square bracket before writing the content of the list.
 *
 * Serial descriptor _encapsulates_ the structure of the data, so serializers can be free from
 * format-specific details. `ListSerializer` knows nothing about JSON and square brackets, providing
 * only the structure of the data and delegating encoding decision to the format itself.
 *
 * #### Introspection
 * Another usage of a serial descriptor is type introspection without its serialization.
 * Introspection can be used to check whether the given serializable class complies the
 * corresponding scheme and to generate JSON or ProtoBuf schema from the given class.
 *
 * ### Indices
 * Serial descriptor API operates with children indices.
 * For the fixed-size structures, such as regular classes, index is represented by a value in
 * the range from zero to [elementsCount] and represent and index of the property in this class.
 * Consequently, primitives do not have children and their element count is zero.
 *
 * For collections and maps indices do not have a fixed bound. Regular collections descriptors usually
 * have one element (`T`, maps have two, one for keys and one for values), but potentially unlimited
 * number of actual children values. Valid indices range is not known statically,
 * and implementations of such a descriptor should provide consistent and unbounded names and indices.
 *
 * In practice, for regular classes it is allowed to invoke `getElement*(index)` methods
 * with an index from `0` to [elementsCount] range and the element at the particular index corresponds to the
 * serializable property at the given position.
 * For collections and maps, index parameter for `getElement*(index)` methods should be non-negative and is effectively bounded
 * by the maximal number of collection/map elements.
 *
 * ### Thread-safety and mutability
 * Serial descriptor implementation should be immutable and, thus, thread-safe.
 *
 * ### Equality and caching
 * Serial descriptor can be used as a unique identifier for format-specific data or schemas and
 * this implies the following restrictions on its `equals` and `hashCode`:
 *
 * An [equals] implementation should use both [serialName] and elements structure.
 * Comparing [elementDescriptors] directly is discouraged,
 * because it may cause a stack overflow error, e.g., if a serializable class `T` contains elements of type `T`.
 * To avoid it, a serial descriptor implementation should compare only descriptors
 * of class' type parameters, in a way that `serializer<Box<Int>>().descriptor != serializer<Box<String>>().descriptor`.
 * If type parameters are equal, descriptor structure should be compared by using children elements
 * descriptors' [serialName]s, which correspond to class names
 * (do not confuse with elements' own names, which correspond to properties' names); and/or other [SerialDescriptor]
 * properties, such as [kind].
 * An example of [equals] implementation:
 * ```
 * if (this === other) return true
 * if (other::class != this::class) return false
 * if (serialName != other.serialName) return false
 * if (!typeParametersAreEqual(other)) return false
 * if (this.elementDescriptors().map { it.serialName } != other.elementDescriptors().map { it.serialName }) return false
 * return true
 * ```
 *
 * [hashCode] implementation should use the same properties for computing the result.
 *
 * ### User-defined serial descriptors
 * The best way to define a custom descriptor is to use [buildClassSerialDescriptor] builder function, where
 * for each serializable property the corresponding element is declared.
 *
 * Example:
 * ```
 * // Class with custom serializer and custom serial descriptor
 * class Data(
 *     val intField: Int, // This field is ignored by custom serializer
 *     val longField: Long, // This field is written as long, but in serialized form is named as "_longField"
 *     val stringList: List<String> // This field is written as regular list of strings
 * )
 *
 * // Descriptor for such class:
 * buildClassSerialDescriptor("my.package.Data") {
 *     // intField is deliberately ignored by serializer -- not present in the descriptor as well
 *     element<Long>("_longField") // longField is named as _longField
 *     element("stringField", listSerialDescriptor<String>())
 * }
 *
 * // Example of 'serialize' function for such descriptor
 * override fun serialize(encoder: Encoder, value: Data) {
 *     encoder.encodeStructure(descriptor) {
 *         encodeLongElement(descriptor, 0, value.longField) // Will be written as "_longField" because descriptor's child at index 0 says so
 *         encodeSerializableElement(descriptor, 1, ListSerializer(String.serializer()), value.stringList)
 *     }
 * }
 * ```
 *
 * For classes that are represented as a single primitive value, [PrimitiveSerialDescriptor] builder function can be used instead.
 *
 * ### Consistency violations
 * An implementation of [SerialDescriptor] should be consistent with the implementation of the corresponding [KSerializer].
 * Yet it is not type-checked statically, thus making it possible to declare a non-consistent implementation of descriptor and serializer.
 * In such cases, the behavior of an underlying format is unspecified and may lead to both runtime errors and encoding of
 * corrupted data that is impossible to decode back.
 *
 * ### Not for implementation
 *
 * `SerialDescriptor` interface should not be implemented in 3rd party libraries, as new methods
 * might be added to this interface when kotlinx.serialization adds support for new Kotlin features.
 * This interface is safe to use and construct via [buildClassSerialDescriptor], [PrimitiveSerialDescriptor], and `SerialDescriptor` factory function.
 *
 * @note annotations
 *   kotlin.SubclassOptInRequired(markerClass=[NormalClass(value=kotlinx/serialization/SealedSerializationApi)])
*/
__attribute__((swift_name("Kotlinx_serialization_coreSerialDescriptor")))
@protocol SharedCoreKotlinx_serialization_coreSerialDescriptor
@required

/**
 * Returns serial annotations of the child element at the given [index].
 * This method differs from `getElementDescriptor(index).annotations` by reporting only
 * element-specific annotations:
 * ```
 * @Serializable
 * @OnClassSerialAnnotation
 * class Nested(...)
 *
 * @Serializable
 * class Outer(@OnPropertySerialAnnotation val nested: Nested)
 *
 * val outerDescriptor = Outer.serializer().descriptor
 *
 * outerDescriptor.getElementAnnotations(0) // Returns [@OnPropertySerialAnnotation]
 * outerDescriptor.getElementDescriptor(0).annotations // Returns [@OnClassSerialAnnotation]
 * ```
 * Only annotations marked with [SerialInfo] are added to the resulting list.
 *
 * @throws IndexOutOfBoundsException for an illegal [index] values.
 * @throws IllegalStateException if the current descriptor does not support children elements (e.g. is a primitive).
 */
- (NSArray<id<SharedCoreKotlinAnnotation>> *)getElementAnnotationsIndex:(int32_t)index __attribute__((swift_name("getElementAnnotations(index:)")));

/**
 * Retrieves the descriptor of the child element for the given [index].
 * For the property of type `T` on the position `i`, `getElementDescriptor(i)` yields the same result
 * as for `T.serializer().descriptor`, if the serializer for this property is not explicitly overridden
 * with `@Serializable(with = ...`)`, [Polymorphic] or [Contextual].
 * This method can be used to completely introspect the type that the current descriptor describes.
 *
 * Example:
 * ```
 * @Serializable
 * @OnClassSerialAnnotation
 * class Nested(...)
 *
 * @Serializable
 * class Outer(val nested: Nested)
 *
 * val outerDescriptor = Outer.serializer().descriptor
 *
 * outerDescriptor.getElementDescriptor(0).serialName // Returns "Nested"
 * outerDescriptor.getElementDescriptor(0).annotations // Returns [@OnClassSerialAnnotation]
 * ```
 *
 * @throws IndexOutOfBoundsException for illegal [index] values.
 * @throws IllegalStateException if the current descriptor does not support children elements (e.g. is a primitive).
 */
- (id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)getElementDescriptorIndex:(int32_t)index __attribute__((swift_name("getElementDescriptor(index:)")));

/**
 * Returns an index in the children list of the given element by its name or [CompositeDecoder.UNKNOWN_NAME]
 * if there is no such element.
 * The resulting index, if it is not [CompositeDecoder.UNKNOWN_NAME], is guaranteed to be usable with [getElementName].
 *
 * Example:
 *
 * ```
 * @Serializable
 * class User(val name: String, val alias: String?)
 *
 * val userDescriptor = User.serializer().descriptor
 *
 * userDescriptor.getElementIndex("name") // Returns 0
 * userDescriptor.getElementIndex("alias") // Returns 1
 * userDescriptor.getElementIndex("lastName") // Returns CompositeDecoder.UNKNOWN_NAME = -3
 * ```
 *
 * @throws IllegalStateException if the current descriptor does not support children elements (e.g. is a primitive)
 */
- (int32_t)getElementIndexName:(NSString *)name __attribute__((swift_name("getElementIndex(name:)")));

/**
 * Returns a positional name of the child at the given [index].
 * Positional name represents a corresponding property name in the class, associated with
 * the current descriptor.
 *
 * Do not confuse with [serialName], which returns class name:
 *
 * ```
 * package my.app
 *
 * @Serializable
 * class User(val name: String)
 *
 * val userDescriptor = User.serializer().descriptor
 *
 * userDescriptor.serialName // Returns "my.app.User"
 * userDescriptor.getElementName(0) // Returns "name"
 * ```
 *
 * @throws IndexOutOfBoundsException for an illegal [index] values.
 * @throws IllegalStateException if the current descriptor does not support children elements (e.g. is a primitive)
 */
- (NSString *)getElementNameIndex:(int32_t)index __attribute__((swift_name("getElementName(index:)")));

/**
 * Whether the element at the given [index] is optional (can be absent in serialized form).
 * For generated descriptors, all elements that have a corresponding default parameter value are
 * marked as optional. Custom serializers can treat optional values in a serialization-specific manner
 * without a default parameters constraint.
 *
 * Example of optionality:
 * ```
 * @Serializable
 * class Holder(
 *     val a: Int, // isElementOptional(0) == false
 *     val b: Int?, // isElementOptional(1) == false
 *     val c: Int? = null, // isElementOptional(2) == true
 *     val d: List<Int>, // isElementOptional(3) == false
 *     val e: List<Int> = listOf(1), // isElementOptional(4) == true
 * )
 * ```
 * Returns `false` for valid indices of collections, maps, and enums.
 *
 * @throws IndexOutOfBoundsException for an illegal [index] values.
 * @throws IllegalStateException if the current descriptor does not support children elements (e.g. is a primitive).
 */
- (BOOL)isElementOptionalIndex:(int32_t)index __attribute__((swift_name("isElementOptional(index:)")));

/**
 * Returns serial annotations of the associated class.
 * Serial annotations can be used to specify additional metadata that may be used during serialization.
 * Only annotations marked with [SerialInfo] are added to the resulting list.
 *
 * Do not confuse with [getElementAnnotations]:
 * ```
 * @Serializable
 * @OnClassSerialAnnotation
 * class Nested(...)
 *
 * @Serializable
 * class Outer(@OnPropertySerialAnnotation val nested: Nested)
 *
 * val outerDescriptor = Outer.serializer().descriptor
 *
 * outerDescriptor.getElementAnnotations(0) // Returns [@OnPropertySerialAnnotation]
 * outerDescriptor.getElementDescriptor(0).annotations // Returns [@OnClassSerialAnnotation]
 * ```
 */
@property (readonly) NSArray<id<SharedCoreKotlinAnnotation>> *annotations __attribute__((swift_name("annotations")));

/**
 * The number of elements this descriptor describes, besides from the class itself.
 * [elementsCount] describes the number of **semantic** elements, not the number
 * of actual fields/properties in the serialized form, even though they frequently match.
 *
 * For example, for the following class
 * `class Complex(val real: Long, val imaginary: Long)` the corresponding descriptor
 * and the serialized form both have two elements, while for `List<Int>`
 * the corresponding descriptor has a single element (`IntDescriptor`, the type of list element),
 * but from zero up to `Int.MAX_VALUE` values in the serialized form:
 *
 * ```
 * @Serializable
 * class Complex(val real: Long, val imaginary: Long)
 *
 * Complex.serializer().descriptor.elementsCount // Returns 2
 *
 * @Serializable
 * class OuterList(val list: List<Int>)
 *
 * OuterList.serializer().descriptor.getElementDescriptor(0).elementsCount // Returns 1
 * ```
 */
@property (readonly) int32_t elementsCount __attribute__((swift_name("elementsCount")));

/**
 * Returns `true` if this descriptor describes a serializable value class which underlying value
 * is serialized directly.
 *
 * This property is true for serializable `@JvmInline value` classes:
 * ```
 * @Serializable
 * class User(val name: Name)
 *
 * @Serializable
 * @JvmInline
 * value class Name(val value: String)
 *
 * User.serializer().descriptor.isInline // false
 * User.serializer().descriptor.getElementDescriptor(0).isInline // true
 * Name.serializer().descriptor.isInline // true
 * ```
 */
@property (readonly) BOOL isInline __attribute__((swift_name("isInline")));

/**
 * Whether the descriptor describes a nullable type.
 * Returns `true` if associated serializer can serialize/deserialize nullable elements of the described type.
 *
 * Example:
 *
 * ```
 * @Serializable
 * class User(val name: String, val alias: String?)
 *
 * val userDescriptor = User.serializer().descriptor
 *
 * userDescriptor.isNullable // Returns false
 * userDescriptor.getElementDescriptor(0).isNullable // Returns false
 * userDescriptor.getElementDescriptor(1).isNullable // Returns true
 * ```
 */
@property (readonly) BOOL isNullable __attribute__((swift_name("isNullable")));

/**
 * The kind of the serialized form that determines **the shape** of the serialized data.
 * Formats use serial kind to add and parse serializer-agnostic metadata to the result.
 *
 * For example, JSON format wraps [classes][StructureKind.CLASS] and [StructureKind.MAP] into
 * brackets, while ProtoBuf just serialize these types in separate ways.
 *
 * Kind should be consistent with the implementation, for example, if it is a [primitive][PrimitiveKind],
 * then its element count should be zero and vice versa.
 *
 * Example of introspecting kinds:
 *
 * ```
 * @Serializable
 * class User(val name: String)
 *
 * val userDescriptor = User.serializer().descriptor
 *
 * userDescriptor.kind // Returns StructureKind.CLASS
 * userDescriptor.getElementDescriptor(0).kind // Returns PrimitiveKind.STRING
 * ```
 */
@property (readonly) SharedCoreKotlinx_serialization_coreSerialKind *kind __attribute__((swift_name("kind")));

/**
 * Serial name of the descriptor that identifies a pair of the associated serializer and target class.
 *
 * For generated and default serializers, the serial name is equal to the corresponding class's fully qualified name
 * or, if overridden, [SerialName].
 * Custom serializers should provide a unique serial name that identifies both the serializable class and
 * the serializer itself, ignoring type arguments if they are present, for example: `my.package.LongAsTrimmedString`.
 *
 * Do not confuse with [getElementName], which returns property name:
 *
 * ```
 * package my.app
 *
 * @Serializable
 * class User(val name: String)
 *
 * val userDescriptor = User.serializer().descriptor
 *
 * userDescriptor.serialName // Returns "my.app.User"
 * userDescriptor.getElementName(0) // Returns "name"
 * ```
 */
@property (readonly) NSString *serialName __attribute__((swift_name("serialName")));
@end


/**
 * Decoder is a core deserialization primitive that encapsulates the knowledge of the underlying
 * format and an underlying storage, exposing only structural methods to the deserializer, making it completely
 * format-agnostic. Deserialization process takes a decoder and asks him for a sequence of primitive elements,
 * defined by a deserializer serial form, while decoder knows how to retrieve these primitive elements from an actual format
 * representations.
 *
 * Decoder provides high-level API that operates with basic primitive types, collections
 * and nested structures. Internally, the decoder represents input storage, and operates with its state
 * and lower level format-specific details.
 *
 * To be more specific, serialization asks a decoder for a sequence of "give me an int, give me
 * a double, give me a list of strings and give me another object that is a nested int", while decoding
 * transforms this sequence into a format-specific commands such as "parse the part of the string until the next quotation mark
 * as an int to retrieve an int, parse everything within the next curly braces to retrieve elements of a nested object etc."
 *
 * The symmetric interface for the serialization process is [Encoder].
 *
 * ### Deserialization. Primitives
 *
 * If a class is represented as a single [primitive][PrimitiveKind] value in its serialized form,
 * then one of the `decode*` methods (e.g. [decodeInt]) can be used directly.
 *
 * ### Deserialization. Structured types
 *
 * If a class is represented as a structure or has multiple values in its serialized form,
 * `decode*` methods are not that helpful, because format may not require a strict order of data
 * (e.g. JSON or XML), do not allow working with collection types or establish structure boundaries.
 * All these capabilities are delegated to the [CompositeDecoder] interface with a more specific API surface.
 * To denote a structure start, [beginStructure] should be used.
 * ```
 * // Denote the structure start,
 * val composite = decoder.beginStructure(descriptor)
 * // Decode all elements within the structure using 'composite'
 * ...
 * // Denote the structure end
 * composite.endStructure(descriptor)
 * ```
 *
 * E.g. if the decoder belongs to JSON format, then [beginStructure] will parse an opening bracket
 * (`{` or `[`, depending on the descriptor kind), returning the [CompositeDecoder] that is aware of colon separator,
 * that should be read after each key-value pair, whilst [CompositeDecoder.endStructure] will parse a closing bracket.
 *
 * ### Exception guarantees
 *
 * For the regular exceptions, such as invalid input, missing control symbols or attributes, and unknown symbols,
 * [SerializationException] can be thrown by any decoder methods. It is recommended to declare a format-specific
 * subclass of [SerializationException] and throw it.
 *
 * ### Exception safety
 *
 * In general, catching [SerializationException] from any of `decode*` methods is not allowed and produces unspecified behavior.
 * After thrown exception, the current decoder is left in an arbitrary state, no longer suitable for further decoding.
 *
 * ### Format encapsulation
 *
 * For example, for the following deserializer:
 * ```
 * class StringHolder(val stringValue: String)
 *
 * object StringPairDeserializer : DeserializationStrategy<StringHolder> {
 *    override val descriptor = ...
 *
 *    override fun deserializer(decoder: Decoder): StringHolder {
 *        // Denotes start of the structure, StringHolder is not a "plain" data type
 *        val composite = decoder.beginStructure(descriptor)
 *        if (composite.decodeElementIndex(descriptor) != 0)
 *            throw MissingFieldException("Field 'stringValue' is missing")
 *        // Decode the nested string value
 *        val value = composite.decodeStringElement(descriptor, index = 0)
 *        // Denotes end of the structure
 *        composite.endStructure(descriptor)
 *    }
 * }
 * ```
 *
 * This deserializer does not know anything about the underlying data and will work with any properly-implemented decoder.
 * JSON, for example, parses an opening bracket `{` during the `beginStructure` call, checks that the next key
 * after this bracket is `stringValue` (using the descriptor), returns the value after the colon as string value
 * and parses closing bracket `}` during the `endStructure`.
 * XML would do roughly the same, but with different separators and parsing structures, while ProtoBuf
 * machinery could be completely different.
 * In any case, all these parsing details are encapsulated by a decoder.
 *
 * ### Decoder implementation
 *
 * While being strictly typed, an underlying format can transform actual types in the way it wants.
 * For example, a format can support only string types and encode/decode all primitives in a string form:
 * ```
 * StringFormatDecoder : Decoder {
 *
 *     ...
 *     override fun decodeDouble(): Double = decodeString().toDouble()
 *     override fun decodeInt(): Int = decodeString().toInt()
 *     ...
 * }
 * ```
 *
 * ### Not stable for inheritance
 *
 * `Decoder` interface is not stable for inheritance in 3rd-party libraries, as new methods
 * might be added to this interface or contracts of the existing methods can be changed.
 */
__attribute__((swift_name("Kotlinx_serialization_coreDecoder")))
@protocol SharedCoreKotlinx_serialization_coreDecoder
@required

/**
 * Decodes the beginning of the nested structure in a serialized form
 * and returns [CompositeDecoder] responsible for decoding this very structure.
 *
 * Typically, classes, collections and maps are represented as a nested structure in a serialized form.
 * E.g. the following JSON
 * ```
 * {
 *     "a": 2,
 *     "b": { "nested": "c" }
 *     "c": [1, 2, 3],
 *     "d": null
 * }
 * ```
 * has three nested structures: the very beginning of the data, "b" value and "c" value.
 */
- (id<SharedCoreKotlinx_serialization_coreCompositeDecoder>)beginStructureDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("beginStructure(descriptor:)")));

/**
 * Decodes a boolean value.
 * Corresponding kind is [PrimitiveKind.BOOLEAN].
 */
- (BOOL)decodeBoolean __attribute__((swift_name("decodeBoolean()")));

/**
 * Decodes a single byte value.
 * Corresponding kind is [PrimitiveKind.BYTE].
 */
- (int8_t)decodeByte __attribute__((swift_name("decodeByte()")));

/**
 * Decodes a 16-bit unicode character value.
 * Corresponding kind is [PrimitiveKind.CHAR].
 */
- (unichar)decodeChar __attribute__((swift_name("decodeChar()")));

/**
 * Decodes a 64-bit IEEE 754 floating point value.
 * Corresponding kind is [PrimitiveKind.DOUBLE].
 */
- (double)decodeDouble __attribute__((swift_name("decodeDouble()")));

/**
 * Decodes a enum value and returns its index in [enumDescriptor] elements collection.
 * Corresponding kind is [SerialKind.ENUM].
 *
 * E.g. for the enum `enum class Letters { A, B, C, D }` and
 * underlying input "C", [decodeEnum] method should return `2` as a result.
 *
 * This method does not imply any restrictions on the input format,
 * the format is free to store the enum by its name, index, ordinal or any other enum representation.
 */
- (int32_t)decodeEnumEnumDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)enumDescriptor __attribute__((swift_name("decodeEnum(enumDescriptor:)")));

/**
 * Decodes a 32-bit IEEE 754 floating point value.
 * Corresponding kind is [PrimitiveKind.FLOAT].
 */
- (float)decodeFloat __attribute__((swift_name("decodeFloat()")));

/**
 * Returns [Decoder] for decoding an underlying type of a value class in an inline manner.
 * [descriptor] describes a target value class.
 *
 * Namely, for the `@Serializable @JvmInline value class MyInt(val my: Int)`, the following sequence is used:
 * ```
 * thisDecoder.decodeInline(MyInt.serializer().descriptor).decodeInt()
 * ```
 *
 * Current decoder may return any other instance of [Decoder] class, depending on the provided [descriptor].
 * For example, when this function is called on `Json` decoder with
 * `UInt.serializer().descriptor`, the returned decoder is able to decode unsigned integers.
 *
 * Note that this function returns [Decoder] instead of the [CompositeDecoder]
 * because value classes always have the single property.
 *
 * Calling [Decoder.beginStructure] on returned instance leads to an unspecified behavior and, in general, is prohibited.
 */
- (id<SharedCoreKotlinx_serialization_coreDecoder>)decodeInlineDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeInline(descriptor:)")));

/**
 * Decodes a 32-bit integer value.
 * Corresponding kind is [PrimitiveKind.INT].
 */
- (int32_t)decodeInt __attribute__((swift_name("decodeInt()")));

/**
 * Decodes a 64-bit integer value.
 * Corresponding kind is [PrimitiveKind.LONG].
 */
- (int64_t)decodeLong __attribute__((swift_name("decodeLong()")));

/**
 * Returns `true` if the current value in decoder is not null, false otherwise.
 * This method is usually used to decode potentially nullable data:
 * ```
 * // Could be String? deserialize() method
 * public fun deserialize(decoder: Decoder): String? {
 *     if (decoder.decodeNotNullMark()) {
 *         return decoder.decodeString()
 *     } else {
 *         return decoder.decodeNull()
 *     }
 * }
 * ```
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)decodeNotNullMark __attribute__((swift_name("decodeNotNullMark()")));

/**
 * Decodes the `null` value and returns it.
 *
 * It is expected that `decodeNotNullMark` was called
 * prior to `decodeNull` invocation and the case when it returned `true` was handled.
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (SharedCoreKotlinNothing * _Nullable)decodeNull __attribute__((swift_name("decodeNull()")));

/**
 * Decodes the nullable value of type [T] by delegating the decoding process to the given [deserializer].
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id _Nullable)decodeNullableSerializableValueDeserializer:(id<SharedCoreKotlinx_serialization_coreDeserializationStrategy>)deserializer __attribute__((swift_name("decodeNullableSerializableValue(deserializer:)")));

/**
 * Decodes the value of type [T] by delegating the decoding process to the given [deserializer].
 * For example, `decodeInt` call is equivalent to delegating integer decoding to [Int.serializer][Int.Companion.serializer]:
 * `decodeSerializableValue(Int.serializer())`
 */
- (id _Nullable)decodeSerializableValueDeserializer:(id<SharedCoreKotlinx_serialization_coreDeserializationStrategy>)deserializer __attribute__((swift_name("decodeSerializableValue(deserializer:)")));

/**
 * Decodes a 16-bit short value.
 * Corresponding kind is [PrimitiveKind.SHORT].
 */
- (int16_t)decodeShort __attribute__((swift_name("decodeShort()")));

/**
 * Decodes a string value.
 * Corresponding kind is [PrimitiveKind.STRING].
 */
- (NSString *)decodeString __attribute__((swift_name("decodeString()")));

/**
 * Context of the current serialization process, including contextual and polymorphic serialization and,
 * potentially, a format-specific configuration.
 */
@property (readonly) SharedCoreKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end


/**
 * [CompositeEncoder] is a part of encoding process that is bound to a particular structured part of
 * the serialized form, described by the serial descriptor passed to [Encoder.beginStructure].
 *
 * All `encode*` methods have `index` and `serialDescriptor` parameters with a strict semantics and constraints:
 *   * `descriptor` is always the same as one used in [Encoder.beginStructure]. While this parameter may seem redundant,
 *      it is required for efficient serialization process to avoid excessive field spilling.
 *      If you are writing your own format, you can safely ignore this parameter and use one used in `beginStructure`
 *      for simplicity.
 *   * `index` of the element being encoded. This element at this index in the descriptor should be associated with
 *      the one being written.
 *
 * The symmetric interface for the deserialization process is [CompositeDecoder].
 *
 * ### Not stable for inheritance
 *
 * `CompositeEncoder` interface is not stable for inheritance in 3rd party libraries, as new methods
 * might be added to this interface or contracts of the existing methods can be changed.
 */
__attribute__((swift_name("Kotlinx_serialization_coreCompositeEncoder")))
@protocol SharedCoreKotlinx_serialization_coreCompositeEncoder
@required

/**
 * Encodes a boolean [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.BOOLEAN] kind.
 */
- (void)encodeBooleanElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(BOOL)value __attribute__((swift_name("encodeBooleanElement(descriptor:index:value:)")));

/**
 * Encodes a single byte [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.BYTE] kind.
 */
- (void)encodeByteElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int8_t)value __attribute__((swift_name("encodeByteElement(descriptor:index:value:)")));

/**
 * Encodes a 16-bit unicode character [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.CHAR] kind.
 */
- (void)encodeCharElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(unichar)value __attribute__((swift_name("encodeCharElement(descriptor:index:value:)")));

/**
 * Encodes a 64-bit IEEE 754 floating point [value] associated with an element
 * at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.DOUBLE] kind.
 */
- (void)encodeDoubleElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(double)value __attribute__((swift_name("encodeDoubleElement(descriptor:index:value:)")));

/**
 * Encodes a 32-bit IEEE 754 floating point [value] associated with an element
 * at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.FLOAT] kind.
 */
- (void)encodeFloatElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(float)value __attribute__((swift_name("encodeFloatElement(descriptor:index:value:)")));

/**
 * Returns [Encoder] for decoding an underlying type of a value class in an inline manner.
 * Serializable value class is described by the [child descriptor][SerialDescriptor.getElementDescriptor]
 * of given [descriptor] at [index].
 *
 * Namely, for the `@Serializable @JvmInline value class MyInt(val my: Int)`,
 * and `@Serializable class MyData(val myInt: MyInt)` the following sequence is used:
 * ```
 * thisEncoder.encodeInlineElement(MyData.serializer.descriptor, 0).encodeInt(my)
 * ```
 *
 * This method provides an opportunity for the optimization to avoid boxing of a carried value
 * and its invocation should be equivalent to the following:
 * ```
 * thisEncoder.encodeSerializableElement(MyData.serializer.descriptor, 0, MyInt.serializer(), myInt)
 * ```
 *
 * Current encoder may return any other instance of [Encoder] class, depending on provided descriptor.
 * For example, when this function is called on Json encoder with descriptor that has
 * `UInt.serializer().descriptor` at the given [index], the returned encoder is able
 * to encode unsigned integers.
 *
 * Note that this function returns [Encoder] instead of the [CompositeEncoder]
 * because value classes always have the single property.
 * Calling [Encoder.beginStructure] on returned instance leads to an unspecified behavior and, in general, is prohibited.
 *
 * @see Encoder.encodeInline
 * @see SerialDescriptor.getElementDescriptor
 */
- (id<SharedCoreKotlinx_serialization_coreEncoder>)encodeInlineElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("encodeInlineElement(descriptor:index:)")));

/**
 * Encodes a 32-bit integer [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.INT] kind.
 */
- (void)encodeIntElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int32_t)value __attribute__((swift_name("encodeIntElement(descriptor:index:value:)")));

/**
 * Encodes a 64-bit integer [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.LONG] kind.
 */
- (void)encodeLongElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int64_t)value __attribute__((swift_name("encodeLongElement(descriptor:index:value:)")));

/**
 * Delegates nullable [value] encoding of the type [T] to the given [serializer].
 * [value] is associated with an element at the given [index] in [serial descriptor][descriptor].
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNullableSerializableElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index serializer:(id<SharedCoreKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeNullableSerializableElement(descriptor:index:serializer:value:)")));

/**
 * Delegates [value] encoding of the type [T] to the given [serializer].
 * [value] is associated with an element at the given [index] in [serial descriptor][descriptor].
 */
- (void)encodeSerializableElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index serializer:(id<SharedCoreKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeSerializableElement(descriptor:index:serializer:value:)")));

/**
 * Encodes a 16-bit short [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.SHORT] kind.
 */
- (void)encodeShortElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int16_t)value __attribute__((swift_name("encodeShortElement(descriptor:index:value:)")));

/**
 * Encodes a string [value] associated with an element at the given [index] in [serial descriptor][descriptor].
 * The element at the given [index] should have [PrimitiveKind.STRING] kind.
 */
- (void)encodeStringElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(NSString *)value __attribute__((swift_name("encodeStringElement(descriptor:index:value:)")));

/**
 * Denotes the end of the structure associated with current encoder.
 * For example, composite encoder of JSON format will write
 * a closing bracket in the underlying input and reduce the number of nesting for pretty printing.
 */
- (void)endStructureDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("endStructure(descriptor:)")));

/**
 * Whether the format should encode values that are equal to the default values.
 * This method is used by plugin-generated serializers for properties with default values:
 * ```
 * @Serializable
 * class WithDefault(val int: Int = 42)
 * // serialize method
 * if (value.int != 42 || output.shouldEncodeElementDefault(serialDesc, 0)) {
 *    encoder.encodeIntElement(serialDesc, 0, value.int);
 * }
 * ```
 *
 * This method is never invoked for properties annotated with [EncodeDefault].
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)shouldEncodeElementDefaultDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("shouldEncodeElementDefault(descriptor:index:)")));

/**
 * Context of the current serialization process, including contextual and polymorphic serialization and,
 * potentially, a format-specific configuration.
 */
@property (readonly) SharedCoreKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end


/**
 * [SerializersModule] is a collection of serializers used by [ContextualSerializer] and [PolymorphicSerializer]
 * to override or provide serializers at the runtime, whereas at the compile-time they provided by the serialization plugin.
 * It can be considered as a map where serializers can be found using their statically known KClasses.
 *
 * To enable runtime serializers resolution, one of the special annotations must be used on target types
 * ([Polymorphic] or [Contextual]), and a serial module with serializers should be used during construction of [SerialFormat].
 *
 * Serializers module can be built with `SerializersModule {}` builder function.
 * Empty module can be obtained with `EmptySerializersModule()` factory function.
 *
 * @see Contextual
 * @see Polymorphic
 */
__attribute__((swift_name("Kotlinx_serialization_coreSerializersModule")))
@interface SharedCoreKotlinx_serialization_coreSerializersModule : SharedCoreBase

/**
 * Copies contents of this module to the given [collector].
 */
- (void)dumpToCollector:(id<SharedCoreKotlinx_serialization_coreSerializersModuleCollector>)collector __attribute__((swift_name("dumpTo(collector:)")));

/**
 * Returns a contextual serializer associated with a given [kClass].
 * If given class has generic parameters and module has provider for [kClass],
 * [typeArgumentsSerializers] are used to create serializer.
 * This method is used in context-sensitive operations on a property marked with [Contextual] by a [ContextualSerializer].
 *
 * @see SerializersModuleBuilder.contextual
 */
- (id<SharedCoreKotlinx_serialization_coreKSerializer> _Nullable)getContextualKClass:(id<SharedCoreKotlinKClass>)kClass typeArgumentsSerializers:(NSArray<id<SharedCoreKotlinx_serialization_coreKSerializer>> *)typeArgumentsSerializers __attribute__((swift_name("getContextual(kClass:typeArgumentsSerializers:)")));

/**
 * Returns a polymorphic serializer registered for a class of the given [value] in the scope of [baseClass].
 */
- (id<SharedCoreKotlinx_serialization_coreSerializationStrategy> _Nullable)getPolymorphicBaseClass:(id<SharedCoreKotlinKClass>)baseClass value:(id)value __attribute__((swift_name("getPolymorphic(baseClass:value:)")));

/**
 * Returns a polymorphic deserializer registered for a [serializedClassName] in the scope of [baseClass]
 * or default value constructed from [serializedClassName] if a default serializer provider was registered.
 */
- (id<SharedCoreKotlinx_serialization_coreDeserializationStrategy> _Nullable)getPolymorphicBaseClass:(id<SharedCoreKotlinKClass>)baseClass serializedClassName:(NSString * _Nullable)serializedClassName __attribute__((swift_name("getPolymorphic(baseClass:serializedClassName:)")));
@end

__attribute__((swift_name("KotlinAnnotation")))
@protocol SharedCoreKotlinAnnotation
@required
@end


/**
 * [CompositeDecoder] is a part of decoding process that is bound to a particular structured part of
 * the serialized form, described by the serial descriptor passed to [Decoder.beginStructure].
 *
 * Typically, for unordered data, [CompositeDecoder] is used by a serializer withing a [decodeElementIndex]-based
 * loop that decodes all the required data one-by-one in any order and then terminates by calling [endStructure].
 * Please refer to [decodeElementIndex] for example of such loop.
 *
 * All `decode*` methods have `index` and `serialDescriptor` parameters with a strict semantics and constraints:
 *   * `descriptor` argument is always the same as one used in [Decoder.beginStructure].
 *   * `index` of the element being decoded. For [sequential][decodeSequentially] decoding, it is always a monotonic
 *      sequence from `0` to `descriptor.elementsCount` and for indexing-loop it is always an index that [decodeElementIndex]
 *      has returned from the last call.
 *
 * The symmetric interface for the serialization process is [CompositeEncoder].
 *
 * ### Not stable for inheritance
 *
 * `CompositeDecoder` interface is not stable for inheritance in 3rd party libraries, as new methods
 * might be added to this interface or contracts of the existing methods can be changed.
 */
__attribute__((swift_name("Kotlinx_serialization_coreCompositeDecoder")))
@protocol SharedCoreKotlinx_serialization_coreCompositeDecoder
@required

/**
 * Decodes a boolean value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.BOOLEAN] kind.
 */
- (BOOL)decodeBooleanElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeBooleanElement(descriptor:index:)")));

/**
 * Decodes a single byte value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.BYTE] kind.
 */
- (int8_t)decodeByteElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeByteElement(descriptor:index:)")));

/**
 * Decodes a 16-bit unicode character value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.CHAR] kind.
 */
- (unichar)decodeCharElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeCharElement(descriptor:index:)")));

/**
 * Method to decode collection size that may be called before the collection decoding.
 * Collection type includes [Collection], [Map] and [Array] (including primitive arrays).
 * Method can return `-1` if the size is not known in advance, though for [sequential decoding][decodeSequentially]
 * knowing precise size is a mandatory requirement.
 */
- (int32_t)decodeCollectionSizeDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeCollectionSize(descriptor:)")));

/**
 * Decodes a 64-bit IEEE 754 floating point value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.DOUBLE] kind.
 */
- (double)decodeDoubleElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeDoubleElement(descriptor:index:)")));

/**
 *  Decodes the index of the next element to be decoded.
 *  Index represents a position of the current element in the serial descriptor element that can be found
 *  with [SerialDescriptor.getElementIndex].
 *
 *  If this method returns non-negative index, the caller should call one of the `decode*Element` methods
 *  with a resulting index.
 *  Apart from positive values, this method can return [DECODE_DONE] to indicate that no more elements
 *  are left or [UNKNOWN_NAME] to indicate that symbol with an unknown name was encountered.
 *
 * Example of usage:
 * ```
 * class MyPair(i: Int, d: Double)
 *
 * object MyPairSerializer : KSerializer<MyPair> {
 *     // ... other methods omitted
 *
 *    fun deserialize(decoder: Decoder): MyPair {
 *        val composite = decoder.beginStructure(descriptor)
 *        var i: Int? = null
 *        var d: Double? = null
 *        while (true) {
 *            when (val index = composite.decodeElementIndex(descriptor)) {
 *                0 -> i = composite.decodeIntElement(descriptor, 0)
 *                1 -> d = composite.decodeDoubleElement(descriptor, 1)
 *                DECODE_DONE -> break // Input is over
 *                else -> error("Unexpected index: $index)
 *            }
 *        }
 *        composite.endStructure(descriptor)
 *        require(i != null && d != null)
 *        return MyPair(i, d)
 *    }
 * }
 * ```
 * This example is a rough equivalent of what serialization plugin generates for serializable pair class.
 *
 * The need in such a loop comes from unstructured nature of most serialization formats.
 * For example, JSON for the following input `{"d": 2.0, "i": 1}`, will first read `d` key with index `1`
 * and only after `i` with the index `0`.
 *
 * A potential implementation of this method for JSON format can be the following:
 * ```
 * fun decodeElementIndex(descriptor: SerialDescriptor): Int {
 *     // Ignore arrays
 *     val nextKey: String? = myStringJsonParser.nextKey()
 *     if (nextKey == null) return DECODE_DONE
 *     return descriptor.getElementIndex(nextKey) // getElementIndex can return UNKNOWN_NAME
 * }
 * ```
 *
 * If [decodeSequentially] returns `true`, the caller might skip calling this method.
 */
- (int32_t)decodeElementIndexDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeElementIndex(descriptor:)")));

/**
 * Decodes a 32-bit IEEE 754 floating point value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.FLOAT] kind.
 */
- (float)decodeFloatElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeFloatElement(descriptor:index:)")));

/**
 * Returns [Decoder] for decoding an underlying type of a value class in an inline manner.
 * Serializable value class is described by the [child descriptor][SerialDescriptor.getElementDescriptor]
 * of given [descriptor] at [index].
 *
 * Namely, for the `@Serializable @JvmInline value class MyInt(val my: Int)`,
 * and `@Serializable class MyData(val myInt: MyInt)` the following sequence is used:
 * ```
 * thisDecoder.decodeInlineElement(MyData.serializer().descriptor, 0).decodeInt()
 * ```
 *
 * This method provides an opportunity for the optimization to avoid boxing of a carried value
 * and its invocation should be equivalent to the following:
 * ```
 * thisDecoder.decodeSerializableElement(MyData.serializer.descriptor, 0, MyInt.serializer())
 * ```
 *
 * Current decoder may return any other instance of [Decoder] class, depending on the provided descriptor.
 * For example, when this function is called on `Json` decoder with descriptor that has
 * `UInt.serializer().descriptor` at the given [index], the returned decoder is able
 * to decode unsigned integers.
 *
 * Note that this function returns [Decoder] instead of the [CompositeDecoder]
 * because value classes always have the single property.
 * Calling [Decoder.beginStructure] on returned instance leads to an unspecified behavior and, in general, is prohibited.
 *
 * @see Decoder.decodeInline
 * @see SerialDescriptor.getElementDescriptor
 */
- (id<SharedCoreKotlinx_serialization_coreDecoder>)decodeInlineElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeInlineElement(descriptor:index:)")));

/**
 * Decodes a 32-bit integer value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.INT] kind.
 */
- (int32_t)decodeIntElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeIntElement(descriptor:index:)")));

/**
 * Decodes a 64-bit integer value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.LONG] kind.
 */
- (int64_t)decodeLongElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeLongElement(descriptor:index:)")));

/**
 * Decodes nullable value of the type [T] with the given [deserializer].
 *
 * If value at given [index] was already decoded with previous [decodeSerializableElement] call with the same index,
 * [previousValue] would contain a previously decoded value.
 * This parameter can be used to aggregate multiple values of the given property to the only one.
 * Implementation can safely ignore it and return a new value, efficiently using 'the last one wins' strategy,
 * or apply format-specific aggregating strategies, e.g. appending scattered Protobuf lists to a single one.
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id _Nullable)decodeNullableSerializableElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index deserializer:(id<SharedCoreKotlinx_serialization_coreDeserializationStrategy>)deserializer previousValue:(id _Nullable)previousValue __attribute__((swift_name("decodeNullableSerializableElement(descriptor:index:deserializer:previousValue:)")));

/**
 * Checks whether the current decoder supports strictly ordered decoding of the data
 * without calling to [decodeElementIndex].
 * If the method returns `true`, the caller might skip [decodeElementIndex] calls
 * and start invoking `decode*Element` directly, incrementing the index of the element one by one.
 * This method can be called by serializers (either generated or user-defined) as a performance optimization,
 * but there is no guarantee that the method will be ever called. Practically, it means that implementations
 * that may benefit from sequential decoding should also support a regular [decodeElementIndex]-based decoding as well.
 *
 * Example of usage:
 * ```
 * class MyPair(i: Int, d: Double)
 *
 * object MyPairSerializer : KSerializer<MyPair> {
 *     // ... other methods omitted
 *
 *    fun deserialize(decoder: Decoder): MyPair {
 *        val composite = decoder.beginStructure(descriptor)
 *        if (composite.decodeSequentially()) {
 *            val i = composite.decodeIntElement(descriptor, index = 0) // Mind the sequential indexing
 *            val d = composite.decodeIntElement(descriptor, index = 1)
 *            composite.endStructure(descriptor)
 *            return MyPair(i, d)
 *        } else {
 *            // Fallback to `decodeElementIndex` loop, refer to its documentation for details
 *        }
 *    }
 * }
 * ```
 * This example is a rough equivalent of what serialization plugin generates for serializable pair class.
 *
 * Sequential decoding is a performance optimization for formats with strictly ordered schema,
 * usually binary ones. Regular formats such as JSON or ProtoBuf cannot use this optimization,
 * because e.g. in the latter example, the same data can be represented both as
 * `{"i": 1, "d": 1.0}` and `{"d": 1.0, "i": 1}` (thus, unordered).
 *
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)decodeSequentially __attribute__((swift_name("decodeSequentially()")));

/**
 * Decodes value of the type [T] with the given [deserializer].
 *
 * Implementations of [CompositeDecoder] may use their format-specific deserializers
 * for particular data types, e.g. handle [ByteArray] specifically if format is binary.
 *
 * If value at given [index] was already decoded with previous [decodeSerializableElement] call with the same index,
 * [previousValue] would contain a previously decoded value.
 * This parameter can be used to aggregate multiple values of the given property to the only one.
 * Implementation can safely ignore it and return a new value, effectively using 'the last one wins' strategy,
 * or apply format-specific aggregating strategies, e.g. appending scattered Protobuf lists to a single one.
 */
- (id _Nullable)decodeSerializableElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index deserializer:(id<SharedCoreKotlinx_serialization_coreDeserializationStrategy>)deserializer previousValue:(id _Nullable)previousValue __attribute__((swift_name("decodeSerializableElement(descriptor:index:deserializer:previousValue:)")));

/**
 * Decodes a 16-bit short value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.SHORT] kind.
 */
- (int16_t)decodeShortElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeShortElement(descriptor:index:)")));

/**
 * Decodes a string value from the underlying input.
 * The resulting value is associated with the [descriptor] element at the given [index].
 * The element at the given index should have [PrimitiveKind.STRING] kind.
 */
- (NSString *)decodeStringElementDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeStringElement(descriptor:index:)")));

/**
 * Denotes the end of the structure associated with current decoder.
 * For example, composite decoder of JSON format will expect (and parse)
 * a closing bracket in the underlying input.
 */
- (void)endStructureDescriptor:(id<SharedCoreKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("endStructure(descriptor:)")));

/**
 * Context of the current decoding process, including contextual and polymorphic serialization and,
 * potentially, a format-specific configuration.
 */
@property (readonly) SharedCoreKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinNothing")))
@interface SharedCoreKotlinNothing : SharedCoreBase
@end


/**
 * [SerializersModuleCollector] can introspect and accumulate content of any [SerializersModule] via [SerializersModule.dumpTo],
 * using a visitor-like pattern: [contextual] and [polymorphic] functions are invoked for each registered serializer.
 */
__attribute__((swift_name("Kotlinx_serialization_coreSerializersModuleCollector")))
@protocol SharedCoreKotlinx_serialization_coreSerializersModuleCollector
@required

/**
 * Accept a provider, associated with generic [kClass] for contextual serialization.
 */
- (void)contextualKClass:(id<SharedCoreKotlinKClass>)kClass provider:(id<SharedCoreKotlinx_serialization_coreKSerializer> (^)(NSArray<id<SharedCoreKotlinx_serialization_coreKSerializer>> *))provider __attribute__((swift_name("contextual(kClass:provider:)")));

/**
 * Accept a serializer, associated with [kClass] for contextual serialization.
 */
- (void)contextualKClass:(id<SharedCoreKotlinKClass>)kClass serializer:(id<SharedCoreKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("contextual(kClass:serializer:)")));

/**
 * Accept a serializer, associated with [actualClass] for polymorphic serialization.
 */
- (void)polymorphicBaseClass:(id<SharedCoreKotlinKClass>)baseClass actualClass:(id<SharedCoreKotlinKClass>)actualClass actualSerializer:(id<SharedCoreKotlinx_serialization_coreKSerializer>)actualSerializer __attribute__((swift_name("polymorphic(baseClass:actualClass:actualSerializer:)")));

/**
 * Accept a default deserializer provider, associated with the [baseClass] for polymorphic deserialization.
 *
 * This function affect only deserialization process. To avoid confusion, it was deprecated and replaced with [polymorphicDefaultDeserializer].
 * To affect serialization process, use [SerializersModuleCollector.polymorphicDefaultSerializer].
 *
 * [defaultDeserializerProvider] is invoked when no polymorphic serializers associated with the `className`
 * in the scope of [baseClass] were found. `className` could be `null` for formats that support nullable class discriminators
 * (currently only `Json` with `useArrayPolymorphism` set to `false`).
 *
 * [defaultDeserializerProvider] can be stateful and lookup a serializer for the missing type dynamically.
 *
 * @see SerializersModuleCollector.polymorphicDefaultDeserializer
 * @see SerializersModuleCollector.polymorphicDefaultSerializer
 */
- (void)polymorphicDefaultBaseClass:(id<SharedCoreKotlinKClass>)baseClass defaultDeserializerProvider:(id<SharedCoreKotlinx_serialization_coreDeserializationStrategy> _Nullable (^)(NSString * _Nullable))defaultDeserializerProvider __attribute__((swift_name("polymorphicDefault(baseClass:defaultDeserializerProvider:)"))) __attribute__((deprecated("Deprecated in favor of function with more precise name: polymorphicDefaultDeserializer")));

/**
 * Accept a default deserializer provider, associated with the [baseClass] for polymorphic deserialization.
 * [defaultDeserializerProvider] is invoked when no polymorphic serializers associated with the `className`
 * in the scope of [baseClass] were found. `className` could be `null` for formats that support nullable class discriminators
 * (currently only `Json` with `useArrayPolymorphism` set to `false`).
 *
 * Default deserializers provider affects only deserialization process. Serializers are accepted in the
 * [SerializersModuleCollector.polymorphicDefaultSerializer] method.
 *
 * [defaultDeserializerProvider] can be stateful and lookup a serializer for the missing type dynamically.
 */
- (void)polymorphicDefaultDeserializerBaseClass:(id<SharedCoreKotlinKClass>)baseClass defaultDeserializerProvider:(id<SharedCoreKotlinx_serialization_coreDeserializationStrategy> _Nullable (^)(NSString * _Nullable))defaultDeserializerProvider __attribute__((swift_name("polymorphicDefaultDeserializer(baseClass:defaultDeserializerProvider:)")));

/**
 * Accept a default serializer provider, associated with the [baseClass] for polymorphic serialization.
 * [defaultSerializerProvider] is invoked when no polymorphic serializers for `value` in the scope of [baseClass] were found.
 *
 * Default serializers provider affects only serialization process. Deserializers are accepted in the
 * [SerializersModuleCollector.polymorphicDefaultDeserializer] method.
 *
 * [defaultSerializerProvider] can be stateful and lookup a serializer for the missing type dynamically.
 */
- (void)polymorphicDefaultSerializerBaseClass:(id<SharedCoreKotlinKClass>)baseClass defaultSerializerProvider:(id<SharedCoreKotlinx_serialization_coreSerializationStrategy> _Nullable (^)(id))defaultSerializerProvider __attribute__((swift_name("polymorphicDefaultSerializer(baseClass:defaultSerializerProvider:)")));
@end

__attribute__((swift_name("KotlinKDeclarationContainer")))
@protocol SharedCoreKotlinKDeclarationContainer
@required
@end

__attribute__((swift_name("KotlinKAnnotatedElement")))
@protocol SharedCoreKotlinKAnnotatedElement
@required
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.1")
*/
__attribute__((swift_name("KotlinKClassifier")))
@protocol SharedCoreKotlinKClassifier
@required
@end

__attribute__((swift_name("KotlinKClass")))
@protocol SharedCoreKotlinKClass <SharedCoreKotlinKDeclarationContainer, SharedCoreKotlinKAnnotatedElement, SharedCoreKotlinKClassifier>
@required

/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.1")
*/
- (BOOL)isInstanceValue:(id _Nullable)value __attribute__((swift_name("isInstance(value:)")));
@property (readonly) NSString * _Nullable qualifiedName __attribute__((swift_name("qualifiedName")));
@property (readonly) NSString * _Nullable simpleName __attribute__((swift_name("simpleName")));
@end

#pragma pop_macro("_Nullable_result")
#pragma clang diagnostic pop
NS_ASSUME_NONNULL_END
