#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "PalMapObjectConcreteModelModuleBase.h"
#include "PalNetArchive.h"
#include "PalMapObjectProductionSupplySourceModule.generated.h"

class UPalMapObjectProductionSupplySourceModule;

UCLASS(Blueprintable)
class PAL_API UPalMapObjectProductionSupplySourceModule : public UPalMapObjectConcreteModelModuleBase {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnProductionSupplyEnabledUpdated, UPalMapObjectProductionSupplySourceModule*, Module, bool, bEnabled);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnProductionSupplyEnabledUpdated OnProductionSupplyEnabledUpdatedDelegate;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_ProductionSupplyEnabled, meta=(AllowPrivateAccess=true))
    bool bProductionSupplyEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bHasInitializedProductionSupplySetting;
    
public:
    UPalMapObjectProductionSupplySourceModule();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ShouldShowProductionSupplyUI();
    
private:
    UFUNCTION(BlueprintCallable)
    void RequestSetProductionSupplyEnabled_ServerInternal(int32 RequestPlayerId, const FPalNetArchive& Archive);
    
public:
    UFUNCTION(BlueprintCallable)
    void RequestSetProductionSupplyEnabled(bool bEnabled);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_ProductionSupplyEnabled();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsProductionSupplyEnabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOutsideBaseCamp() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanPlayerEditProductionSupply(const FGuid& PlayerUId) const;
    
};

