#pragma once
#include "CoreMinimal.h"
#include "PalEggRankInfo.h"
#include "PalIndividualCharacterSaveParameter.h"
#include "PalMapObjectConcreteModelBase.h"
#include "PalWorkProgressWorkSpeedInterface.h"
#include "PalWorkProgressWorkableCheckInterface.h"
#include "Templates/SubclassOf.h"
#include "PalMapObjectHatchingEggModel.generated.h"

class UPalBaseCampModulePassiveEffect;
class UPalDynamicPalEggItemDataBase;
class UPalIndividualCharacterHandle;
class UPalItemContainer;
class UPalMapObjectEnergyModule;
class UPalMapObjectHatchingEggModel;
class UPalUserWidgetOverlayUI;
class UPalWorkBase;
class UPalWorkProgress;

UCLASS(Blueprintable)
class PAL_API UPalMapObjectHatchingEggModel : public UPalMapObjectConcreteModelBase, public IPalWorkProgressWorkableCheckInterface, public IPalWorkProgressWorkSpeedInterface {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateWorkableDelegate, bool, Workable);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FUpdatePalEggArrayDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateHatchTemperatureDelegate, int32, Temperature);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateHatchedCharacterDelegate, UPalMapObjectHatchingEggModel*, Model);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdatePalEggArrayDelegate OnUpdatePalEggArrayDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateHatchedCharacterDelegate OnUpdateHatchedCharacterDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateHatchedCharacterDelegate OnHatchedCharacterDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateHatchTemperatureDelegate OnUpdateHatchTemperaturDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateWorkableDelegate OnUpdateWorkableDelegate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_HatchedCharacterSaveParameter, meta=(AllowPrivateAccess=true))
    FPalIndividualCharacterSaveParameter HatchedCharacterSaveParameter;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bWorkable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalUserWidgetOverlayUI> MenuUIWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_HatchTemperatureDiff, meta=(AllowPrivateAccess=true))
    int32 CurrentPalEggTemperatureDiff;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    UPalDynamicPalEggItemDataBase* HatchedPalEggData;
    
public:
    UPalMapObjectHatchingEggModel();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdateWorkAmountBySec(const float NewWorkAmountBySec);
    
private:
    UFUNCTION(BlueprintCallable)
    void TryFillIncubator_ServerInternal(const int32 RequestPlayerId, const bool bIncludeBaseCamp);
    
public:
    UFUNCTION(BlueprintCallable)
    void TryFillIncubator();
    
    UFUNCTION(BlueprintCallable)
    void SetTemperatureDiff(int32 TemperatureDiff);
    
    UFUNCTION(BlueprintCallable)
    void RequestObtainAllHatchedCharacter();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnUpdateEnergyModuleState(UPalMapObjectEnergyModule* EnergyModule);
    
    UFUNCTION(BlueprintCallable)
    void OnUpdateContainerContentInServer(UPalItemContainer* Container);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_HatchTemperatureDiff();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_HatchedCharacterSaveParameter();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnFinishWorkInServer(UPalWorkBase* Work);
    
    UFUNCTION(BlueprintCallable)
    void OnChangeBaseCampPassive(UPalBaseCampModulePassiveEffect* PassiveEffectModule);
    
    UFUNCTION(BlueprintCallable)
    void OnAddNewWorker(UPalIndividualCharacterHandle* AddCharacterHandle);
    
    UFUNCTION(BlueprintCallable)
    void ObtainHatchedCharacter_ServerInternal(const int32 RequestPlayerId);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsWorkable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalWorkProgress* GetWorkProgress(const int32 SlotIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTemperatureDiff();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetPalEggRankInfo(FPalEggRankInfo& OutPalEggRankInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetItemSlotNum() const;
    

    // Fix for true pure virtual functions not being implemented
};

