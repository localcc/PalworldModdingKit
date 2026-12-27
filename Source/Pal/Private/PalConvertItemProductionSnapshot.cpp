#include "PalConvertItemProductionSnapshot.h"

FPalConvertItemProductionSnapshot::FPalConvertItemProductionSnapshot() {
    this->RequestedProductNum = 0;
    this->RemainProductNum = 0;
    this->ProductionMode = EPalConvertItemProductionMode::Normal;
    this->ProductionState = EPalConvertItemProductionState::Idle;
    this->ProgressRate = 0.00f;
    this->OrderRevision = 0;
}

