#include "PalBaseCampLoadoutModel.h"

UPalBaseCampLoadoutModel::UPalBaseCampLoadoutModel() {
    this->SnapshotParameter = NULL;
    this->SnapshotHandle = NULL;
}

void UPalBaseCampLoadoutModel::Shutdown() {
}

FPalOtomoLoadoutData UPalBaseCampLoadoutModel::ResolvePreset(int32 Index, bool Compact) {
    return FPalOtomoLoadoutData{};
}

UPalIndividualCharacterHandle* UPalBaseCampLoadoutModel::ResolveDetail(const FPalOtomoLoadoutElementData& Element) {
    return NULL;
}

void UPalBaseCampLoadoutModel::RenamePreset(int32 Index, const FString& Name) {
}

void UPalBaseCampLoadoutModel::ReleaseReplication() {
}

void UPalBaseCampLoadoutModel::PresetNameFiltered(UPalWordFilterWaiter* Waiter, const FString& FilteredString) {
}

void UPalBaseCampLoadoutModel::ParameterReady(UPalIndividualCharacterHandle* Handle, UPalIndividualCharacterParameter* Parameter) {
}

bool UPalBaseCampLoadoutModel::OverwritePreset(int32 Index) {
    return false;
}

bool UPalBaseCampLoadoutModel::IsPalAssignedToExpedition(const FPalInstanceID& PalInstanceID) const {
    return false;
}

bool UPalBaseCampLoadoutModel::IsApplyPending() const {
    return false;
}

void UPalBaseCampLoadoutModel::Initialize(FGuid InBaseCampId, FGuid InMapObjectId) {
}

TArray<FPalOtomoLoadoutData> UPalBaseCampLoadoutModel::GetPresets() const {
    return TArray<FPalOtomoLoadoutData>();
}

FText UPalBaseCampLoadoutModel::GetOverwriteConfirmMessage(int32 Index) const {
    return FText::GetEmpty();
}

void UPalBaseCampLoadoutModel::ExpeditionChanged() {
}

void UPalBaseCampLoadoutModel::DeletePreset(int32 Index) {
}

void UPalBaseCampLoadoutModel::ContainerChanged(UPalIndividualCharacterContainer* Container) {
}

bool UPalBaseCampLoadoutModel::ApplyPreset(int32 Index) {
    return false;
}

int32 UPalBaseCampLoadoutModel::AddPreset(const FString& Name) {
    return 0;
}


