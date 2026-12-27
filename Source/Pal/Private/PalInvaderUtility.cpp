#include "PalInvaderUtility.h"

UPalInvaderUtility::UPalInvaderUtility() {
}

bool UPalInvaderUtility::ShouldDisplayInvaderWaveTimer(const UObject* WorldContextObject, APalInvaderInfo* InvaderInfo, bool bHasOtherMainTimerNow) {
    return false;
}

float UPalInvaderUtility::GetNearGoalDistance(const UObject* WorldContextObject) {
    return 0.0f;
}

int32 UPalInvaderUtility::GetInvadeReturnTimeMinutes(const UObject* WorldContextObject) {
    return 0;
}


