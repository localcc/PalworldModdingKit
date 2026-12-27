#include "PalPlayerAccount.h"

UPalPlayerAccount::UPalPlayerAccount() {
    this->State = EPalPlayerAccountState::Uninitialized;
    this->IndividualHandle = NULL;
    this->OtomoData = NULL;
    this->CharacterMakeData = NULL;
    this->InventoryData = NULL;
    this->PalStorage = NULL;
    this->TechnologyData = NULL;
    this->RecordData = NULL;
    this->PlayerSkinData = NULL;
    this->QuestManager = NULL;
    this->bIsSelectedInitMapPoint = false;
    this->bHasUnfinishedOpening = false;
    this->bShouldSaveOnNextTime = false;
    this->PsnAccountId = 0;
    this->PlayerPlatform = EPalPlayerPlatform::None;
}


