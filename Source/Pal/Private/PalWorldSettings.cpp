#include "PalWorldSettings.h"

APalWorldSettings::APalWorldSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NetDormancy = DORM_DormantAll;
    this->StageWorldSubsystemClass = NULL;
    this->DungeonWorldSubsystemClass = NULL;
    this->FieldEnvironmentDataLayerAsset = NULL;
    this->AudioWorldSubsystemClass = NULL;
    this->bIsPalTimerEnabled = true;
    this->TimeManagerClass = NULL;
    this->InvaderManagerClass = NULL;
    this->RaidBossAreaWorldSubsystemClass = NULL;
    this->LaunchRecoverySubsystemClass = NULL;
    this->StaticMeshImposterSubsystemClass = NULL;
    this->bRequestCharacterMake = false;
    this->bShouldCreatePostProcessHeightFog = false;
}


