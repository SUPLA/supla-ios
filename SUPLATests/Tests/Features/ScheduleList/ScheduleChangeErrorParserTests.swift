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

@testable import SUPLA

@available(iOS 17.0, *)
final class ScheduleChangeErrorParserTests: XCTestCase {
    func testErrorParserMapsStatusAndMessageIncludingValvePrefix() {
        XCTAssertEqual(
            ScheduleChangeErrorParser.message(for: CloudApiError.http(400, message: "The device is disabled")),
            Strings.ScheduleList.changeErrorDeviceDisabled
        )
        XCTAssertEqual(
            ScheduleChangeErrorParser.message(for: CloudApiError.http(400, message: "Invalid CRON expression.")),
            Strings.ScheduleList.changeErrorInvalidTiming
        )
        XCTAssertEqual(
            ScheduleChangeErrorParser.message(for: CloudApiError.http(400, message: "Invalid schedule config: broken")),
            Strings.ScheduleList.changeErrorInvalidConfiguration
        )
        XCTAssertEqual(
            ScheduleChangeErrorParser.message(for: CloudApiError.http(403, message: nil)),
            Strings.ScheduleList.changeErrorForbidden
        )
        XCTAssertEqual(
            ScheduleChangeErrorParser.message(for: CloudApiError.http(404, message: nil)),
            Strings.ScheduleList.changeErrorNotFound
        )
        XCTAssertEqual(
            ScheduleChangeErrorParser.message(for: CloudApiError.http(409, message: "The valve cannot be opened via a direct link or via API once it has been closed manually. More details.")),
            Strings.ScheduleList.changeErrorValveManuallyClosed
        )
        XCTAssertEqual(
            ScheduleChangeErrorParser.message(for: CloudApiError.http(409, message: "other conflict")),
            Strings.ScheduleList.changeErrorGeneric
        )
    }
}
