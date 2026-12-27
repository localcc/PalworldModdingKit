#include "PalAIActionNPCOtomoUtility.h"

UPalAIActionNPCOtomoUtility::UPalAIActionNPCOtomoUtility() {
}

void UPalAIActionNPCOtomoUtility::TickSightCheck(UPalAIActionBase* action, const AActor* TrainerActor, bool bAlreadyStartedCombat, float DeltaSeconds, float Interval, float& InOutElapsed) {
}

AActor* UPalAIActionNPCOtomoUtility::FindRetaliateTarget(const FPalDamageResult& DamageResult, const AActor* SelfActor, bool bAlreadyStartedCombat) {
    return NULL;
}

APalPlayerCharacter* UPalAIActionNPCOtomoUtility::FindHostilePlayerInSight(const TArray<APalCharacter*>& InSightCharacters, const AActor* SelfActor) {
    return NULL;
}


