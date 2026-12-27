#include "PalUIFixedWorkAssignManage.h"

UPalUIFixedWorkAssignManage::UPalUIFixedWorkAssignManage() {
}

UWidget* UPalUIFixedWorkAssignManage::ResolveFixedAssignManageDesiredFocusTarget(bool bIsSelectingWorkerMode, UWidget* WorkerModeTarget, UWidget* WorkModeTarget) const {
    return NULL;
}

void UPalUIFixedWorkAssignManage::OnPendingFixedAssignModelUpdated(UPalUIBaseCampWorkFixedAssignManageModel* Model) {
}


bool UPalUIFixedWorkAssignManage::IsSelectingFixedAssignLocation() const {
    return false;
}

void UPalUIFixedWorkAssignManage::CancelFixedAssignLocationSelection(bool bRestoreWorkerFocus) {
}

bool UPalUIFixedWorkAssignManage::BeginFixedAssignLocationSelection(UPalUIBaseCampWorkFixedAssignManageModel* Model, UUserWidget* WorkListWidget, UWidget* WorkerListWidget, UWidget* WorkerFocusTargetWidget) {
    return false;
}

void UPalUIFixedWorkAssignManage::AddFixedAssignLocationCandidate(int32 LocationIndex, UCommonButtonBase* LocationButton) {
}

bool UPalUIFixedWorkAssignManage::ActivateFixedAssignLocationSelection() {
    return false;
}


