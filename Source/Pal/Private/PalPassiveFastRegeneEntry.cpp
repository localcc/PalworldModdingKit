#include "PalPassiveFastRegeneEntry.h"

FPalPassiveFastRegeneEntry::FPalPassiveFastRegeneEntry() {
    this->EffectType = EPalPassiveSkillEffectType::no;
    this->Interval = 0.00f;
    this->ElapsedTime = 0.00f;
    this->RequiredStatusID = EPalStatusID::None;
}

