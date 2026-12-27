#include "PalStatus_DanceStackBuff.h"

UPalStatus_DanceStackBuff::UPalStatus_DanceStackBuff() {
    this->StackIntervalSeconds = 1.00f;
    this->bIsDancing = false;
    this->DanceElapsedTime = 0.00f;
}

void UPalStatus_DanceStackBuff::OnDanceEndHandler() {
}

void UPalStatus_DanceStackBuff::OnActionBeginHandler(const UPalActionBase* action) {
}


