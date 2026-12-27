#include "PalStaticCharacterInfo_ElectricAction.h"

FPalStaticCharacterInfo_ElectricAction::FPalStaticCharacterInfo_ElectricAction() {
    this->bEnable = true;
    this->StartLoopOverwrite = NULL;
    this->ActionLoopOverwrite = NULL;
    this->LoopContinueSeconds = 7.00f;
}

