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

import Foundation

struct Strings {
    static let appName = NSLocalizedString("SUPLA", comment: "Application name")
    
    struct Cfg {
        static let appConfigTitle = NSLocalizedString("App Settings", comment: "title headline for settings view")
        static let channelHeight = NSLocalizedString("Channel height", comment: "label for channel height setting")
        static let temperatureUnit = NSLocalizedString("Temperature unit", comment: "label for temperature unit setting")
        static let buttonAutoHide  = NSLocalizedString("Auto-hide buttons", comment: "label for button auto-hide setting")
        static let showChannelInfo = NSLocalizedString("Show ⓘ button", comment: "label for show channel info setting")
        
        static let locationOrdering = NSLocalizedString("Location order", comment: "settings menu label for location order")
        static let showOpeningModeOpening = NSLocalizedString("Opening", comment: "")
        static let showOpeningModeClosing = NSLocalizedString("Closing", comment: "")
        static let rsDisplayMode = "rs_display_mode".toLocalized()

        static let removalConfirmationTitle = "Cfg.removal.title".toLocalized()
        static let removalActionLogout = "Cfg.removal.action.logout".toLocalized()
        static let removalActionRemove = "Cfg.removal.action.remove".toLocalized()
        
        struct Dialogs {
            struct Failed {
                static let title = "Cfg.removal.action.remove".toLocalized()
                static let message = "Cfg.removal.dialog.failed.message".toLocalized()
            }
            static let missing_name = "Cfg.removal.dialog.missing_name".toLocalized()
            static let duplicated_name = "Cfg.removal.dialog.duplicated_name".toLocalized()
            static let incomplete = "Cfg.removal.dialog.incomplete".toLocalized()
        }
    }
    
    struct AppSettings {
        static let appearance = "settings_appearance".toLocalized()
        static let channelList = "settings_channel_list".toLocalized()
        static let security = "settings_security".toLocalized()
        static let integrations = "settings_integrations".toLocalized()
        static let channelHeightCompact = "settings_channel_height_compact".toLocalized()
        static let channelHeightStandard = "settings_channel_height_standard".toLocalized()
        static let channelHeightLarge = "settings_channel_height_large".toLocalized()
        static let temperaturePrecision = "app_settings_temperature_precision".toLocalized()
        static let permissionsHeader = "app_settings.permissions_header".toLocalized()
        static let notificationsLabel = "app_settings.notifications_label".toLocalized()
        static let locationLabel = "app_settings.location_label".toLocalized()
        static let showBottomMenu = "settings_show_bottom_menu".toLocalized()
        static let showLabels = "settings_show_labels".toLocalized()
        static let nightMode = "settings_dark_mode".toLocalized()
        static let lockScreen = "settings_lock_screen".toLocalized()
        static let lockScreenNone = "settings_lock_screen_none".toLocalized()
        static let lockScreenApp = "settings_lock_screen_app".toLocalized()
        static let lockScreenAccounts = "settings_lock_screen_accounts".toLocalized()
        static let batteryLevelWarning = "settings_battery_level_warnign".toLocalized()
        static let hideUnavailableChannels = "settings_show_unavailable_channels".toLocalized()
    }
    
    struct CreateProfile {
        static let creationTitle = "create_profile_title_create".toLocalized()
        static let modificationTitle = "create_profile_title_modify".toLocalized()
        
        static let yourAccountLabel = NSLocalizedString("Your account", comment: "account configuration settings screen")
        static let profileNameLabel = NSLocalizedString("NAME", comment: "label for profile name")
        static let advancedSettings = NSLocalizedString("Advanced settings", comment: "Label for advanced settings toggle on authentication screen")
        static let accessIdSegment = NSLocalizedString("Access ID", comment: "")
        static let emailSegment = NSLocalizedString("Email", comment: "")
        static let accessIdLabel = NSLocalizedString("ACCESS IDENTIFIER", comment: "")
        static let emailLabel = NSLocalizedString("E-MAIL ADDRESS", comment: "")
        static let serverLabel = NSLocalizedString("SERVER ADDRESS", comment: "")
        static let passwordLabel = General.password.uppercased()
        static let wizardWarningText = NSLocalizedString("In Access ID authentication mode you won't be able to use automatic Add device wizard. However you will still be able to add it by manual Add device procedure.", comment: "")
        static let createAccountPrompt = NSLocalizedString("Don't have an account in Supla Cloud yet?", comment: "")
        static let createAccountButton = NSLocalizedString("Create", comment: "")
        
        static let basicWarningTitle = "create_profile_basic_warning_title".toLocalized()
        static let basicWarningMessage = "create_profile_basic_warning_message".toLocalized()
    }
    
    struct AccountRemoval {
        static let url = "AccountRemoval.url".toLocalized()
    }

    struct Profiles {
        struct Title {
            static let singular = NSLocalizedString("Your account", comment: "")
            static let plural = NSLocalizedString("Your accounts", comment: "")
            static let short = NSLocalizedString("Accounts", comment: "")
        }

        static let tapMessage = NSLocalizedString("Tap the account to log in.", comment: "")
        static let addNew = NSLocalizedString("Add new", comment: "add new profile")
        static let activeIndicator = NSLocalizedString("active", comment: "indicator for active profile")

        static let defaultProfileName = NSLocalizedString("Default", comment: "name for default profile")
        static let delete = NSLocalizedString("Delete account", comment: "button label to delete profile")
    }

    struct ProfileChooser {
        static let title = NSLocalizedString("Select active account", comment: "title for profile chooser")
    }

    struct Charts {
        static let rangeLabel = "history_range_label".toLocalized()
        static let dataTypeLabel = "history_data_type".toLocalized()
        static let lastDay = "history_range_last_day".toLocalized()
        static let lastWeek = "history_range_last_week".toLocalized()
        static let last30Days = "history_range_last_30_days".toLocalized()
        static let last90Days = "history_range_last_90_days".toLocalized()
        static let last365Days = "history_range_last_365_days".toLocalized()
        static let day = "history_range_current_day".toLocalized()
        static let week = "history_range_current_week".toLocalized()
        static let month = "history_range_current_month".toLocalized()
        static let quarter = "history_range_current_quarter".toLocalized()
        static let year = "history_range_current_year".toLocalized()
        static let custom = "history_range_custom".toLocalized()
        static let allHistory = "All available history".toLocalized()
        static let refreshing = "history_refreshing".toLocalized()
        static let refreshingFailed = "history_refreshing_failed".toLocalized()
        static let noDataSelected = "history_no_data_selected".toLocalized()
        static let noDataAvailable = "history_no_data_available".toLocalized()
        static let noDataInSelectedPeriod = "history_no_data_in_selected_period".toLocalized()
        static let loading = "Retrieving data from the server...".toLocalized()
        static let historyDisabled = "history_disabled".toLocalized()
        static let historyDeleteData = "history_delete_data".toLocalized()
        static let historyWaitForDownload = "history_wait_for_download_completed".toLocalized()
        
        static let minutes = "Minutes".toLocalized()
        static let hours = "Hours".toLocalized()
        static let days = "Days".toLocalized()
        static let months = "Months".toLocalized()
        static let years = "Years".toLocalized()
        static let rankOfHours = "Ranking of hours".toLocalized()
        static let rankOfWeekdays = "Ranking of weekdays".toLocalized()
        static let rankOfMonths = "Ranking of months".toLocalized()
        
