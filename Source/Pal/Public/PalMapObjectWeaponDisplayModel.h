#pragma once
#include "CoreMinimal.h"
#include "PalBaseCampModuleItemStackInfoObserveTargetInterface.h"
#include "PalMapObjectItemStorageModel.h"
#include "PalMapObjectWeaponDisplayModelDelegateDelegate.h"
#include "PalMapObjectWeaponDisplayModel.generated.h"

class UDataTable;
class UPalItemContainer;
class UPalItemSlot;

UCLASS(Blueprintable, MinimalAPI)
class UPalMapObjectWeaponDisplayModel : public UPalMapObjectItemStorageModel, public IPalBaseCampModuleItemStackInfoObserveTargetInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalMapObjectWeaponDisplayModelDelegate OnUpdateDisplayStaticItemIdDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalMapObjectWeaponDisplayModelDelegate OnUpdateDisplayRotationDelegate;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_DisplayStaticItemId, meta=(AllowPrivateAccess=true))
    FName DisplayStaticItemId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_DisplayRotationDegrees, meta=(AllowPrivateAccess=true))
    float DisplayRotationDegrees;
    
public:
    UPalMapObjectWeaponDisplayModel();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void RequestRotateDisplay_ServerInternal(const int32 RequestPlayerId);
    
public:
    UFUNCTION(BlueprintCallable)
    void RequestRotateDisplay();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnUpdateDisplayContainerInServer(UPalItemContainer* Container);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_DisplayStaticItemId();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_DisplayRotationDegrees();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRotateInteractAvailable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsDisplayableSlotItem(const UPalItemSlot* Slot, const UDataTable* ItemDataTable);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetDisplayStaticItemId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetDisplayRotationDegrees() const;
    

    // Fix for true pure virtual functions not being implemented
};

