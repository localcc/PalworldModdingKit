#include "PalClimbingComponent.h"

UPalClimbingComponent::UPalClimbingComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ClimbMoveSpeedRateBuff = 1.00f;
    this->ClimbStaminaSpeedRateBuff = 1.00f;
}




bool UPalClimbingComponent::ShouldSkipClimbStartCheck() const {
    return false;
}

void UPalClimbingComponent::SetClimbDisableFlag(FName flagName, bool bDisable) {
}

bool UPalClimbingComponent::IsClimbDisabled() const {
    return false;
}

float UPalClimbingComponent::GetClimbStaminaSpeedRateBuff() const {
    return 0.0f;
}

float UPalClimbingComponent::GetClimbMoveSpeedRateBuff() const {
    return 0.0f;
}



