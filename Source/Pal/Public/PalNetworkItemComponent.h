#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "EPalItemContainerFilterMode.h"
#include "EPalItemOperationResult.h"
#include "PalContainerId.h"
#include "PalItemSlotId.h"
#include "PalItemSlotIdAndNum.h"
#include "PalNetworkContainerParameter.h"
#include "PalNetworkDynamicItemParameter.h"
#include "PalNetworkItemOperationParameter.h"
#include "PalNetworkParameter.h"
#include "PalStaticItemIdAndNum.h"
#include "PalUICommonItemRewardData.h"
#include "PalNetworkItemComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UPalNetworkItemComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGuid, FPalNetworkDynamicItemParameter> DynamicItemParamMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGuid, FPalNetworkContainerParameter> ContainerParamMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGuid, FPalNetworkItemOperationParameter> ItemOperationParamMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGuid, FPalNetworkParameter> OperationParamMap;
    
public:
    UPalNetworkItemComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestSwap_ToServer(const FGuid& RequestID, const FPalItemSlotId& SlotA, const FPalItemSlotId& SlotB);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestReturnBullet_ToServer(const FName& BulletItemId, int32 ReturnNum);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestMoveToContainer_ToServer(const FGuid& RequestID, const FPalContainerId& ToContainerId, const TArray<FPalItemSlotIdAndNum>& Froms);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestMove_ToServer(const FGuid& RequestID, const FPalItemSlotId& To, const TArray<FPalItemSlotIdAndNum>& Froms);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestDrop_ToServer(const TArray<FPalItemSlotIdAndNum>& DropSlotAndNumArray, const FVector& DropLocation, bool IsAutoPickup);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestDispose_ToServer(const FGuid& RequestID, const FPalItemSlotIdAndNum& SlotInfo);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestConsumeSphereAndRecover_ToServer(const FName& SphereItemId, int32 ConsumeNum);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestClearIndividualItemFilters_ToServer(const FPalContainerId& ContainerId);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestChangeIndividualItemFilter_ToServer(const FPalContainerId& ContainerId, const FName StaticItemId, const bool bIsOn);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestChangeFilterActivation_ToServer(const FPalContainerId& ContainerId, const EPalItemContainerFilterMode ActiveMode);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestChangeFilter_ToServer(const FPalContainerId& ContainerId, const FName FilterName, const bool bIsOn);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestChangeAllFilterUncheck_ToServer(const FPalContainerId& ContainerId);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestChangeAllFilterCheck_ToServer(const FPalContainerId& ContainerId);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void NotifySphereConsumeAndRecoverCompleted_ToClient();
    
public:
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void NotifyCommonItemRewardUIData_ToClient(const FPalUICommonItemRewardData& RewardData);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void NotifyCommonItemRewardUIData_Delayed_ToClient(const FPalUICommonItemRewardData& RewardData, float DelaySeconds);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void NotifyChestQuickStackResult_ToClient(const TArray<FPalStaticItemIdAndNum>& StackItems);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void NotifyChestQuickStackFailed_ToClient(EPalItemOperationResult Result);
    
};