        static let markerOpening = "chart_marker_opening".toLocalized()
        static let markerClosing = "chart_marker_closing".toLocalized()
        
        static let temperatureMeasured = "temperature_measured".toLocalized()
        static let temperaturePreset = "temperature_preset".toLocalized()
        
        struct Electricity {
            static let selPhaseTitle = NSLocalizedString("Phase %d", comment: "")
        }
    }
    
    struct Scenes {
        struct ActionButtons {
            static let execute = "scenes_action_buttons_execute".toLocalized()
            static let abort = "scenes_action_buttons_abort".toLocalized()
            static let abortAndExecute = "scenes_action_buttons_abort_and_execute".toLocalized()
        }
        static let emptyListButton = "scenes_empty_list_button".toLocalized()
    }

    struct ScheduleList {
        static let title = "schedules_list_title".toLocalized()
        static let name = "schedule_name".toLocalized()
        static let defaultCaption = "schedule_default_caption".toLocalized()
        static let lastExecution = "schedule_last_execution".toLocalized()
        static let nextExecution = "schedule_next_execution".toLocalized()
        static let loginRequired = "schedules_login_required".toLocalized()
        static let changeErrorGeneric = "schedule_change_error_generic".toLocalized()
        static let changeErrorDeviceDisabled = "schedule_change_error_device_disabled".toLocalized()
        static let changeErrorNoUpcomingExecution = "schedule_change_error_no_upcoming_execution".toLocalized()
        static let changeErrorInvalidTiming = "schedule_change_error_invalid_timing".toLocalized()
        static let changeErrorInvalidConfiguration = "schedule_change_error_invalid_configuration".toLocalized()
        static let changeErrorForbidden = "schedule_change_error_forbidden".toLocalized()
        static let changeErrorNotFound = "schedule_change_error_not_found".toLocalized()
        static let changeErrorValveManuallyClosed = "schedule_change_error_valve_manually_closed".toLocalized()
    }
    
    struct Main {
        static let channels = NSLocalizedString("Channels", comment: "")
        static let groups = NSLocalizedString("Groups", comment: "")
        static let scenes = NSLocalizedString("Scenes", comment: "")
        static let newGestureInfo = "dialog_new_gesture_info_text".toLocalized()
        static let noEntries = "main_no_entries".toLocalized()
    }
    
    struct Groups {
        static let emptyListButton = "groups_empty_list_button".toLocalized()
    }
    
    struct StandardDetail {
        static let tabGeneral = "standard_detail_general_tab".toLocalized()
        static let tabTimer = "standard_detail_timer_tab".toLocalized()
        static let tabMetrics = "standard_detail_metrics_tab".toLocalized()
        static let tabSchedule = "standard_detail_schedule_tab".toLocalized()
        static let tabHistory = "standard_detail_history_tab".toLocalized()
        static let tabList = "standard_detail_list_tab".toLocalized()
        static let tabButtons = "standard_detail_buttons_tab".toLocalized()
        static let tabSettings = "standard_detail_settings_tab".toLocalized()
        static let tabRgb = "standard_detail_rgb_tab".toLocalized()
        static let tabDimmer = "standard_detail_dimmer_tab".toLocalized()
        static let tabOcr = "OCR"
    }
    
    struct SwitchDetail {
        static let stateLabel = "switch_detail_state_label".toLocalized()
        static let stateLabelForTimer = "switch_detail_state_label_for_timer".toLocalized()
        static let stateOn = "switch_detail_state_on".toLocalized()
        static let stateOff = "switch_detail_state_off".toLocalized()
        static let stateOffline = "switch_detail_state_offline".toLocalized()
        static let overcurrentWarning = "overcurrent_warning".toLocalized()
        static let overcurrentQuestion = "overcurrent_question".toLocalized()
    }

    struct BinarySensorDetail {
        static let opened = "binary_sensor_state_opened".toLocalized()
        static let closed = "binary_sensor_state_closed".toLocalized()
        static let floodDetected = "binary_sensor_state_flood_detected".toLocalized()
        static let noFlood = "binary_sensor_state_no_flood".toLocalized()
        static let noMotion = "binary_sensor_state_no_motion".toLocalized()
        static let motionDetected = "binary_sensor_state_motion_detected".toLocalized()
        static let threatDetected = "binary_sensor_state_threat_detected".toLocalized()
        static let noAlarm = "binary_sensor_state_no_alarm".toLocalized()
        static let armed = "binary_sensor_state_armed".toLocalized()
        static let disarmed = "binary_sensor_state_disarmed".toLocalized()
        static let mailPresent = "binary_sensor_state_mail_present".toLocalized()
        static let noMail = "binary_sensor_state_no_mail".toLocalized()
        static let cardPresent = "binary_sensor_state_card_present".toLocalized()
        static let noCard = "binary_sensor_state_no_card".toLocalized()
        static let levelReached = "binary_sensor_state_level_reached".toLocalized()
        static let levelNotReached = "binary_sensor_state_level_not_reached".toLocalized()
        static let active = "binary_sensor_state_active".toLocalized()
        static let inactive = "binary_sensor_state_inactive".toLocalized()
    }
    
    struct TimerDetail {
        static let header = "timer_detail_header".toLocalized()
        static let disabledForcedMode = "details_timer_disabled_forced_mode".toLocalized()
        static let editHeader = "timer_detail_edit_header".toLocalized()
        static let editHeaderOn = "timer_detail_edit_header_on".toLocalized()
        static let editHeaderOff = "timer_detail_edit_header_off".toLocalized()
        static let turnedOn = "timer_detail_turned_on".toLocalized()
        static let turnedOff = "timer_detail_turned_off".toLocalized()
        static let dayPattern = "timer_detail_day_pattern".toLocalized()
        static let daysPattern = "timer_detail_days_pattern".toLocalized()
        static let hourPattern = "timer_detail_hour_pattern".toLocalized()
        static let hoursPattern = "timer_detail_hours_pattern".toLocalized()
        static let minutePattern = "timer_detail_minute_pattern".toLocalized()
        static let secondPattern = "timer_detail_second_pattern".toLocalized()
        static let info = "timer_detail_info".toLocalized()
        static let infoOn = "timer_detail_info_on".toLocalized()
        static let infoOff = "timer_detail_info_off".toLocalized()
        static let infoNextOn = "timer_detail_info_next_on".toLocalized()
        static let infoNextOff = "timer_detail_info_next_off".toLocalized()
        static let stop = "timer_detail_stop".toLocalized()
        static let cancel = "timer_detail_cancel".toLocalized()
        static let cancelOn = "timer_detail_cancel_on".toLocalized()
        static let cancelOff = "timer_detail_cancel_off".toLocalized()
        static let editTime = "timer_detail_edit_time".toLocalized()
        static let save = "timer_detail_save".toLocalized()
        static let editCancel = "timer_detail_edit_cancel".toLocalized()
        static let endHour = "timer_detail_end_hour".toLocalized()
        static let format = "timer_detail_format".toLocalized()
        static let wrongTimeTitle = "timer_detail_wrong_time_title".toLocalized()
        static let wrongTimeMessage = "timer_detail_wrong_time_message".toLocalized()
        static let cancelThermostat = "timer_detail_cancel_thermostat".toLocalized()
        static let selectMode = "timer_detail_select_mode".toLocalized()
        static let manualMode = "timer_detail_manual_mode".toLocalized()
        static let minTemp = "timer_detail_min_temp".toLocalized()
        static let maxTemp = "timer_detail_max_temp".toLocalized()
        static let selectTime = "timer_detail_select_time".toLocalized()
        static let counter = "timer_detail_counter".toLocalized()
        static let calendar = "timer_detail_calendar".toLocalized()
        static let infoThermostatOff = "timer_detail_info_thermostat_off".toLocalized()
        static let infoThermostatHeating = "timer_detail_info_thermostat_heating".toLocalized()
        static let infoThermostatCooling = "timer_detail_info_thermostat_cooling".toLocalized()
        static let infoThermostatAuto = "details_timer_info_thermostat_auto".toLocalized()
        static let stateLabelForTimerDays = "timer_detail_state_label_for_timer_days".toLocalized()
    }
    
