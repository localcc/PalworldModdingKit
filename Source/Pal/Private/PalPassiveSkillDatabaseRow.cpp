#include "PalPassiveSkillDatabaseRow.h"

FPalPassiveSkillDatabaseRow::FPalPassiveSkillDatabaseRow() {
    this->Rank = 0;
    this->LotteryWeight = 0;
    this->TargetElementType = EPalElementType::None;
    this->EffectType1 = EPalPassiveSkillEffectType::no;
    this->EffectValue1 = 0.00f;
    this->TargetType1 = EPalPassiveSkillEffectTargetType::ToSelf;
    this->EffectType2 = EPalPassiveSkillEffectType::no;
    this->EffectValue2 = 0.00f;
    this->TargetType2 = EPalPassiveSkillEffectTargetType::ToSelf;
    this->EffectType3 = EPalPassiveSkillEffectType::no;
    this->EffectValue3 = 0.00f;
    this->TargetType3 = EPalPassiveSkillEffectTargetType::ToSelf;
    this->EffectType4 = EPalPassiveSkillEffectType::no;
    this->EffectValue4 = 0.00f;
    this->TargetType4 = EPalPassiveSkillEffectTargetType::ToSelf;
    this->InvokeActiveOtomo = false;
    this->InvokeWorker = false;
    this->InvokeRiding = false;
    this->InvokeReserve = false;
    this->InvokeInOtomo = false;
    this->InvokeAlways = false;
    this->InvokeInBaseCamp = false;
    this->AddInvokeTriggerType_1 = EPalPassiveAddTriggerType::None;
    this->AddInvokeTriggerType_2 = EPalPassiveAddTriggerType::None;
    this->AddPal = false;
    this->AddRarePal = false;
    this->AddWorldTreePal = false;
    this->AddMutationPal = false;
    this->AddShotWeapon = false;
    this->AddMeleeWeapon = false;
    this->AddArmor = false;
    this->AddAccessory = false;
    this->IsStackablePartnerSkillBySameTribe = false;
    this->Category = EPalPassiveCategory::SortDisplayable;
    this->IsNotStackableSameRow = false;
}

