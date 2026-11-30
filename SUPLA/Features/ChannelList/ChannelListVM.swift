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

extension ChannelListFeature {
    class ViewModel: MainListViewModel<ChannelListFeature.ViewState>, ChannelListFeature.ViewDelegate {
        @Singleton<ReadChannelWithChildrenUseCase> private var readChannelWithChildrenUseCase
        @Singleton<ChannelToMainListItem.UseCase> private var channelToMainListItemUseCase
        @Singleton<ProvideChannelDetailTypeUseCase> private var provideDetailTypeUseCase
        @Singleton<SwapChannelPositionsUseCase> private var swapChannelPositionsUseCase
        @Singleton<ExecuteSimpleAction.UseCase> private var executeSimpleActionUseCase
        @Singleton<ChannelBaseActionUseCase> private var channelBaseActionUseCase
        @Singleton<ToggleLocationUseCase> private var toggleLocationUseCase
        @Singleton<UpdateEventsManager> private var updateEventsManager
        @Singleton<TriggerLogHistoryDownload.UseCase> private var triggerLogHistoryDownloadUseCase
        @Singleton<AppRouter> private var router

        private var triggerLogHistoryDownloadTask: Task<Void, Never>? = nil
        private var filterString: String? = nil
        private let listReloadSubject = BehaviorSubject(value: "")

        init(state: ChannelListFeature.ViewState = ChannelListFeature.ViewState()) {
            super.init(state: state)
        }
        
        override func onViewCreated() {
            observeItems()
        }

        override func onViewAppear() {
            startTriggerLogHistoryDownload()
        }

        override func onViewDisappear() {
            super.onViewDisappear()
            stopTriggerLogHistoryDownload()
        }

        func onItemClick(_ item: MainListItem) {
            readChannelWithChildrenUseCase
                .invoke(remoteId: item.remoteId)
                .map { [weak self] in self?.mapToNavigationResult($0) }
                .asDriverWithoutError()
                .drive(onNext: { [weak self] result in
                    if let self, let result {
                        self.navigateToDetail(result.detailType, item: result.itemBundle)
                    }
                })
                .disposed(by: disposeBag)
        }

        func onIssueClick(_ issues: ListItemIssues) {
            if (issues.hasMessage()) {
                state.alertDialogState = ChannelListAlertDialogState(
                    message: issues.message,
                    remoteId: nil,
                    action: nil,
                    positiveButtonText: Strings.General.ok,
                    negativeButtonText: nil
                )
            }
        }

        func onLeftButtonClick(_ item: MainListItem) {
            onButtonClicked(buttonType: .leftButton, item: item)
        }

        func onRightButtonClick(_ item: MainListItem) {
            onButtonClicked(buttonType: .rightButton, item: item)
        }

        func onMove(_ items: [MainListItem], _ movedItemId: Int32) {
            swapChannelPositionsUseCase.invoke(items: items, movedItemId: movedItemId)
                .asDriver()
                .drive()
                .disposed(by: disposeBag)
        }

        func onLocationClick(_ item: LocationListItem) {
            guard !state.filterActive else { return }
            
            toggleLocationUseCase.invoke(remoteId: item.remoteId, collapsedFlag: .channel)
                .asDriver()
                .drive()
                .disposed(by: disposeBag)
        }

        func onSearchTextChanged(_ text: String) {
            let searchableFilter = MainListFilter.searchableFilter(text)
            state.searchText = text
            state.filterActive = searchableFilter != nil

            guard filterString != searchableFilter else { return }
            filterString = searchableFilter
            listReloadSubject.on(.next(searchableFilter ?? ""))
        }

        func onAlertConfirmed(_ remoteId: Int32?, _ action: ActionId?) {
            state.alertDialogState = nil
            if let action, let remoteId {
                executeSimpleActionUseCase
                    .invoke(action: action, type: .channel, remoteId: remoteId)
                    .asDriverWithoutError()
                    .drive()
                    .disposed(by: disposeBag)
            }
        }

