#include "PalWorldPlayerSaveData.h"

FPalWorldPlayerSaveData::FPalWorldPlayerSaveData() {
    this->OtomoOrder = EPalOtomoPalOrderType::Default;
    this->TechnologyPoint = 0;
    this->bossTechnologyPoint = 0;
    this->bIsSelectedInitMapPoint = false;
    this->bHasUnfinishedOpening = false;
    this->PsnAccountId = 0;
    this->PlayerPlatform = EPalPlayerPlatform::None;
}

