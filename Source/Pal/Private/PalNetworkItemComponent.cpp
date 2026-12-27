#include "PalNetworkItemComponent.h"

UPalNetworkItemComponent::UPalNetworkItemComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UPalNetworkItemComponent::RequestSwap_ToServer_Implementation(const FGuid& RequestID, const FPalItemSlotId& SlotA, const FPalItemSlotId& SlotB) {
}

void UPalNetworkItemComponent::RequestReturnBullet_ToServer_Implementation(const FName& BulletItemId, int32 ReturnNum) {
}

void UPalNetworkItemComponent::RequestMoveToContainer_ToServer_Implementation(const FGuid& RequestID, const FPalContainerId& ToContainerId, const TArray<FPalItemSlotIdAndNum>& Froms) {
}

void UPalNetworkItemComponent::RequestMove_ToServer_Implementation(const FGuid& RequestID, const FPalItemSlotId& To, const TArray<FPalItemSlotIdAndNum>& Froms) {
}

void UPalNetworkItemComponent::RequestDrop_ToServer_Implementation(const TArray<FPalItemSlotIdAndNum>& DropSlotAndNumArray, const FVector& DropLocation, bool IsAutoPickup) {
}

void UPalNetworkItemComponent::RequestDispose_ToServer_Implementation(const FGuid& RequestID, const FPalItemSlotIdAndNum& SlotInfo) {
}

void UPalNetworkItemComponent::RequestConsumeSphereAndRecover_ToServer_Implementation(const FName& SphereItemId, int32 ConsumeNum) {
}

void UPalNetworkItemComponent::RequestClearIndividualItemFilters_ToServer_Implementation(const FPalContainerId& ContainerId) {
}

void UPalNetworkItemComponent::RequestChangeIndividualItemFilter_ToServer_Implementation(const FPalContainerId& ContainerId, const FName StaticItemId, const bool bIsOn) {
}

void UPalNetworkItemComponent::RequestChangeFilterActivation_ToServer_Implementation(const FPalContainerId& ContainerId, const EPalItemContainerFilterMode ActiveMode) {
}

void UPalNetworkItemComponent::RequestChangeFilter_ToServer_Implementation(const FPalContainerId& ContainerId, const FName FilterName, const bool bIsOn) {
}

void UPalNetworkItemComponent::RequestChangeAllFilterUncheck_ToServer_Implementation(const FPalContainerId& ContainerId) {
}

void UPalNetworkItemComponent::RequestChangeAllFilterCheck_ToServer_Implementation(const FPalContainerId& ContainerId) {
}

void UPalNetworkItemComponent::NotifySphereConsumeAndRecoverCompleted_ToClient_Implementation() {
}

void UPalNetworkItemComponent::NotifyCommonItemRewardUIData_ToClient_Implementation(const FPalUICommonItemRewardData& RewardData) {
}

void UPalNetworkItemComponent::NotifyCommonItemRewardUIData_Delayed_ToClient_Implementation(const FPalUICommonItemRewardData& RewardData, float DelaySeconds) {
}

void UPalNetworkItemComponent::NotifyChestQuickStackResult_ToClient_Implementation(const TArray<FPalStaticItemIdAndNum>& StackItems) {
}

void UPalNetworkItemComponent::NotifyChestQuickStackFailed_ToClient_Implementation(EPalItemOperationResult Result) {
}


