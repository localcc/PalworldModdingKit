#include "PalDamageReactionComponent.h"
#include "PalHitEffectSlot.h"

UPalDamageReactionComponent::UPalDamageReactionComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DamageEffectSlotClass = UPalHitEffectSlot::StaticClass();
    this->EffectSlot = NULL;
    this->DisableLargeDown = false;
    this->BossEnemyLeanBackCoolTimeFlag = false;
}

void UPalDamageReactionComponent::SlipDamageAndBlowWhenDead(int32 Damage, FVector Velocity) {
}

void UPalDamageReactionComponent::SlipDamage_ForSelfPlayer(int32 Damage, bool ShieldIgnore, EPalDeadType DeadType, AActor* Causer) {
}

void UPalDamageReactionComponent::SlipDamage(int32 Damage, bool ShieldIgnore, EPalDeadType DeadType, bool ClearShield, AActor* Causer) {
}

void UPalDamageReactionComponent::ShowDeadDebugLog(FPalDeadInfo DeadInfo) {
}

void UPalDamageReactionComponent::SetDisableLargeDown() {
}

void UPalDamageReactionComponent::SetAddDamageDisableFlag(FName flagName, bool bIsDisable) {
}

void UPalDamageReactionComponent::ResetBossEnemyLeanBackCoolTimeFlag() {
}

void UPalDamageReactionComponent::PopupDamageBySlipDamage_ToALL_Implementation(int32 Damage) {
}

void UPalDamageReactionComponent::PlayEachDamageReaction_Implementation(FPalEachDamageRactionInfo EachReactionInfo) {
}

void UPalDamageReactionComponent::PlayDamageReaction_Implementation(FPalDamageRactionInfo ReactionInfo) {
}

void UPalDamageReactionComponent::PlayAddDamageMotion(EPalDamageAnimationReactionType reactionType) {
}

void UPalDamageReactionComponent::OnHitNooseTrap(AActor* TrapActor, FVector FixLocation) {
}

void UPalDamageReactionComponent::OnEndDamageMotion(UAnimMontage* Montage, bool bInterrupted) {
}

void UPalDamageReactionComponent::OnDyingDeadEndDelegate_ToALL_Implementation(bool bIsInstantDeath) {
}

void UPalDamageReactionComponent::MulticastDamageReact_Implementation(FPalDamageResult DamageResult, const FPalDeadInfo& ProcessedDeadInfo, const bool IsDead, const bool IsPartsBroke) {
}

bool UPalDamageReactionComponent::IsIgnoreElementStatus(EPalAdditionalEffectType Effect) {
    return false;
}

bool UPalDamageReactionComponent::HasRevivePalPartnerSkill(const EPalDeadType DeadType) const {
    return false;
}

FPalInstanceID UPalDamageReactionComponent::GetLastAttackerInstanceID() {
    return FPalInstanceID{};
}

bool UPalDamageReactionComponent::GetAddDamageDisableFlag() const {
    return false;
}

void UPalDamageReactionComponent::ForceDyingIgnoreProtection(EPalDeadType DeadType) {
}

void UPalDamageReactionComponent::ForceDamageDelegateForCaptureBall(AActor* Attacker) {
}

bool UPalDamageReactionComponent::DeathDamage_ForSelfDestruct(FVector Velocity, EPalWazaID WazaID) {
    return false;
}

bool UPalDamageReactionComponent::CanStun(const AActor* Attacker, const AActor* Defender, const FPalDamageInfo& Info) const {
    return false;
}

void UPalDamageReactionComponent::CallOnSlipDamageDelegate_ToAll_Implementation(FPalDamageResult DamageResult) {
}

void UPalDamageReactionComponent::CallOnDamageDelegateAlways_Implementation(FPalDamageResult DamageResult) {
}

void UPalDamageReactionComponent::CallOnActualDamageProcessed_ToAll_Implementation(AActor* Attacker, AActor* Defender, int32 ActualDamage) {
}

void UPalDamageReactionComponent::CallDeadDelegate_ToALL_Implementation(FPalDeadInfo DeadInfo) {
}

void UPalDamageReactionComponent::AddLargeDownAbleHPRate(float HPRate) {
}

void UPalDamageReactionComponent::AddElementStatusAdditionalValue_OneType(EPalAdditionalEffectType Effect, float Value) {
}

void UPalDamageReactionComponent::AddDeadImplus_Implementation(FPalDamageResult DamageResult) {
}


