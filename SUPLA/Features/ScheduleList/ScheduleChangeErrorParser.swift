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

enum ScheduleChangeErrorParser {
    private static let invalidScheduleTimingErrors: Set<String> = [
        "Invalid schedule.",
        "Invalid CRON expression.",
        "Invalid year.",
        "Impossible cron expression."
    ]

    private static let invalidScheduleConfigurationErrors: Set<String> = [
        "No schedule mode given.",
        "You cannot control schedule with schedule.",
        "No schedule configuration.",
        "Config of the schedule is too complicated.",
        "Too many actions in this schedule.",
        "This action is not supported in schedules.",
        "This action is not supported by the hardware.",
        "This action is not supposed to have any parameters.",
        "Cannot execute the requested action on channel group.",
        "Cannot execute the requested action CLOSE on channel group.",
        "SET DIGIGLASS action can be executed on channels only.",
        "Only durationMs parameter is allowed.",
        "Maximum duration is one year.",
        "Invalid number of parameters.",
        "You have to set either percentage and/or tilt.",
        "Opening percent missing.",
        "Choose the source channel.",
        "Source and target channel must be different.",
        "Source channel must have the same function.",
        "You need to specify at least brightness or color for this action.",
        "Invalid action parameters",
        "Parameter temperature is required.",
        "At least one of temperatureHeat, temperatureCool is required.",
        "Too small difference between heat and cool temperatures.",
        "Cannot set temperatureHeat.",
        "Cannot set temperatureCool.",
        "Notification must have a body.",
        "Notification must have recipients.",
        "You must set sections with transparent or opaque parameters or both."
    ]

    static func message(for error: Error) -> String {
        guard case let CloudApiError.http(status, message) = error else {
            return Strings.ScheduleList.changeErrorGeneric
        }
        switch status {
        case 400:
            return badRequestMessage(message)
        case 403:
            return Strings.ScheduleList.changeErrorForbidden
        case 404:
            return Strings.ScheduleList.changeErrorNotFound
        case 409 where message?.hasPrefix(valveManuallyClosedErrorPrefix) == true:
            return Strings.ScheduleList.changeErrorValveManuallyClosed
        default:
            return Strings.ScheduleList.changeErrorGeneric
        }
    }

    private static func badRequestMessage(_ message: String?) -> String {
        guard let message else { return Strings.ScheduleList.changeErrorGeneric }
        if message == "The device is disabled" { return Strings.ScheduleList.changeErrorDeviceDisabled }
        if message == "Cannot calculate when to run the schedule - incorrect configuration?" {
            return Strings.ScheduleList.changeErrorNoUpcomingExecution
        }
        if invalidScheduleTimingErrors.contains(message) { return Strings.ScheduleList.changeErrorInvalidTiming }
        if isScheduleConfigurationError(message) { return Strings.ScheduleList.changeErrorInvalidConfiguration }
        return Strings.ScheduleList.changeErrorGeneric
    }

    private static func isScheduleConfigurationError(_ message: String) -> Bool {
        invalidScheduleConfigurationErrors.contains(message) ||
            message.hasPrefix("Invalid schedule config") ||
            (message.hasPrefix("Action ") && message.hasSuffix(" cannot be executed on this channel.")) ||
            message.hasPrefix("Invalid color definition ") ||
            message.hasPrefix("You cant set ") ||
            (message.hasPrefix("Mode ") && message.contains(" cannot be used with this channel."))
    }

    private static let valveManuallyClosedErrorPrefix =
        "The valve cannot be opened via a direct link or via API once it has been closed manually."
}
