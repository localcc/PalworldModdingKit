#include "PalBossBattleDifficultyParameter.h"

FPalBossBattleDifficultyParameter::FPalBossBattleDifficultyParameter() {
    this->Level = 1;
    this->HardUnlockCondition = EPalBossBattleHardUnlockCondition::DefeatHardUnlockTiggerBoss;
    this->UnlockTriggerBossType = EPalBossType::None;
    this->UnlockTriggerDifficulty = EPalBossBattleDifficulty::None;
    this->BattleTimeLimit = 600;
    this->CapturePhaseTimeLimit = 60;
    this->bSpawnBossAtStart_InServer = true;
    this->bSpawnPalBox = false;
    this->ReadyPhaseTimeLimit = 180;
    this->PalBoxAreaRange = 0.00f;
    this->bSkipPreEntryCutscene = false;
    this->bSkipIntroCutscene = false;
    this->bOverrideMultiPlayerBossHPMap = false;
}

