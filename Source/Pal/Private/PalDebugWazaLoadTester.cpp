#include "PalDebugWazaLoadTester.h"

APalDebugWazaLoadTester::APalDebugWazaLoadTester(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->WazaID = EPalWazaID::None;
    this->SpawnNum = 15;
    this->WazaIntervalSeconds = 2.00f;
    this->WarmupCount = 1;
    this->SpawnLevel = 50;
    this->FormationDistance = 2500.00f;
    this->FormationSpacing = 400.00f;
    this->FormationColumns = 5;
    this->SpawnRetrySeconds = 3.00f;
    this->SpawnTimeoutSeconds = 60.00f;
    this->PollIntervalSeconds = 0.20f;
}