    struct ThermostatDetail {
        static let thermometerError = "thermostat_thermometer_error".toLocalized()
        static let clockError = "thermostat_clock_error".toLocalized()
        static let batteryCoverOpen = "thermostat_battery_cover_open".toLocalized()
        static let calibrationError = "thermostat_calibration_error".toLocalized()
        
        static let modeManual = "thermostat_detail_mode_manual".toLocalized()
        static let modeWeeklySchedule = "thermostat_detail_mode_weekly_schedule".toLocalized()
        
        static let editProgramDialogHeader = "schedule_detail_program_dialog_header".toLocalized()
        static let heatingTemperature = "hvac_mode_temperature_heating".toLocalized()
        static let coolingTemperature = "hvac_mode_temperature_cooling".toLocalized()
        static let modeHeatingLabel = "hvac_mode_heating".toLocalized()
        static let modeCoolingLabel = "hvac_mode_cooling".toLocalized()
        static let modeAutoLabel = "hvac_mode_auto".toLocalized()
        
        static let editQuartersDialogHeader = "schedule_detail_quarters_dialog_header".toLocalized()
        static let configurationFailure = "schedule_detail_configuration_failure".toLocalized()
        
        static let programTime = "thermostat_detail_program_time".toLocalized()
        static let programCurrent = "thermostat_detail_program_current".toLocalized()
        static let programNext = "thermostat_detail_program_next".toLocalized()
        
        static let offByWindow = "thermostat_detail_off_by_window".toLocalized()
        static let offByCard = "thermostat_detail_off_by_card".toLocalized()
        static let offBySensor = "thermostat_detail_off_by_sensor".toLocalized()
        
        static let programInfo = "thermostat_detail_program_info".toLocalized()
        static let boxInfo = "thermostat_detail_box_info".toLocalized()
        static let arrowInfo = "thermostat_detail_arrow_info".toLocalized()
        
        static let list = "thermostat_detail_list".toLocalized()
        static let mainThermostat = "thermostat_detail_main_thermostat".toLocalized()
        static let otherThermostats = "thermostat_detail_other_thermostats".toLocalized()
        
        static let antifreezeActive = "thermostat_detail_antifreeze_active".toLocalized()
        static let overheatActive = "thermostat_detail_overheat_active".toLocalized()
    }

    struct Schedule {
        static let programDefault = "schedule_program_default".toLocalized()
        static let programTurnOnSeconds = "schedule_program_turn_on_seconds".toLocalized()
        static let programTurnOffSeconds = "schedule_program_turn_off_seconds".toLocalized()
        static let programCycle = "schedule_program_cycle".toLocalized()
        static let programForceOn = "schedule_program_force_on".toLocalized()
        static let programForceOff = "schedule_program_force_off".toLocalized()
    }

    struct RelaySchedule {
        static let operationType = "relay_schedule_program_operation_type".toLocalized()
        static let modeStartOn = "relay_schedule_program_mode_start_on".toLocalized()
        static let modeStartOff = "relay_schedule_program_mode_start_off".toLocalized()
        static let modeForcedOn = "relay_schedule_program_mode_forced_on".toLocalized()
        static let modeForcedOff = "relay_schedule_program_mode_forced_off".toLocalized()
        static let modeAutomatic = "relay_schedule_program_mode_automatic".toLocalized()
        static let firstDuration = "relay_schedule_program_first_duration".toLocalized()
        static let secondDuration = "relay_schedule_program_second_duration".toLocalized()
    }
    
    struct Notifications {
        static let menu = "menu_notifications".toLocalized()
        static let profile = "notifications_log_profile".toLocalized()
        static let date = "notifications_log_date".toLocalized()
        static let deleteAllTitile = "notification_delete_all_title".toLocalized()
        static let deleteAllMessage = "notification_delete_all_message".toLocalized()
        static let buttonDeleteAll = "notification_delete_button_delete_all".toLocalized()
        static let buttonDeleteOlderThanMonth = "notification_delete_button_delete_older_than_month".toLocalized()
        static let searchPrompt = "toolbar_search_hint".toLocalized()
    }
    
    struct General {
        static let cancel = NSLocalizedString("Cancel", comment: "")
        static let close = NSLocalizedString("Close", comment: "")
        static let open = NSLocalizedString("Open", comment: "")
        static let openClose = NSLocalizedString("Open Close", comment: "")
        static let stepByStep = "channel_btn_step_by_step".toLocalized()
        static let shut = "general_shut".toLocalized()
        static let reveal = "general_reveal".toLocalized()
        static let collapse = "general_collapse".toLocalized()
        static let expand = "general_expand".toLocalized()
        static let stop = "general_stop".toLocalized()
        static let toggle = "general_toggle".toLocalized()
        static let save = "save".toLocalized()
        static let next = "next".toLocalized()
        static let password = "password".toLocalized()
        static let start = "start".toLocalized()
        static let exit = "exit".toLocalized()
        static let back = "general_back".toLocalized()
        static let stateOpened = "general_state_opened".toLocalized()
        static let stateClosed = "general_state_closed".toLocalized()
        
        static let hourFormat = "general_hour_format".toLocalized()
        
        static let error = "general_error".toLocalized()
        static let ok = "general_ok".toLocalized()
        static let warning = "general_warning".toLocalized()
        static let on = "On".toLocalized()
        static let off = "Off".toLocalized()
        static let yes = "general_yes".toLocalized()
        static let no = "general_no".toLocalized()
        static let lock = "general_lock".toLocalized()
        static let unlock = "general_unlock".toLocalized()
        static let locked = "general_locked".toLocalized()
        static let unlocked = "general_unlocked".toLocalized()
        static let auto = "general_auto".toLocalized()
        static let turnOn = "turn_on".toLocalized()
        static let turnOff = "turn_off".toLocalized()
        static let delete = "general_delete".toLocalized()
        static let incorrectPassword = "incorrect_password".toLocalized()
        
        static let monday = "monday".toLocalized()
        static let tuesday = "tuesday".toLocalized()
        static let wednesday = "wednesday".toLocalized()
        static let thursday = "thursday".toLocalized()
        static let friday = "friday".toLocalized()
        static let saturday = "saturday".toLocalized()
        static let sunday = "sunday".toLocalized()
        
