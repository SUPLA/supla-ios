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

protocol ProfileSessionManager {
    func activateProfile(profileId: Int32, force: Bool)
    func saveProfile(
        profileDto: ProfileDto,
        onSuccess: @escaping (SaveOrCreateProfileResult) -> Void,
        onError: @escaping (Error) -> Void
    )
    func deleteProfile(
        profileId: Int32,
        onSuccess: @escaping (DeleteProfileResult) -> Void,
        onError: @escaping (Error) -> Void
    )
}

final class ProfileSessionManagerImpl: ProfileSessionManager {
    @Singleton<ActivateProfile.UseCase> private var activateProfileUseCase
    @Singleton<SaveOrCreateProfileUseCase> private var saveOrCreateProfileUseCase
    @Singleton<SuplaSchedulers> private var schedulers
    
    private let deleteProfileUseCase = DeleteProfileUseCase()
    private let disposeBag = DisposeBag()
    
    func activateProfile(profileId: Int32, force: Bool) {
        activateProfileUseCase.invoke(profileId: profileId, force: force)
            .subscribe(on: schedulers.background)
            .subscribe(
                onCompleted: {
                    SALog.debug("Profile activated")
                },
                onError: {
                    SALog.error("Profile activation failed: \(String(describing: $0))")
                }
            )
            .disposed(by: disposeBag)
    }

    func saveProfile(
        profileDto: ProfileDto,
        onSuccess: @escaping (SaveOrCreateProfileResult) -> Void,
        onError: @escaping (Error) -> Void
    ) {
        saveOrCreateProfileUseCase.invoke(profileDto: profileDto)
            .observe(on: schedulers.main)
            .subscribe(onNext: onSuccess, onError: onError)
            .disposed(by: disposeBag)
    }

    func deleteProfile(
        profileId: Int32,
        onSuccess: @escaping (DeleteProfileResult) -> Void,
        onError: @escaping (Error) -> Void
    ) {
        deleteProfileUseCase.invoke(profileId: profileId)
            .subscribe(on: schedulers.background)
            .observe(on: schedulers.main)
            .subscribe(
                onNext: onSuccess,
                onError: {
                    SALog.error("Profile deletion failed: \(String(describing: $0))")
                    onError($0)
                }
            )
            .disposed(by: disposeBag)
    }
}

class DeleteProfileUseCase {
    @Singleton<ProfileRepository> private var profileRepository
    @Singleton<SingleCall> private var singleCall
    @Singleton<DeleteAllProfileDataUseCase> private var deleteAllProfileDataUseCase
    @Singleton<GlobalSettings> private var settings
    @Singleton<ActivateProfile.UseCase> private var activateProfileUseCase
    
    func invoke(profileId: Int32) -> Observable<DeleteProfileResult> {
        profileRepository.getProfile(withId: profileId)
            .flatMapFirst { profile in
                guard let profile else {
                    return Observable<DeleteProfileResult>.error(DeleteProfileError.profileNotExist)
                }
                
                if (profile.isActive) {
                    return self.activateAndRemove(profile: profile)
                } else {
                    let serverAddress = self.getServerAddress(profile)
                    return self.removeLocally(profile: profile)
                        .map {
                            DeleteProfileResult(
                                restartNeeded: false,
                                reauthNeeded: false,
                                serverAddress: serverAddress
                            )
                        }
                }
            }
    }
    
    private func removeLocally(profile: AuthProfileItem) -> Observable<Void> {
        removeToken(profile: profile)
            .andThen(deleteAllProfileDataUseCase.invoke(profile: profile))
            .flatMap { self.profileRepository.delete(profile) }
            .flatMap { self.profileRepository.save() }
    }
    
    private func removeToken(profile: AuthProfileItem) -> Completable {
        Completable.create { completable in
            if profile.isAuthDataComplete {
                let tokenDetails = profile.token(nil)
                
                do {
                    try self.singleCall.registerPushToken(profile.authorizationEntity, profile.preferredProtocolVersion, tokenDetails)
                } catch {
                    SALog.error("Push token removal failed with error: \(error)")
                }
            } else {
                SALog.info("Push token removal skipped because of incomplete data")
            }
            
            completable(.completed)
            return Disposables.create()
        }
    }
    
    private func activateAndRemove(profile: AuthProfileItem) -> Observable<DeleteProfileResult> {
        let serverAddress = getServerAddress(profile)
        
        return profileRepository.getAllProfiles()
            .flatMap { profiles in
                if let inactiveProfile = profiles.first(where: { !$0.isActive }) {
                    return self.activateProfileUseCase.invoke(
                        profileId: inactiveProfile.id,
                        force: true
                    )
                    .andThen(
                        Observable.deferred { self.removeLocally(profile: profile) }
                            .map {
                                DeleteProfileResult(
                                    restartNeeded: false,
                                    reauthNeeded: true,
                                    serverAddress: serverAddress
                                )
                            }
                    )
                } else {
                    return self.activateProfileUseCase
                        .replaceSession(completionEvent: SuplaClientEventNoAccount.shared) {
                            self.removeLocally(profile: profile)
                                .ignoreElements()
                                .asCompletable()
                                .do(onCompleted: { self.settings.anyAccountRegistered = false })
                        }
                        .andThen(Observable.just(DeleteProfileResult(
                            restartNeeded: true,
                            reauthNeeded: true,
                            serverAddress: serverAddress
                        )))
                }
            }
    }
    
    private func getServerAddress(_ profile: AuthProfileItem) -> String? {
        if (profile.authorizationType == .email && profile.serverAutoDetect) {
            return nil
        } else {
            return profile.server?.address
        }
    }
}

enum DeleteProfileError: Error {
    case profileNotExist
    case otherProfileNotActivated
}

struct DeleteProfileResult: Equatable {
    var restartNeeded: Bool
    var reauthNeeded: Bool
    var serverAddress: String?
}
