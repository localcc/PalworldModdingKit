#include "PalAIActionCompositeBaseCampSpecialWorker.h"

UPalAIActionCompositeBaseCampSpecialWorker::UPalAIActionCompositeBaseCampSpecialWorker() {
    this->HeightOffset = 5000.00f;
    this->CryIntervalMin = 30.00f;
    this->CryIntervalMax = 60.00f;
    this->NormalTickInterval = 1.00f;
    this->BattleTickInterval = 0.50f;
    this->OrbitComponent = NULL;
    this->CryComponent = NULL;
}


