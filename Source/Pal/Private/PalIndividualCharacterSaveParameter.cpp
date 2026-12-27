#include "PalIndividualCharacterSaveParameter.h"

FPalIndividualCharacterSaveParameter::FPalIndividualCharacterSaveParameter() {
    this->Gender = EPalGenderType::None;
    this->CharacterClass = NULL;
    this->Level = 1;
    this->Rank = 1;
    this->RankUpExp = 0;
    this->Rank_HP = 0;
    this->Rank_Attack = 0;
    this->Rank_Defence = 0;
    this->Rank_CraftSpeed = 0;
    this->Exp = 0;
    this->IsRarePal = false;
    this->bIsAwakening = false;
    this->Talent_HP = 0;
    this->Talent_Melee = 0;
    this->Talent_Shot = 0;
    this->Talent_Defense = 0;
    this->FullStomach = 100.00f;
    this->PhysicalHealth = EPalStatusPhysicalHealthType::Healthful;
    this->WorkerSick = EPalBaseCampWorkerSickType::None;
    this->DyingTimer = 0;
    this->IsPlayer = false;
    this->Support = 0;
    this->CraftSpeed = 0;
    this->bApplyShieldDamage = false;
    this->HungerType = EPalStatusHungerType::Default;
    this->SanityValue = 100.00f;
    this->BaseCampWorkerEventType = EPalBaseCampWorkerEventType::None;
    this->BaseCampWorkerEventProgressTime = 0.00f;
    this->MaxFullStomach = 100.00f;
    this->FullStomachDecreaseRate_Tribe = 1.00f;
    this->UnusedStatusPoint = 0;
    this->Tiemr_FoodWithStatusEffect = 0;
    this->Tiemr_FoodWithFullStomachKeep = 0;
    this->CurrentWorkSuitability = EPalWorkSuitability::None;
    this->bAppliedDeathPenarty = false;
    this->bEnablePlayerRespawnInHardcore = false;
    this->PalReviveTimer = 0.00f;
    this->VoiceID = 0;
    this->IsFavoritePal = false;
    this->FavoriteIndex = 0;
    this->bImportedCharacter = false;
    this->FriendshipPoint = 0;
    this->FriendshipOtomoSec = 0;
    this->FriendshipActiveOtomoSec = 0;
    this->FriendshipBasecampSec = 0;
    this->bFavoriteChangedByFriendship = false;
    this->ArenaRankPoint = 0;
    this->bDisableSaleInPalLost = true;
    this->bIsExcludedFromTeamMission = false;
    this->PartnerSkillCoolDownTimeMax = 0.00f;
    this->bIsPartnerSkillSealed = false;
    this->ExpTableMigrationVersion = 0;
}

