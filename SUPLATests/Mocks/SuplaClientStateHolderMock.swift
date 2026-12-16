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

final class SuplaClientStateHolderMock: SuplaClientStateHolder {
    var client: SuplaClientProtocol?
    
    var stateCounter = 0
    var stateReturns: Observable<any SuplaClientState> = .empty()
    func state() -> Observable<any SuplaClientState> {
        stateCounter += 1
        return stateReturns
    }
    
    var currentStateMock: FunctionMock<Void, (any SuplaClientState)?> = .init()
    func currentState() -> (any SuplaClientState)? {
        currentStateMock.handle(())
    }

    func waitForCurrentClientToFinish() -> Completable {
        .complete()
    }

    var sharedEvents: [any SuplaClientEvent] = []
    var onSharedEvent: ((any SuplaClientEvent) -> Void)?
    func handle(event: any SuplaClientEvent) {
        sharedEvents.append(event)
        onSharedEvent?(event)
    }
}