        static let mondayShort = "monday_short".toLocalized()
        static let tuesdayShort = "tuesday_short".toLocalized()
        static let wednesdayShort = "wednesday_short".toLocalized()
        static let thursdayShort = "thursday_short".toLocalized()
        static let fridayShort = "friday_short".toLocalized()
        static let saturdayShort = "saturday_short".toLocalized()
        static let sundayShort = "sunday_short".toLocalized()
        
        static let currentHour = "general_current_hour".toLocalized()
        static let currentDay = "general_current_day".toLocalized()
        static let currentWeek = "general_current_week".toLocalized()
        static let currentMonth = "general_current_month".toLocalized()
        static let currentYear = "general_current_year".toLocalized()
        
        static let timeJustNow = "time_just_now".toLocalized()
        static let time_just_minutes = "time_just_mintes".toLocalized()
        static let time_hours_and_mintes = "time_hours_and_minutes".toLocalized()
        
        static let channelOffline = "channel_offline".toLocalized()
        static let channelNotFound = "channel_not_found".toLocalized()
        static let sceneInactive = "scene_inactive".toLocalized()
        
        static let channel = "general_channel".toLocalized()
        static let group = "general_group".toLocalized()
        static let scene = "general_scene".toLocalized()
        static let function = "general_function".toLocalized()
        static let profile = "general_profile".toLocalized()
        static let action = "general_action".toLocalized()
        static let select = "general_select".toLocalized()
        
        static let appSentence = "app_sentence".toLocalized()
        static let processing = "general_processing".toLocalized()
        static let loading = "general_loading".toLocalized()
        
        struct Channel {
            static let captionHotelCard = "channel_caption_hotelcard".toLocalized()
            static let captionAlarmArmament = "channel_caption_alarm_armament".toLocalized()
            static let captionGeneralPurposeMeasurement = "channel_caption_general_purpose_measurment".toLocalized()
            static let captionGeneralPurposeMeter = "channel_caption_general_purpose_meter".toLocalized()
            static let captionFacadeBlinds = "channel_caption_facade_blinds".toLocalized()
            static let captionTerraceAwning = "channel_caption_terrace_awning".toLocalized()
            static let captionProjectorScreen = "channel_caption_projector_screen".toLocalized()
            static let captionCurtain = "channel_caption_curtain".toLocalized()
            static let captionVerticalBlind = "channel_caption_vertical_blind".toLocalized()
            static let captionGarageDoor = "channel_caption_garage_door".toLocalized()
            static let captionPumpSwitch = "channel_caption_pump_switch".toLocalized()
            static let captionHeatOrCouldSourceSwitch = "channel_caption_heat_or_cold_source_switch".toLocalized()
            static let captionHumidity = "channel_caption_humidity".toLocalized()
            static let captionHumidityAndTemperature = "channel_caption_humidityandtemperature".toLocalized()
            static let captionContainer = "channel_caption_container".toLocalized()
            static let captionWaterTank = "channel_caption_water_tank".toLocalized()
            static let captionSepticTank = "channel_caption_septic_tank".toLocalized()
            static let captionContainerLevelSensor = "channel_caption_container_level_sensor".toLocalized()
            static let captionFloodSensor = "channel_caption_flood_sensor".toLocalized()
            static let captionMotionSensor = "channel_caption_motion_sensor".toLocalized()
            static let captionBinarySensor = "channel_caption_binary_sensor".toLocalized()
            static let captionSmokeSensor = "channel_caption_smoke_sensor".toLocalized()
            static let captionCarbonMonoxideSensor = "channel_caption_carbon_monoxide_sensor".toLocalized()
            static let captionGasSensor = "channel_caption_gas_sensor".toLocalized()
            static let captionActionTrigger = "channel_caption_action_trigger".toLocalized()
            static let captionInvisible = "channel_caption_invisible".toLocalized()
            static let captionHvacHrv = "channel_caption_hvac_hrv".toLocalized()
            
            static let batteryLevel = "channel_battery_level".toLocalized()
            static let batteryLevelWithInfo = "channel_battery_level_with_info".toLocalized()
            static let batteryLow = "channel_battery_low".toLocalized()
            static let batteryLowWithInfo = "channel_battery_low_with_info".toLocalized()
            static let batteryStateLowValue = "channel_battery_state_low_value".toLocalized()
            static let batteryStateNormalValue = "channel_battery_state_normal_value".toLocalized()
            
            static let statusAwaiting = "channel_status_awaiting".toLocalized()
            static let statusUpdating = "channel_status_updating".toLocalized()
            static let statusNotAvailable = "channel_status_not_available".toLocalized()
            
            static let lightSourceWarning = "channel_lightsource_warning".toLocalized()
            static let uvWarning = "channel_uv_warning".toLocalized()
            static let uvError = "channel_uv_error".toLocalized()
            
            static let digiglassTooLongOperating = "dgf_too_long_operation_warning".toLocalized()
            static let digiglassPlannedRegeneration = "dgf_planned_regeneration_in_progress".toLocalized()
            static let digiglassRegeneration = "dgf_regeneration_after20h".toLocalized()
        }
        
        struct State {
            static let partiallyOpened = "state_partially_opened".toLocalized()
        }
    }
    
    struct Menu {
        static let addDevice = NSLocalizedString("Add I/O device", comment: "")
    }
    
    struct RollerShutterDetail {
        static let motorProblem = "roller_shutter_motor_problem".toLocalized()
        static let calibrationLost = "roller_shutter_calibration_lost".toLocalized()
        static let calibrationFailed = "roller_shutter_calibration_failed".toLocalized()
        static let calibration = "roller_shutter_calibration".toLocalized()
        static let startCalibrationMessage = "roller_shutter_start_calibration_message".toLocalized()
        static let closingPercentage = "roller_shutter_closing_percentage".toLocalized()
        static let openingPercentage = "roller_shutter_opening_percentage".toLocalized()
        static let extensionPercentage = "roller_shutter_extension_percentage".toLocalized()
        static let calibrationNeeded = "roller_shutter_calibration_needed".toLocalized()
    }
    
    struct FacadeBlindsDetail {
        static let slatTilt = "facade_blinds_slat_tilt".toLocalized()
        static let noTilt = "facade_blinds_no_tilt".toLocalized()
    }
    
    struct AuthorizationDialog {
        static let timeout = NSLocalizedString("Time exceeded. Try again.", comment: "")
        static let cloudTitle = NSLocalizedString("Please enter your Supla Cloud login details.", comment: "")
        static let privateTitle = NSLocalizedString("Enter superuser credentials", comment: "")
        
        static let emailAddress = NSLocalizedString("E-MAIL ADDRESS", comment: "")
        static let password = General.password.uppercased()
    }
    
    struct DeviceCatalog {
        static let menu = "menu_device_catalog".toLocalized()
        static let url = "device_list_url".toLocalized()
    }
    
