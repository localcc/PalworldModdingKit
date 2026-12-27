#include "PalArenaSequencerInitializeParameter.h"

FPalArenaSequencerInitializeParameter::FPalArenaSequencerInitializeParameter() {
    this->ArenaInstanceModel = NULL;
    this->bIsSpectate = false;
    this->StartSequenceType = EPalArenaSequenceType::None;
    this->bSkipEnterSequence = false;
}

