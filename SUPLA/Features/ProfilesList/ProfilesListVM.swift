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

extension ProfilesListFeature {
    class ViewModel: SuplaCore.ViewModel<ViewState>, ViewDelegate {
        @Singleton<UpdateProfilesOrder.UseCase> private var updateProfilesOrderUseCase
        @Singleton<ProfileSessionManager> private var profileSessionManager
        @Singleton<ProfileRepository> private var profileRepository
        @Singleton<SuplaClientStateHolder> private var stateHolder
        @Singleton<AppRouter> private var router
        
        init(state: ViewState = ViewState()) {
            super.init(state: state)
        }
        
        override func onViewCreated() {
            profileRepository.observeProfiles()
                .asDriverWithoutError()
                .drive(onNext: { [weak self] profiles in
                    self?.state.items = profiles
                })
                .disposed(by: disposeBag)
        }
        
        func onBack() {
            guard router.currentRoute == .profiles else { return }
            
            if (stateHolder.currentState() is SuplaClientStateConnected) {
                router.back()
            } else {
                router.setRoot(.status)
                
                if router.root == .status, router.path.isEmpty, stateHolder.currentState() is SuplaClientStateFinished {
                    stateHolder.handle(event: SuplaClientEventInitialized.shared)
                }
            }
        }

        func onNewProfile() {
            router.navigate(to: .profile(profileId: ProfileDto.INVALID_ID, withLockCheck: true))
        }
        
        func onEditProfile(_ profile: ProfileDto) {
            router.navigate(to: .profile(profileId: profile.id, withLockCheck: true))
        }
        
        func onActivateProfile(_ profile: ProfileDto) {
            router.setRoot(.status)
            profileSessionManager.activateProfile(profileId: profile.id, force: true)
        }
        
        func onMoved(_ from: IndexSet, _ to: Int) {
            var items = state.items
            items.move(fromOffsets: from, toOffset: to)
            
            var order: Int32 = 0
            updateProfilesOrderUseCase.invoke(
                items: items.map {
                    order += 1
                    return UpdateProfilesOrder.Item(id: $0.id, position: order)
                }
            )
            .asDriverWithoutError()
            .drive()
            .disposed(by: disposeBag)
        }
    }
}