    struct Status {
        static let initializing = "status_initializing".toLocalized()
        static let connecting = "status_connecting".toLocalized()
        static let disconnecting = "status_disconnecting".toLocalized()
        static let awaitingNetwork = "status_awaiting_network".toLocalized()
        static let tryAgain = "status_try_again".toLocalized()
        static let errorUnknown = "status_unknown_error".toLocalized()
        static let errorUnavailable = "status_temporarily_unavailable".toLocalized()
        static let errorInvalidData = "status_incorrect_data".toLocalized()
        static let errorBadCredentials = "status_bad_credentials".toLocalized()
        static let errorClientLimitExceeded = "status_client_limit_exceeded".toLocalized()
        static let errorDeviceDisabled = "status_device_disabled".toLocalized()
        static let errorAccessIdDisabled = "status_access_id_disabled".toLocalized()
        static let errorRegistrationDisabled = "status_registration_disabled".toLocalized()
        static let errorAccessIdNotAssigned = "status_access_id_not_assigned".toLocalized()
        static let errorAccessIdInactive = "status_access_id_inactive".toLocalized()
        static let errorHostNotFound = "status_host_not_found".toLocalized()
        static let errorCantConnectToHost = "status_cant_connect_to_host".toLocalized()
        static let migrationMessage = "status_migration_message".toLocalized()
    }
    
    struct PinSetup {
        static let title = "pin_setup_title".toLocalized()
        static let header = "pin_setup_header".toLocalized()
        static let repeatPin = "pin_setup_repeat".toLocalized()
        static let different = "pin_setup_entry_different".toLocalized()
        static let useBiometric = "pin_setup_use_biometric".toLocalized()
        static let biometricNotEnrolled = "pin_setup_biometric_not_enrolled".toLocalized()
    }
    
    struct LockScreen {
        static let hello = "lock_screen_hello".toLocalized()
        static let enterPin = "lock_screen_enter_pin".toLocalized()
        static let removePin = "lock_screen_remove_pin".toLocalized()
        static let confirmAuthorizeRangeChange = "lock_screen_confirm_authorize_range_change".toLocalized()
        static let wrongPin = "lock_screen_wrong_pin".toLocalized()
        static let forgottenCode = "lock_screen_forgotten_code".toLocalized()
        static let forgottenCodeTitle = "lock_screen_forgotten_code_title".toLocalized()
        static let forgottenCodeMessage = "lock_screen_forgotten_code_message".toLocalized()
        static let forgottenCodeButton = "lock_screen_forgotten_code_button".toLocalized()
        static let biometricPromptReason = "biometric_prompt_subtitle".toLocalized()
        static let pinLocked = "lock_screen_pin_locked".toLocalized()
    }
    
    struct About {
        static let version = "about_version".toLocalized()
        static let license = "about_license".toLocalized()
        static let address = "about_address".toLocalized()
        static let buildTime = "about_build_time".toLocalized()
    }
    
    struct ElectricityMeter {
        static let forwardActiveEnergy = "details_em_forward_active_energy".toLocalized()
        static let reverseActiveEnergy = "details_em_reverse_active_energy".toLocalized()
        static let forwardReactiveEnergy = "details_em_forward_reactive_energy".toLocalized()
        static let reverseReactiveEnergy = "details_em_reverse_reactive_energy".toLocalized()
        static let forwardActiveEnergyShort = "details_em_forward_active_energy_short".toLocalized()
        static let reverseActiveEnergyShort = "details_em_reverse_active_energy_short".toLocalized()
        static let forwardReactiveEnergyShort = "details_em_forward_reactive_energy_short".toLocalized()
        static let reverseReactiveEnergyShort = "details_em_reverse_reactive_energy_short".toLocalized()
        static let voltagePhaseAngle12 = "details_em_voltage_phase_angle_12".toLocalized()
        static let voltagePhaseAngle13 = "details_em_voltage_phase_angle_13".toLocalized()
        static let voltagePhaseSequence = "details_em_voltage_phase_sequence".toLocalized()
        static let currentPhaseSequence = "details_em_current_phase_sequence".toLocalized()
        static let frequency = "details_em_frequency".toLocalized()
        static let voltage = "details_em_voltage".toLocalized()
        static let current = "details_em_current".toLocalized()
        static let powerActive = "details_em_power_active".toLocalized()
        static let powerReactive = "details_em_power_reactive".toLocalized()
        static let powerFactor = "details_em_power_factor".toLocalized()
        static let phaseAngle = "details_em_phase_angle".toLocalized()
        static let powerApparent = "details_em_power_apparent".toLocalized()
        static let phase1 = "details_em_phase1".toLocalized()
        static let phase2 = "details_em_phase2".toLocalized()
        static let phase3 = "details_em_phase3".toLocalized()
        static let balanceArithmetic = "details_em_balance_arithmetic".toLocalized()
        static let balanceVector = "details_em_balance_vector".toLocalized()
        static let chartDataType = "details_em_chart_data_type".toLocalized()
        static let phases = "details_em_phases".toLocalized()
        static let balanceHourly = "details_em_balance_hourly".toLocalized()
        static let balanceChartAggregated = "details_em_balance_chart_aggregated".toLocalized()
        static let sum = "details_em_sum".toLocalized()
        static let selectRange = "details_em_select_range".toLocalized()
        static let activeEnergy = "details_em_active_energy".toLocalized()
        static let forwardedEnergy = "details_em_forwarded_energy".toLocalized()
        static let reversedEnergy = "details_em_reversed_energy".toLocalized()
        static let cost = "details_em_cost".toLocalized()
        static let settingsListItem = "details_em_settings_list_item".toLocalized()
        static let settingsTitle = "details_em_settings_title".toLocalized()
        static let totalSufix = "details_em_total_suffix".toLocalized()
        static let currentMonthSuffix = "details_em_current_month_suffix".toLocalized()
        static let lastMonthBalancing = "details_em_last_month_balancing".toLocalized()
        static let phaseToPhaseBalance = "em_phase_to_phase_balance".toLocalized()
        static let electricGridParameters = "em_electric_grid_parameters".toLocalized()
        static let allPhases = "em_chart_all_phases".toLocalized()
        static let energyLabel = "details_em_energy_label".toLocalized()
        static let hourMarkerTitle = "details_em_hour_marker_title".toLocalized()
        static let infoSwipe = "details_em_info_swipe".toLocalized()
        static let infoDataType = "details_em_info_data_type".toLocalized()
        static let infoRange = "details_em_info_range".toLocalized()
        static let infoDataSetSinglePhase = "details_em_info_data_set_single_phase".toLocalized()
        static let infoDataSetMultiplePhase = "details_em_info_data_set_multiple_phase".toLocalized()
        static let onList = "details_em_on_list".toLocalized()
        static let metricOnList = "details_em_settings_list_metric".toLocalized()
        static let metricOnListAggregation = "details_em_on_list_value".toLocalized()
        static let metricOnListBalance = "details_em_on_list_balance".toLocalized()
        static let activeEnergyBalance = "details_em_active_energy_balance".toLocalized()
    }
    
    struct ImpulseCounter {
        static let meterValue = "details_em_meter_value".toLocalized()
        static let currentMonthConsumption = "details_em_current_month_consumption".toLocalized()
        static let counterStatus = "impulse_counter_settings_counter_status".toLocalized()
    }
    
    struct CounterPhoto {
        static let toolbar = "counter_photo_toolbar".toLocalized()
        static let counterArea = "counter_photo_counter_area".toLocalized()
        static let originalPhoto = "counter_photo_original_photo".toLocalized()
        static let settings = "counter_photo_settings".toLocalized()
        static let history = "counter_photo_history".toLocalized()
        static let error = "counter_photo_error".toLocalized()
        static let loadingError = "counter_photo_loading_error".toLocalized()
    }
    
