//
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

@testable import SUPLA
import RxSwift
import SharedCore
import XCTest

final class SceneDelegateTests: XCTestCase {
    func test_shouldUseDarkStatusBarOnApplicationLockScreen() {
        XCTAssertEqual(AppRoot.unlockApp(action: .authorizeApplication).statusBarStyle, .darkContent)
    }

    func test_shouldUseLightStatusBarOnMainScreen() {
        XCTAssertEqual(AppRoot.main.statusBarStyle, .lightContent)
    }

    func test_shouldDeferActivationUntilBackgroundDisconnectFinishes() {
        var state = BackgroundDisconnectState()

        XCTAssertTrue(state.start())
        XCTAssertNil(state.handleActivation(SuplaClientEventOnStart.shared))
        XCTAssertTrue(state.finish() is SuplaClientEventOnStart)
        XCTAssertFalse(state.isInProgress)
    }

    func test_shouldDiscardDeferredActivationWhenSceneEntersBackgroundAgain() {
        var state = BackgroundDisconnectState()

        XCTAssertTrue(state.start())
        XCTAssertNil(state.handleActivation(SuplaClientEventOnStart.shared))
        XCTAssertFalse(state.start())
        XCTAssertNil(state.finish())
    }

    func test_shouldHandleActivationImmediatelyWhenDisconnectIsNotInProgress() {
        var state = BackgroundDisconnectState()

        XCTAssertTrue(state.handleActivation(SuplaClientEventOnStart.shared) is SuplaClientEventOnStart)
    }

    func test_shouldConfirmStopWithoutAnActiveClient() {
        let holder = SuplaClientStateHolderImpl()
        let stopped = expectation(description: "No active client to wait for")
        let subscription = holder.waitForCurrentClientToFinish()
            .subscribe(onCompleted: { stopped.fulfill() })
        defer { subscription.dispose() }

        wait(for: [stopped], timeout: 2)
    }
}
