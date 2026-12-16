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

import RxSwift
import SharedCore

struct ActivateProfile {
    protocol UseCase {
        func invoke(profileId: Int32, force: Bool) -> Completable
        func replaceSession(
            completionEvent: any SuplaClientEvent,
            updateProfile: @escaping () -> Completable
        ) -> Completable
    }

    final class Implementation: UseCase {
        @Singleton<ProfileRepository> private var profileRepository
        @Singleton<SuplaCloudConfigHolder> private var cloudConfigHolder
        @Singleton<CloudApiTokenStore> private var cloudApiTokenStore
        @Singleton<SuplaClientStateHolder> private var stateHolder
        @Singleton<SuplaSchedulers> private var schedulers

        func invoke(profileId: Int32, force: Bool) -> Completable {
            profileRepository.getProfile(withId: profileId)
                .flatMapCompletable {
                    guard let profile = $0 else {
                        return Completable.complete()
                    }

                    if profile.isActive && !force {
                        return Completable.complete()
                    }

                    let profileId = profile.objectID
                    return self.replaceSession {
                        self.profileRepository.markProfileActive(profileId)
                            .ignoreElements()
                            .asCompletable()
                    }
                }
        }

        func replaceSession(
            completionEvent: any SuplaClientEvent,
            updateProfile: @escaping () -> Completable
        ) -> Completable {
            Completable.create { observer in
                self.stateHolder.handle(event: SuplaClientEventProfileSwitchStarted { error in
                    if let error {
                        observer(.error(error.asError()))
                    } else {
                        observer(.completed)
                    }
                })
                return Disposables.create()
            }
            .observe(on: schedulers.background)
            .andThen(Completable.deferred {
                cleanDisconnectedSession()

                return updateProfile()
                    .do(
                        onError: { _ in
                            self.stateHolder.handle(event: SuplaClientEventError(reason: SuplaClientStateReasonProfileSwitchFailed.shared))
                        },
                        onCompleted: {
                            self.cloudConfigHolder.clean()
                            self.cloudApiTokenStore.clean()
                            self.stateHolder.handle(event: completionEvent)
                        }
                    )
            })
        }
    }
}

extension ActivateProfile.UseCase {
    func replaceSession(updateProfile: @escaping () -> Completable) -> Completable {
        replaceSession(completionEvent: SuplaClientEventProfileActivated.shared, updateProfile: updateProfile)
    }
}