    struct Valve {
        static let warningManuallyClosed = "valve_warning_manually_closed".toLocalized()
        static let warningFlooding = "valve_warning_flooding".toLocalized()
        static let floodingAlarmMessage = "flooding_alarm_message".toLocalized()
        static let warningManuallyClosedShort = "valve_warning_manually_closed_short".toLocalized()
        static let warningFloodingShort = "valve_warning_flooding_short".toLocalized()
        static let warningMotorProblem = "valve_warning_motor_problem".toLocalized()
        static let warningMotorProblemOpening = "valve_warning_motor_problem_opening".toLocalized()
        static let warningMotorProblemClosing = "valve_warning_motor_problem_closing".toLocalized()
        static let detailSensors = "valve_detail_sensors".toLocalized()
        static let actionError = "valve_action_error".toLocalized()
        static let errorSensorOffline = "valve_error_sensor_offline".toLocalized()
    }
    
    struct State {
        static let channelId = "state_channel_id".toLocalized()
        static let ipAddress = "state_ip_address".toLocalized()
        static let macAddress = "state_mac_address".toLocalized()
        static let batteryLevel = "state_battery_level".toLocalized()
        static let batteryState = "battery_state".toLocalized()
        static let wifiRssi = "state_wifi_rssi".toLocalized()
        static let wifiSignalStrength = "state_wifi_signal_strength".toLocalized()
        static let bridgeNodeOnline = "state_bridge_node_online".toLocalized()
        static let bridgeNodeSignal = "state_bridge_node_signal".toLocalized()
        static let uptime = "state_uptime".toLocalized()
        static let connectionTime = "state_connection_time".toLocalized()
        static let batteryHealth = "state_battery_health".toLocalized()
        static let connectionResetCause = "state_connection_reset_cause".toLocalized()
        static let lightSourceLifespan = "state_light_source_lifespan".toLocalized()
        static let sourceOperatingTime = "state_source_operating_time".toLocalized()
        static let dialogIndex = "state_dialog_index".toLocalized()
        static let lightsourceSettings = "state_dialog_lightsource_settings".toLocalized()
        static let switchCycleCount = "state_switch_cycle_count".toLocalized()
        static let uptimeValue = "channel_state_uptime".toLocalized()
        static let powerSupply = "state_power_supply".toLocalized()
        static let batteryPowered = "channel_state_battery_powered".toLocalized()
        static let mainPowered = "channel_state_main_powered".toLocalized()
        static let connectionResetCauseUnknown = "lastconnectionresetcause_unknown".toLocalized()
        static let connectionResetCauseActivityTimeout = "lastconnectionresetcause_activity_timeout".toLocalized()
        static let connectionResetCauseWifiConnectionLost = "lastconnectionresetcause_wifi_connection_lost".toLocalized()
        static let connectionResetCauseServerConnectionLost = "lastconnectionresetcause_server_connection_lost".toLocalized()
        static let lastKnownState = "state_dialog_last_known_state".toLocalized()
    }
    
    struct ChangeCaption {
        static let header = "change_caption_header".toLocalized()
        static let channelName = "change_caption_channel_name".toLocalized()
        static let groupName = "change_caption_group_name".toLocalized()
        static let sceneName = "change_caption_scene_name".toLocalized()
        static let locationName = "change_caption_location_name".toLocalized()
    }

    struct LightSourceLifespan {
        static let lifespan = "light_source_lifespan_settings_lifespan".toLocalized()
        static let resetCounter = "light_source_lifespan_settings_reset_counter".toLocalized()
    }

    struct RateApp {
        static let message = "rate_app_message".toLocalized()
        static let rateNow = "rate_app_rate_now".toLocalized()
        static let later = "rate_app_later".toLocalized()
        static let noThanks = "rate_app_no_thanks".toLocalized()
    }
    
    struct Container {
        static let fillLevel = "container_fill_level".toLocalized()
        static let warningLevel = "container_warning_level".toLocalized()
        static let alarmLevel = "container_alarm_level".toLocalized()
        static let invalidSensorState = "container_invalid_sensor_state".toLocalized()
        static let soundAlarm = "container_sound_alarm".toLocalized()
    }
    
    struct CarPlay {
        static let label = "car_play_label".toLocalized()
        static let voiceMessages = "car_play_voice_messages".toLocalized()
        static let action = "car_play_action".toLocalized()
        static let displayName = "car_play_display_name".toLocalized()
        static let executionError = "car_play_execution_error".toLocalized()
        static let executing = "car_play_executing".toLocalized()
        static let deleteTitle = "car_play_delete_title".toLocalized()
        static let deleteMessage = "car_play_delete_message".toLocalized()
        static let confirmDelete = "car_play_confirm_delete".toLocalized()
        static let empty = "car_play_empty".toLocalized()
    }
    
    struct Widget {
        static let label = "widgets_label".toLocalized()
        static let emptyHint = "widget_empty_hint".toLocalized()
        static let emptyHintWithCarplay = "widget_with_carplay_empty_hint".toLocalized()
        static let controlHint = "widget_control_hint".toLocalized()
        static var actionsName = "widgets_actions_name".toLocalized()
        static let actionsDescription = "widgets_actions_description".toLocalized()
        static let unknownAction = "widgets_unknown_action".toLocalized()
        static let valueTitle = "widgets_value_title".toLocalized()
        static let valueDescription = "widgets_value_description".toLocalized()
        static let configurationError = "widget_configuration_error".toLocalized()
        static let singleActionTitle = "widgets_single_action_title".toLocalized()
        static let singleActionDescription = "widgets_single_action_description".toLocalized()
        static let doubleActionTitle = "widgets_double_action_title".toLocalized()
        static let doubleActionDescription = "widgets_double_action_description".toLocalized()
    }
    
