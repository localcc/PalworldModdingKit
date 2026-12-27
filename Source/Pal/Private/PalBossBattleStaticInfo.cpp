#include "PalBossBattleStaticInfo.h"

FPalBossBattleStaticInfo::FPalBossBattleStaticInfo() {
    this->EndingStreamingTimeoutSeconds = 60.00f;
    this->EndingStreamingReleaseDelaySeconds = 0.25f;
    this->EndingStreamingMinimumAvailableMiB = 0;
    this->DataLayerAsset = NULL;
    this->bUseDefaultBattleBGM = false;
    this->bRandomizeTalentAtSpawn = false;
    this->bIsFieldBoss = false;
    this->bIsMuteTeleportStartSE = false;
    this->bIsDisableTeleportTipsOnEnter = false;
}

