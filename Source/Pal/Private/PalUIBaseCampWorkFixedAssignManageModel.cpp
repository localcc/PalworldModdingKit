#include "PalUIBaseCampWorkFixedAssignManageModel.h"

UPalUIBaseCampWorkFixedAssignManageModel::UPalUIBaseCampWorkFixedAssignManageModel() {
}

void UPalUIBaseCampWorkFixedAssignManageModel::SortFixedAssignableWorks(EPalUIFixedAssignManageListSortType SortType, const TArray<FPalUIBaseCampWorkFixedAssignInfo>& OriginalArray, TArray<FPalUIBaseCampWorkFixedAssignInfo>& OutArray) {
}

void UPalUIBaseCampWorkFixedAssignManageModel::SetFilterTargetConcreteModel(UPalMapObjectConcreteModelBase* InTargetModel) {
}

void UPalUIBaseCampWorkFixedAssignManageModel::RequestUnassignWork(const FGuid& WorkId, const FPalInstanceID& IndividualId) {
}

void UPalUIBaseCampWorkFixedAssignManageModel::RequestUnassignAllFixedAssignments(const FPalUIBaseCampWorkFixedAssignInfo& TargetInfo) {
}

void UPalUIBaseCampWorkFixedAssignManageModel::RequestUnassign(const FPalUIBaseCampWorkFixedAssignInfo& TargetInfo, const FPalInstanceID& IndividualId) {
}

void UPalUIBaseCampWorkFixedAssignManageModel::RequestStartReplicateWorkInBaseCamp() {
}

void UPalUIBaseCampWorkFixedAssignManageModel::RequestFixedAssignWork(const FGuid& WorkId, const FPalInstanceID& IndividualId) {
}

bool UPalUIBaseCampWorkFixedAssignManageModel::RequestFixedAssignOrPrepareLocationSelection(const FPalUIBaseCampWorkFixedAssignInfo& TargetInfo, UPalIndividualCharacterSlot* TargetSlot, TArray<int32>& OutLocationIndices) {
    return false;
}

void UPalUIBaseCampWorkFixedAssignManageModel::RequestFixedAssign(const FPalUIBaseCampWorkFixedAssignInfo& TargetInfo, const FPalInstanceID& IndividualId) {
}

void UPalUIBaseCampWorkFixedAssignManageModel::RequestEndReplicateWorkInBaseCamp() {
}

void UPalUIBaseCampWorkFixedAssignManageModel::OnUpdateWorkInBaseCamp(UPalBaseCampWorkCollectionReplicationList* ReplicationList) {
}

void UPalUIBaseCampWorkFixedAssignManageModel::OnProductModeChanged(UPalMapObjectMultiProductModel* Model, FName NewProductId) {
}

bool UPalUIBaseCampWorkFixedAssignManageModel::IsSelectingFixedAssignLocation() const {
    return false;
}

bool UPalUIBaseCampWorkFixedAssignManageModel::HasBasePalOperationPermissionByLocalPlayer() const {
    return false;
}

UPalIndividualCharacterContainer* UPalUIBaseCampWorkFixedAssignManageModel::GetTargetBaseCampWorkerCharacterContainer() const {
    return NULL;
}

void UPalUIBaseCampWorkFixedAssignManageModel::GetFixedAssignableWorks(TArray<FPalUIBaseCampWorkFixedAssignInfo>& OutWorks) {
}

bool UPalUIBaseCampWorkFixedAssignManageModel::ConfirmFixedAssignLocation(int32 LocationIndex) {
    return false;
}

bool UPalUIBaseCampWorkFixedAssignManageModel::CanFixedAssign(const FPalUIBaseCampWorkFixedAssignInfo& TargetInfo, UPalIndividualCharacterParameter* TargetCharacterParameter) const {
    return false;
}

void UPalUIBaseCampWorkFixedAssignManageModel::CancelFixedAssignLocationSelection() {
}