    struct AddWizard {
        static let deviceRegistrationRequestTimeout = "device_reg_request_timeout".toLocalized()
        static let enablingRegistrationTimeout = "enabling_registration_timeout".toLocalized()
        static let scanTimeout = "wizard_scan_timeout".toLocalized()
        static let deviceNotFound = "wizard_iodevice_notfound".toLocalized()
        static let connectTimeout = "wizard_connect_timeout".toLocalized()
        static let configureTimeout = "wizard_configure_timeout".toLocalized()
        static let wifiError = "wizard_wifi_error".toLocalized()
        static let resultNotCompatible = "wizard_result_compat_error".toLocalized()
        static let resultConnectionError = "wizard_result_conn_error".toLocalized()
        static let resultFailed = "wizard_result_failed".toLocalized()
        static let certificateErrorUntrusted = "wizard_result_certificate_untrusted".toLocalized()
        static let certificateErrorExpired = "wizard_result_certificate_expired".toLocalized()
        static let certificateErrorNotYetValid = "wizard_result_certificate_not_yet_valid".toLocalized()
        static let certificateErrorRevoked = "wizard_result_certificate_revoked".toLocalized()
        static let certificateErrorHostMismatch = "wizard_result_certificate_host_mismatch".toLocalized()
        static let certificateErrorPinMismatch = "wizard_result_certificate_pin_mismatch".toLocalized()
        static let certificateErrorUnsupportedSecurity = "wizard_result_certificate_unsupported_security".toLocalized()
        static let certificateErrorDifferentNames = "wizard_result_certificate_different_names".toLocalized()
        static let reconnectTimeout = "wizard_reconnect_timeout".toLocalized()
        static let step1Welcome = "add_wizard_step_1_welcome".toLocalized()
        static let step1Continue = "add_wizard_step_1_continue".toLocalized()
        static let step1WifiRequired = "add_wizard_step_1_wifi_required".toLocalized()
        static let step2Message = "add_wizard_step_2_message".toLocalized()
        static let networkName = "add_wizard_network_name".toLocalized()
        static let step3Message1 = "add_wizard_step_3_message_1".toLocalized()
        static let step3Message2 = "add_wizard_step_3_message_2".toLocalized()
        static let step3Message3 = "add_wizard_step_3_message_3".toLocalized()
        static let done = "wizard_done".toLocalized()
        static let doneExplanation = "wizard_done_explanations".toLocalized()
        static let addMore = "add_wizard_add_more".toLocalized()
        static let tryAgain = "add_wizard_repeat".toLocalized()
        static let deviceParameters = "wizard_iodev_data".toLocalized()
        static let deviceName = "wizard_iodev_name".toLocalized()
        static let deviceFirmware = "wizard_iodev_firmware".toLocalized()
        static let deviceMac = "wizard_iodev_mac".toLocalized()
        static let lastState = "wizard_iodev_laststate".toLocalized()
        static let notAvailable = "add_wizard_is_not_available".toLocalized()
        static let rememberPassword = "add_wizard_remember_passwd".toLocalized()
        static let autoMode = "add_wizard_auto_mode".toLocalized()
        static let manualModeMessage = "add_wizard_manual_mode_message".toLocalized()
        static let manualModeStep1Title = "add_wizard_manual_mode_step_1_title".toLocalized()
        static let manualModeStep1Message = "add_wizard_manual_mode_step_1_message".toLocalized()
        static let manualModeStep2Title = "add_wizard_manual_mode_step_2_title".toLocalized()
        static let manualModeStep2Message = "add_wizard_manual_mode_step_2_message".toLocalized()
        static let manualModeExampleNetwork = "add_wizard_manual_mode_example_network".toLocalized()
        static let manualModeStep3Title = "add_wizard_manual_mode_step_3_title".toLocalized()
        static let manualModeStep3Message = "add_wizard_manual_mode_step_3_message".toLocalized()
        static let manualReconnectTitle = "add_wizard_manual_reconnect_title".toLocalized()
        static let manualReconnectStep2Title = "add_wizard_manual_reconnect_step_2_title".toLocalized()
        static let manualReconnectStep2Message = "add_wizard_manual_reconnect_step_2_message".toLocalized()
        static let manualReconnectStep3Message = "add_wizard_manual_reconnect_step_3_message".toLocalized()
        static let goToSettings = "add_wizard_manual_mode_settings".toLocalized()
        static let locationServiceOff = "add_wizard_location_service_off".toLocalized()
        static let missingLocation = "add_wizard_missing_location".toLocalized()
        static let cloudFollowupTitle = "add_device_needs_cloud_title".toLocalized()
        static let cloudFollowupMessage = "add_device_needs_cloud_message".toLocalized()
        static let cloudFollowupClose = "add_device_needs_cloud_close".toLocalized()
        static let cloudFollowupGoToCloud = "add_device_needs_cloud_go_to_cloud".toLocalized()
        static let deviceTemporarilyLocked = "add_wizard_device_temporarily_locked".toLocalized()
        static let statePreparing = "add_wizard_state_preparing".toLocalized()
        static let stateConnecting = "add_wizard_state_connecting".toLocalized()
        static let stateConfiguring = "add_wizard_state_configuring".toLocalized()
        static let stateFinishing = "add_wizard_state_finishing".toLocalized()
        static let passwordClarification = "add_wizard_password_clarification".toLocalized()
        static let passwordRules = "add_wizard_password_rules".toLocalized()
        static let passwordSetTitle = "add_wizard_password_set_title".toLocalized()
        static let passwordEnterTitle = "add_wizard_password_enter_title".toLocalized()
        static let passwordNewLabel = "add_wizard_password_new_label".toLocalized()
        static let passwordRepeatLabel = "add_wizard_password_repeat_label".toLocalized()
        static let passwordInstruction = "add_wizard_password_instruction".toLocalized()
        static let manualModePopupTitle = "add_device_manual_popup_title".toLocalized()
        static let manualModePopupMessage = "add_device_manual_popup_message".toLocalized()
        static let manualModePopupResign = "add_device_manual_popup_resign".toLocalized()
        static let manualModePopupContinue = "add_device_manual_popup_continue".toLocalized()
        static let internalErrorMessage = "add_wizard_internal_error_message".toLocalized()
        static let spacesAccept = "add_wizard_spaces_accept".toLocalized()
        static let spacesModify = "add_wizard_spaces_modify".toLocalized()
        static let spacesTitle = "add_wizard_spaces_title".toLocalized()
        static let spacesMessage = "add_wizard_spaces_message".toLocalized()
    }
    
    struct DeveloperInfo {
        static let title = "developer_option".toLocalized()
        static let settings = "developer_info_settings".toLocalized()
        static let screenOrientation = "developer_info_screen_orientation".toLocalized()
        static let activated = "developer_info_activated".toLocalized()
    }
    
    struct GateDetail {
        static let openAndCloseWarning = "gate_general_open_and_close_warning".toLocalized()
    }
    
    struct RgbDetail {
        static let color = "rgb_detail_color".toLocalized()
        static let brightness = "rgb_detail_brightness".toLocalized()
        static let selectColor = "rgb_detail_select_color".toLocalized()
        static let colorLimit = "rgb_detail_colors_limit".toLocalized()
        static let settingUnauthorized = "legacy_rgbw_settings_unauthorized_message".toLocalized()
        static let authorize = "legacy_rgbw_settings_authorize_button".toLocalized()
        static let moveLeft = "rgb_detail_move_left".toLocalized()
        static let moveRight = "rgb_detail_move_right".toLocalized()
        static let moveStart = "rgb_detail_move_start".toLocalized()
        static let moveEnd = "rgb_detail_move_end".toLocalized()
        static let dimmerDetailTemperature = "dimmer_detail_temperature".toLocalized()
    }
    
    struct Nfc {
        static let label = "settings_nfc_label".toLocalized()
        
        struct List {
            static let title = "nfc_list_title".toLocalized()
            static let notSupported = "nfc_list_not_supported".toLocalized()
            static let missingAction = "nfc_list_missing_action".toLocalized()
            static let duplicateDialogTitle = "nfc_duplicate_dialog_title".toLocalized()
            static let duplicateDialogMessage = "nfc_duplicate_dialog_message".toLocalized()
            static let duplicateDialogOpenTag = "nfc_duplicate_open_tag".toLocalized()
            static let timeoutDialogTitle = "nfc_timeout_dialog_title".toLocalized()
            static let timeoutDialogMessage = "nfc_timeout_dialog_message".toLocalized()
        }
        
