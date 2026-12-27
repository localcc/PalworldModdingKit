#include "PalUIItemChestFilterModel.h"

UPalUIItemChestFilterModel::UPalUIItemChestFilterModel() {
    this->ItemDataTable = NULL;
}

void UPalUIItemChestFilterModel::Setup(UPalMapObjectConcreteModelBase* InConcreteModel, UDataTable* InItemDataTable) {
}

void UPalUIItemChestFilterModel::RequestClearIndividualItemFiltersWithConfirmation() {
}

void UPalUIItemChestFilterModel::RequestClearIndividualItemFilters() {
}

void UPalUIItemChestFilterModel::RequestChangeIndividualItemFilter(const FName StaticItemId, const bool bOn) {
}

void UPalUIItemChestFilterModel::RequestChangeFilterActivation(const EPalItemContainerFilterMode ActiveMode) {
}

void UPalUIItemChestFilterModel::RequestChangeFilter(const FName InFilterName, const bool bOn) {
}

void UPalUIItemChestFilterModel::RequestAllUncheck() {
}

void UPalUIItemChestFilterModel::RequestAllCheck() {
}

void UPalUIItemChestFilterModel::OnUpdateFilterPreference(UPalItemContainer* Container) {
}

void UPalUIItemChestFilterModel::OnConfirmClearIndividualItemFilters(bool bConfirmed, UPalDialogParameterBase* Parameter) {
}

bool UPalUIItemChestFilterModel::IsIndividualItemAllowed(const FName StaticItemId) const {
    return false;
}

UPalMapObjectItemContainerModule* UPalUIItemChestFilterModel::GetItemContainerModule() const {
    return NULL;
}

TScriptInterface<IPalMapObjectItemContainerAccessInterface> UPalUIItemChestFilterModel::GetItemContainerAccess() const {
    return NULL;
}

UPalItemContainer* UPalUIItemChestFilterModel::GetItemContainer() const {
    return NULL;
}

void UPalUIItemChestFilterModel::GetIndividualFilterCandidateList(TArray<FPalItemAndNum>& Items, TArray<FName>& StaticItemIds) const {
}

TArray<FPalItemAndNum> UPalUIItemChestFilterModel::GetIndividualFilterCandidateItems() const {
    return TArray<FPalItemAndNum>();
}

TArray<FPalItemAndNum> UPalUIItemChestFilterModel::GetIndividualAllowedItems() const {
    return TArray<FPalItemAndNum>();
}

TMap<FName, FName> UPalUIItemChestFilterModel::GetFilterIdAndDisplayTextId() const {
    return TMap<FName, FName>();
}

void UPalUIItemChestFilterModel::Dispose() {
}


