#include "PalWorldSecurityUtility.h"

UPalWorldSecurityUtility::UPalWorldSecurityUtility() {
}

bool UPalWorldSecurityUtility::IsWantedPolice(APalCharacter* Target) {
    return false;
}

bool UPalWorldSecurityUtility::IsWantedCharacter(APalCharacter* Target) {
    return false;
}

bool UPalWorldSecurityUtility::IsCriminalCharacter(APalCharacter* Target) {
    return false;
}

bool UPalWorldSecurityUtility::FindWantedsInSight(APalCharacter* Target, TArray<APalCharacter*>& Wanteds) {
    return false;
}

bool UPalWorldSecurityUtility::FindLineOfSightLocationAroundTarget(APalAIController* Controller, AActor* Target, float Radius, int32 DivNum, float EyeHeight, FVector& OutLocation) {
    return false;
}

bool UPalWorldSecurityUtility::FindCriminalsInSight(APalCharacter* Target, TArray<APalCharacter*>& Criminals) {
    return false;
}


