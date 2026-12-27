#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "PalDamageResult.h"
#include "PalAIActionNPCOtomoUtility.generated.h"

class AActor;
class APalCharacter;
class APalPlayerCharacter;
class UPalAIActionBase;

UCLASS(Blueprintable)
class PAL_API UPalAIActionNPCOtomoUtility : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UPalAIActionNPCOtomoUtility();

    UFUNCTION(BlueprintCallable)
    static void TickSightCheck(UPalAIActionBase* action, const AActor* TrainerActor, bool bAlreadyStartedCombat, float DeltaSeconds, float Interval, UPARAM(Ref) float& InOutElapsed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AActor* FindRetaliateTarget(const FPalDamageResult& DamageResult, const AActor* SelfActor, bool bAlreadyStartedCombat);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APalPlayerCharacter* FindHostilePlayerInSight(const TArray<APalCharacter*>& InSightCharacters, const AActor* SelfActor);
    
};