        struct Add {
            static let scanHint = "add_nfc_scanning_hint".toLocalized()
            static let tooManyTags = "add_nfc_too_many_tags".toLocalized()
            static let errorWriteFailed = "nfc_tag_error_write_failed".toLocalized()
            static let errorUnsupported = "nfc_tag_error_unsupported".toLocalized()
            static let errorWriteProtected = "nfc_tag_error_write_protected".toLocalized()
            static let errorNotEnoughMemory = "nfc_tag_error_not_enough_memory".toLocalized()
            static let errorNoTagDetected = "nfc_tag_error_no_tag_detected".toLocalized()
            static let success = "nfc_successfully_added".toLocalized()
        }
        
        struct Detail {
            static let tagData = "nfc_detail_tag_data".toLocalized()
            static let lockTag = "nfc_detail_tag_lock".toLocalized()
            static let locked = "nfc_detail_tag_locked".toLocalized()
            static let lastReadings = "nfc_detail_last_readings".toLocalized()
            static let actionCompleted = "nfc_detail_action_completed".toLocalized()
            static let actionFailure = "nfc_detail_action_failure_other".toLocalized()
            static let actionMissing = "nfc_detail_action_failure_missing".toLocalized()
            static let actionAdded = "nfc_detail_action_added".toLocalized()
            static let deleteDialogTitle = "nfc_detail_delete_dialog_title".toLocalized()
            static let deleteDialogMessage = "nfc_detail_delete_dialog_message".toLocalized()
            static let deleteLockedDialogTitle = "nfc_detail_delete_locked_dialog_title".toLocalized()
            static let deleteLockedDialogMessage = "nfc_detail_delete_locked_dialog_message".toLocalized()
            static let infoDialogTitle = "nfc_detail_info_dialog_title".toLocalized()
            static let infoDialogMessage = "nfc_detail_info_dialog_message".toLocalized()
            
            static let errorWrongTag = "nfc_tag_error_wrong".toLocalized()
            static let errorProtectionFailed = "nfc_tag_error_protection_failed".toLocalized()
            static let lockSuccess = "nfc_lock_tag_success_title".toLocalized()
            static let lockError = "nfc_lock_tag_error_title".toLocalized()
            static let lockTitle = "nfc_lock_tag_title".toLocalized()
        }
        
        struct Edit {
            static let tagName = "edit_nfc_tag_name".toLocalized()
            static let title = "edit_nfc_tag_title".toLocalized()
        }
        
        struct Call {
            static let actionSuccess = "call_nfc_action_success".toLocalized()
            static let tagNotFoundTitle = "call_nfc_action_failure_not_found_title".toLocalized()
            static let tagNotConfiguredTitle = "call_nfc_action_not_configured_title".toLocalized()
            static let unknownUrlTitle = "call_nfc_action_failure_unknown_url_title".toLocalized()
            static let actionCallFailedTitle = "call_nfc_action_call_failed_title".toLocalized()
            static let channelNotFoundTitle = "call_nfc_action_channel_not_found_title".toLocalized()
            static let channelOfflineTitle = "call_nfc_action_channel_offline_title".toLocalized()
            static let unknownUrlMessage = "call_nfc_action_failure_unknown_url_message".toLocalized()
            static let tagNotFoundMessage = "call_nfc_action_failure_not_found_message".toLocalized()
            static let tagNotConfiguredMessage = "call_nfc_action_not_configured_message".toLocalized()
            static let actionCallFailedMessage = "call_nfc_action_call_failed_message".toLocalized()
            static let channelNotFoundMessage = "call_nfc_action_channel_not_found_message".toLocalized()
            static let channelOfflineMessage = "call_nfc_action_channel_offline_message".toLocalized()
            static let tagName = "nfc_tag_name".toLocalized()
            static let addTag = "nfc_add_tag".toLocalized()
            static let assignAction = "nfc_assign_action".toLocalized()
            static let updateAction = "ndc_update_action".toLocalized()
        }
    }

    struct ChannelCurrentState {
        static let timeLeft = "channel_current_state_left".toLocalized()
    }

    struct ActionTrigger {
        static let relatedButtons = "action_trigger_list_related_title".toLocalized()
        static let scheduleButtonMode = "action_trigger_schedule_button_mode".toLocalized()
        static let defaultTemporaryUnlockDuration = "action_trigger_schedule_default_temporary_unlock_duration".toLocalized()
        static let customTemporaryUnlockDuration = "action_trigger_schedule_other_temporary_unlock_duration".toLocalized()
        static let temporaryUnlocked = "action_trigger_temporary_unlocked".toLocalized()
        static let allowTemporaryUnlock = "at_allow_temporary_unlock".toLocalized()
        static let unlockDialogTitle = "action_trigger_unlock_dialog_title".toLocalized()
        static let temporaryUnlockDuration = "action_trigger_schedule_temporary_unlock_duration".toLocalized()
        static let lockedTemporaryUnlockAllowed = "at_locked_temporary_unlock_allowed".toLocalized()
        static let unlockTemporarily = "action_trigger_unlock_temporarily".toLocalized()
    }
}

extension String {
    func toLocalized() -> String {
        NSLocalizedString(self, tableName: "Localizable", value: "\(NSLocalizedString(self, tableName: "Default", bundle: .main, comment: ""))", comment: "")
    }
    
    func arguments(_ args: CVarArg...) -> String {
        String.init(format: self, args)
    }
}

@objc
class LegacyStrings: NSObject {
    @objc
    static func localized(_ key: String) -> String {
        NSLocalizedString(key, tableName: "Localizable", value: "\(NSLocalizedString(key, tableName: "Default", bundle: .main, comment: ""))", comment: "")
    }
    
    @objc static let stateChannelId = Strings.State.channelId
    @objc static let stateIpAddress = Strings.State.ipAddress
    @objc static let stateMacAddress = Strings.State.macAddress
    @objc static let stateBatteryLevel = Strings.State.batteryLevel
    @objc static let stateBatteryPowered = Strings.State.batteryPowered
    @objc static let stateWifiRssi = Strings.State.wifiRssi
    @objc static let stateWifiSignalStrength = Strings.State.wifiSignalStrength
    @objc static let stateBridgeNodeOnline = Strings.State.bridgeNodeOnline
    @objc static let stateBridgeNodeSignal = Strings.State.bridgeNodeSignal
    @objc static let stateUptime = Strings.State.uptime
    @objc static let stateConnectionUptime = Strings.State.connectionTime
    @objc static let stateBatteryHealth = Strings.State.batteryHealth
    @objc static let stateConnectionResetCause = Strings.State.connectionResetCause
    @objc static let stateLightSourceLifespan = Strings.State.lightSourceLifespan
    @objc static let stateSourceOperatingTime = Strings.State.sourceOperatingTime
    
    @objc static let stateConnectionResetCauseUnknown = Strings.State.connectionResetCauseUnknown
    @objc static let stateConnectionResetCauseActivityTimeout = Strings.State.connectionResetCauseActivityTimeout
    @objc static let stateConnectionResetCauseWifiConnectionLost = Strings.State.connectionResetCauseWifiConnectionLost
    @objc static let stateConnectionResetCauseServerConnectionLost = Strings.State.connectionResetCauseServerConnectionLost
    
    @objc static let rgbDetailSettingsUnauthorized = Strings.RgbDetail.settingUnauthorized
    @objc static let rgbDetailAuthorize = Strings.RgbDetail.authorize
    
    @objc static let yes = Strings.General.yes
    @objc static let no = Strings.General.no
}
