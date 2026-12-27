#include "PalItemUseProcessor.h"

UPalItemUseProcessor::UPalItemUseProcessor() {
}

int32 UPalItemUseProcessor::UseItemToCharacter_ServerInternal_Implementation(UPalStaticItemDataBase* StaticItemData, const int32 UseCount, const FPalInstanceID& TargetCharacterID) {
    return 0;
}

bool UPalItemUseProcessor::CanUseItemToCharacter_Implementation(UPalStaticItemDataBase* StaticItemData, const FPalInstanceID& TargetCharacterID) {
    return false;
}