        func onAlertDismissed() {
            state.alertDialogState = nil
        }

        func onAddDeviceClick() {
            router.navigate(to: .addWizard)
        }

        func onDeviceCatalogClick() {
            router.navigate(to: .deviceCatalog)
        }

        private func observeItems() {
            state.loading = !state.listLoaded
            
            listReloadSubject
                .debounce(.milliseconds(250), scheduler: MainScheduler.instance)
                .distinctUntilChanged()
                .flatMapLatest { filterString in
                    @Singleton<CreateProfileChannelsList.UseCase> var createProfileChannelsListUseCase
                    
                    return createProfileChannelsListUseCase.invoke(filter: filterString)
                }
                .asDriver()
                .drive(onNext: { [weak self] result in
                    guard let self else { return }
                    state.loading = false
                    state.listLoaded = true

                    switch result {
                    case .success(let items):
                        state.items = items
                    case .error(let error):
                        SALog.error("Creating channels list failed with error: \(String(describing: error))")
                    }
                })
                .disposed(by: disposeBag)
        }

        private func updateItem(_ item: MainListItem) {
            guard let index = state.items.firstIndex(where: { $0.key == item.key }) else { return }
            state.items[index] = item
        }

        private func startTriggerLogHistoryDownload() {
            guard triggerLogHistoryDownloadTask == nil else { return }

            let useCase = triggerLogHistoryDownloadUseCase
            triggerLogHistoryDownloadTask = Task { [useCase] in
                while !Task.isCancelled {
                    await useCase.invoke()

                    do {
                        try await Task.sleep(nanoseconds: 15 * 1_000_000_000)
                    } catch {
                        return
                    }
                }
            }
        }

        private func stopTriggerLogHistoryDownload() {
            triggerLogHistoryDownloadTask?.cancel()
            triggerLogHistoryDownloadTask = nil
        }

        private func onButtonClicked(buttonType: CellButtonType, item: MainListItem) {
            channelBaseActionUseCase
                .invoke(item.remoteId, buttonType)
                .asDriverWithoutError()
                .drive(onNext: { [weak self] result in
                    switch result {
                    case .valveFlooding:
                        self?.showAlertDialog(Strings.Valve.warningFlooding, item.remoteId, .open)
                    case .valveManuallyClosed:
                        self?.showAlertDialog(Strings.Valve.warningManuallyClosed, item.remoteId, .open)
                    case .valveMotorProblemOpening:
                        self?.showAlertDialog(Strings.Valve.warningMotorProblemOpening, item.remoteId, .open)
                    case .valveMotorProblemClosing:
                        self?.showAlertDialog(Strings.Valve.warningMotorProblemClosing, item.remoteId, .close)
                    case .overcurrentRelayOff:
                        self?.showAlertDialog(Strings.SwitchDetail.overcurrentQuestion, item.remoteId, .turnOn)
                    case .success:
                        break
                    }
                })
                .disposed(by: disposeBag)
        }
        
        private func mapToNavigationResult(_ channelWithChildren: ChannelWithChildren) -> DetailNavigationResult? {
            let channel = channelWithChildren.channel
            if (!isAvailableInOffline(channel) && channel.status().offline) {
                return nil
            }

            guard let detailType = provideDetailTypeUseCase.invoke(channelWithChildren: channelWithChildren) else {
                return nil
            }

            return DetailNavigationResult(detailType: detailType, itemBundle: channel.item())
        }

        private func showAlertDialog(
            _ message: String,
            _ remoteId: Int32? = nil,
            _ action: ActionId? = nil,
            positiveButtonText: String? = Strings.General.yes,
            negativeButtonText: String? = Strings.General.no
        ) {
            state.alertDialogState = ChannelListAlertDialogState(
                message: message,
                remoteId: remoteId,
                action: action,
                positiveButtonText: positiveButtonText,
                negativeButtonText: negativeButtonText
            )
        }
    }
    
    private struct DetailNavigationResult {
        let detailType: DetailType
        let itemBundle: ItemBundle
    }
}
