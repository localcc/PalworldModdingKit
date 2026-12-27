#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EPalGuildRole.h"
#include "PalBaseCampFunctionModuleBase.h"
#include "PalGuildPlayerInfo.h"
#include "PalBaseCampModuleProductionSupply.generated.h"

class UPalBaseCampModuleItemStorage;
class UPalGroupGuildBase;
class UPalItemContainer;
class UPalMapObjectConcreteModelBase;
class UPalMapObjectGuildSecurityModule;
class UPalMapObjectItemChestModel;
class UPalMapObjectModel;
class UPalMapObjectProductionSupplySourceModule;

UCLASS(Blueprintable)
class PAL_API UPalBaseCampModuleProductionSupply : public UPalBaseCampFunctionModuleBase {
    GENERATED_BODY()
public:
    UPalBaseCampModuleProductionSupply();

private:
    UFUNCTION(BlueprintCallable)
    void OnUpdateManagedContainer(UPalBaseCampModuleItemStorage* Storage, UPalItemContainer* UpdatedContainer);
    
    UFUNCTION(BlueprintCallable)
    void OnRegisteredMapObjectInServer(UPalMapObjectModel* MapObjectModel);
    
    UFUNCTION(BlueprintCallable)
    void OnManagedContainerProductionSupplyEnabledUpdated(UPalMapObjectProductionSupplySourceModule* Module, bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    void OnManagedContainerGuildSecurityUpdated(UPalMapObjectGuildSecurityModule* Module, const TArray<EPalGuildRole>& NewRoles);
    
    UFUNCTION(BlueprintCallable)
    void OnManagedChestPrivateLockUpdated(UPalMapObjectItemChestModel* ItemChestModel);
    
    UFUNCTION(BlueprintCallable)
    void OnGuildPlayerMembershipChanged(const UPalGroupGuildBase* Guild, const FGuid& PlayerUId);
    
    UFUNCTION(BlueprintCallable)
    void OnGuildPlayerInfoUpdated(const UPalGroupGuildBase* Guild, const FGuid& PlayerUId, const FPalGuildPlayerInfo& PlayerInfo);
    
    UFUNCTION(BlueprintCallable)
    void OnGuildChestAllowedRolesUpdated(UPalGroupGuildBase* Guild, const TArray<EPalGuildRole>& NewRoles);
    
    UFUNCTION(BlueprintCallable)
    void OnAvailableMapObjectInServer(UPalMapObjectConcreteModelBase* ConcreteModel);
    
};

