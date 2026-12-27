#include "PalDamageDisplayEntry.h"

FPalDamageDisplayEntry::FPalDamageDisplayEntry() {
    this->Defender = NULL;
    this->bResolved = false;
    this->DisplayDamage = -1;
    this->SpecialDamageRate = 1.00f;
    this->WeakCount = 0;
}

