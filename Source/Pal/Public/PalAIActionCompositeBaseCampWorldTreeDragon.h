#pragma once
#include "CoreMinimal.h"
#include "Engine/EngineTypes.h"
#include "PalAIActionCompositeBaseCampSpecialWorker.h"
#include "Templates/SubclassOf.h"
#include "PalAIActionCompositeBaseCampWorldTreeDragon.generated.h"

class AActor;
class UPalAIActionCombatBase;
class UPalActionBase;
class UPalIndividualCharacterParameter;

UCLASS(Blueprintable)
class PAL_API UPalAIActionCompositeBaseCampWorldTreeDragon : public UPalAIActionCompositeBaseCampSpecialWorker {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FormChangeInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalAIActionCombatBase> CombatActionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WarpArrivalTolerance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float InjectedActionTimeout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HeightOffsetBeforeBuildingScan;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalActionBase> HoverIdleActionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalActionBase> WarpActionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalActionBase> FormChangeActionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalActionBase> SupernovaActionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalActionBase> LoadedWarpActionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalActionBase> LoadedFormChangeActionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalActionBase> LoadedSupernovaActionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalActionBase> InjectedActionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalActionBase* CurrentPlayingIdleAction;
    
public:
    UPalAIActionCompositeBaseCampWorldTreeDragon();

private:
    UFUNCTION(BlueprintCallable)
    void OnInjectedActionEnd();
    
    UFUNCTION(BlueprintCallable)
    void OnCharacterEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    
    UFUNCTION(BlueprintCallable)
    void OnChangeEquipWaza(UPalIndividualCharacterParameter* IndividualParameter);
    
};

