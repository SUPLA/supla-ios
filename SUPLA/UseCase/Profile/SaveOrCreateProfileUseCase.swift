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

protocol SaveOrCreateProfileUseCase {
    func invoke(profileDto: ProfileDto) -> Observable<SaveOrCreateProfileResult>
}

final class SaveOrCreateProfileUseCaseImpl: SaveOrCreateProfileUseCase {
    
    @Singleton<ProfileRepository> private var profileRepository
    @Singleton<GlobalSettings> private var globalSettings
    @Singleton<SuplaClientStateHolder> private var stateHolder
    @Singleton<ReadOrCreateProfileServerUseCase> private var readOrCreateProfileServerUseCase
    @Singleton<ActivateProfile.UseCase> private var activateProfileUseCase
    
    func invoke(profileDto: ProfileDto) -> Observable<SaveOrCreateProfileResult> {
        self.profileRepository.getAllProfilesIntern()
            .map { try self.validateAndFindProfile(profiles: $0, profile: profileDto) }
            .flatMap { existingProfile in
                if let profile = existingProfile {
                    let authDataChanged = self.authDataChanged(profileDto: profileDto, profileDb: profile)
                    if profile.isActive && authDataChanged {
                        return self.updateActiveSession(profile, with: profileDto)
                    }

                    return self.save(profile, with: profileDto, authDataChanged: authDataChanged)
                        .map { SaveOrCreateProfileResult(saved: true, needsReauth: false) }
                }

                return self.createProfile(with: profileDto)
            }
    }

    private func updateActiveSession(_ profile: AuthProfileItem, with profileDto: ProfileDto) -> Observable<SaveOrCreateProfileResult> {
        let context = profile.managedObjectContext
        return activateProfileUseCase.replaceSession {
            let profileOnContext = Observable.just(profile)
            let source = context.map { profileOnContext.observe(on: ContextScheduler(context: $0)) } ?? profileOnContext

            return source
                .flatMap { self.save($0, with: profileDto, authDataChanged: true) }
                .ignoreElements()
                .asCompletable()
        }
        .andThen(Observable.just(SaveOrCreateProfileResult(saved: true, needsReauth: true)))
    }

    private func createProfile(with profileDto: ProfileDto) -> Observable<SaveOrCreateProfileResult> {
        profileRepository.create()
            .flatMap { profile in
                let isFirstProfile = !self.globalSettings.anyAccountRegistered
                profile.isActive = isFirstProfile
                profile.id = self.globalSettings.nextProfileId

                return self.save(profile, with: profileDto, authDataChanged: true)
                    .map {
                        if isFirstProfile {
                            self.stateHolder.handle(event: SuplaClientEventFirstProfileCreated.shared)
                        }
                        return SaveOrCreateProfileResult(saved: true, needsReauth: isFirstProfile)
                    }
            }
    }

    private func save(_ profile: AuthProfileItem, with profileDto: ProfileDto, authDataChanged: Bool) -> Observable<Void> {
        let autoDetectServer = profileDto.authorizationType == .email && profileDto.serverAutoDetect

        return setServerRelation(profile, autoDetectServer ? nil : profileDto.serverAddress)
            .flatMap { profile in
                if autoDetectServer && (profile.authorizationType != .email || !profile.serverAutoDetect) {
                    // Resolve the server again when switching to automatic detection.
                    profile.server = nil
                }
                profile.name = profileDto.name
                profile.authorizationType = profileDto.authorizationType
                profile.advancedSetup = profileDto.advancedSetup
                profile.serverAutoDetect = profileDto.serverAutoDetect
                profile.email = profileDto.email
                profile.accessId = profileDto.accessId ?? 0
                profile.accessIdPassword = profileDto.accessIdPassword
                // isActive is intentionally not changed - it shouldn't change during edition.
                // There is another use case for profile activation
                
                if (authDataChanged) {
                    profile.preferredProtocolVersion = SUPLA_PROTO_VERSION
                }
                
                return self.profileRepository
                    .save(profile)
                    .do(onNext: { self.globalSettings.anyAccountRegistered = true })
            }
    }
    
    private func validateAndFindProfile(profiles: [AuthProfileItem], profile: ProfileDto) throws -> AuthProfileItem? {
        if (isNameDuplicated(name: profile.name, profileId: profile.id, profiles: profiles)) {
            throw SaveOrCreateProfileError.duplicatedName
        }
        if (!profile.isAuthDataComplete) {
            throw SaveOrCreateProfileError.dataIncomplete
        }
        
        return profiles.first { $0.id == profile.id }
    }
    
    private func setServerRelation(_ profile: AuthProfileItem, _ address: String?) -> Observable<AuthProfileItem> {
        if let address, !address.trimmingCharacters(in: .whitespacesAndNewlines).isEmpty {
            self.readOrCreateProfileServerUseCase.invoke(address)
                .map {
                    profile.server = $0
                    return profile
                }
        } else {
            Observable.just(profile)
        }
    }
    
    private func isNameDuplicated(
        name: String,
        profileId: Int32?,
        profiles: [AuthProfileItem]
    ) -> Bool {
        return profiles.first(where: { $0.displayName == name && $0.id != profileId}) != nil
    }
    
    private func authDataChanged(profileDto: ProfileDto, profileDb: AuthProfileItem) -> Bool {
        if profileDb.authorizationType != profileDto.authorizationType {
            return true
        }

        let serverChanged = (profileDb.server?.address ?? "") != (profileDto.serverAddress ?? "")
        switch profileDto.authorizationType {
        case .email:
            return profileDb.email != profileDto.email
                || profileDb.serverAutoDetect != profileDto.serverAutoDetect
                || (!profileDto.serverAutoDetect && serverChanged)
        case .accessId:
            return serverChanged
                || profileDb.accessId != (profileDto.accessId ?? 0)
                || profileDb.accessIdPassword != profileDto.accessIdPassword
        }
    }
}

struct SaveOrCreateProfileResult: Equatable {
    let saved: Bool
    let needsReauth: Bool
}

enum SaveOrCreateProfileError: Error {
    case duplicatedName
    case dataIncomplete
}
