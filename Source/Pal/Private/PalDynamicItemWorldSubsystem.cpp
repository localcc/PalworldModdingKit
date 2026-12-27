#include "PalDynamicItemWorldSubsystem.h"

UPalDynamicItemWorldSubsystem::UPalDynamicItemWorldSubsystem() {
    this->bShouldCreate = true;
}

bool UPalDynamicItemWorldSubsystem::IsValidDynamicItem(const FPalDynamicItemId DynamicItemId) const {
    return false;
}


