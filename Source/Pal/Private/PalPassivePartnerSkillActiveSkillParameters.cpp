#include "PalPassivePartnerSkillActiveSkillParameters.h"

FPalPassivePartnerSkillActiveSkillParameters::FPalPassivePartnerSkillActiveSkillParameters() {
    this->SkillName = TEXT("Unknown");
    this->WazaID = EPalWazaID::None;
    this->bIdlelCostDecreaseEveryFrame = false;
    this->bIsExecSkillContinuation = false;
    this->bIsOneShotRideAction = false;
    this->bCanExecuteAdvanceAbort = false;
    this->AdvanceAbortMinimalProcTime = 0.00f;
    this->IsRidingActiveSkillNotWeapon = false;
    this->RidingActiveSkillNotWeaponCondition = EPalRidingActiveSkillNotWeaponCondition::None;
    this->bIsToggleRidingActiveSkillNotWeapon = false;
}

