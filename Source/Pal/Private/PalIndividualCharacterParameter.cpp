#include "PalIndividualCharacterParameter.h"
#include "Net/UnrealNetwork.h"

UPalIndividualCharacterParameter::UPalIndividualCharacterParameter() {
    this->IndividualActor = NULL;
    this->bIsParts = false;
    this->ParentParameter = NULL;
    this->bRedirectDamage = false;
    this->bCanTargetFromAI = true;
    this->bIsInRaidArea = false;
    this->PalReviveSpeedMultiplier = 1.00f;
    this->bNeedResetShieldHP = false;
    this->bIsWorldTreeAuraPal = false;
    this->bIsTransientWazaOverride = false;
    this->IsWaitResponseWordFiltering = false;
    this->EquipItemContainer = NULL;
    this->LastExpUpdateType = EPalExpCalcType::None;
    this->RespawnPenaltyCount = 0;
    this->bDeathAppliedOnLogin = false;
    this->bIsUncapturable = false;
    this->bIsForceCapturable = false;
}

bool UPalIndividualCharacterParameter::TryFindEatItem(const FPalContainerId& ContainerId, int32& SlotIndex) {
    return false;
}

void UPalIndividualCharacterParameter::TogglePartnerSkillSealed() {
}

void UPalIndividualCharacterParameter::StoreIndividualActorInfoToSaveParameter() {
}

void UPalIndividualCharacterParameter::StartRemainderOfLifeTimer() {
}

void UPalIndividualCharacterParameter::StartRecuperatingInMedicalBed() {
}

void UPalIndividualCharacterParameter::SetWorkSuitabilityAddRank(EPalWorkSuitability WorkSuitability, int32 addRank) {
}

void UPalIndividualCharacterParameter::SetUncapturable(bool bInUncapturable) {
}

void UPalIndividualCharacterParameter::SetTransientEquipWazaOverride(const TArray<EPalWazaID>& WazaList) {
}

void UPalIndividualCharacterParameter::SetStatusPoint(FName StatusName, int32 Point) {
}

void UPalIndividualCharacterParameter::SetSkinName(FName InSkinName) {
}

void UPalIndividualCharacterParameter::SetSkinAppliedCharacterId(FGuid InCharacterId) {
}

void UPalIndividualCharacterParameter::SetSkinApplied(bool bIsApplied) {
}

void UPalIndividualCharacterParameter::SetShieldMaxHP(FFixedPoint64 NextSheildMaxHP) {
}

void UPalIndividualCharacterParameter::SetShieldHP(FFixedPoint64 NextSheildHP) {
}

void UPalIndividualCharacterParameter::SetSecurityPoliceTargetPlayerId(const FGuid& PlayerId) {
}

void UPalIndividualCharacterParameter::SetPhysicalHealth(EPalStatusPhysicalHealthType PhysicalHealth) {
}

void UPalIndividualCharacterParameter::SetPhaseHPLimitArray(const TArray<float>& InPhaseHPLimitArray) {
}

void UPalIndividualCharacterParameter::SetParts(UPalIndividualCharacterParameter* InParentParameter, bool InRedirectDamage) {
}

void UPalIndividualCharacterParameter::SetPartnerSkillSealed(bool bSealed) {
}

void UPalIndividualCharacterParameter::SetOverrideLevel(int32 OverrideLevel) {
}

void UPalIndividualCharacterParameter::SetNoFallDamageHeightLastJumpedLocation() {
}

void UPalIndividualCharacterParameter::SetLastJumpedLocation(FVector Location) {
}

void UPalIndividualCharacterParameter::SetInvaderData(EPalInvaderType InvaderType, const FGuid InBaseCampId) {
}

void UPalIndividualCharacterParameter::SetInRaidArea(bool InRaidArea) {
}

void UPalIndividualCharacterParameter::SetInArena(bool InArena) {
}

void UPalIndividualCharacterParameter::SetFullStomach(float NextValue) {
}

void UPalIndividualCharacterParameter::SetForcePartBreak() {
}

void UPalIndividualCharacterParameter::SetForceCapturable(bool bInForceCapturable) {
}

void UPalIndividualCharacterParameter::SetExStatusPoint(FName StatusName, int32 Point) {
}

void UPalIndividualCharacterParameter::SetDisableNaturalUpdate(FName Key, bool Disable) {
}

void UPalIndividualCharacterParameter::SetDisableNaturalHealing(FName Key, bool Disable) {
}

void UPalIndividualCharacterParameter::SetDecreaseFullStomachRates(const FName Name, float Rate) {
}

void UPalIndividualCharacterParameter::SetCanTargetFromAI(bool bInCanTargetFromAI) {
}

void UPalIndividualCharacterParameter::ResetLastJumpedLocation() {
}

void UPalIndividualCharacterParameter::RemovePassiveSkill(FName SkillId) {
}

void UPalIndividualCharacterParameter::RemoveEquipWaza(EPalWazaID WazaID) {
}

void UPalIndividualCharacterParameter::RemoveDecreaseFullStomachRates(const FName Name) {
}

void UPalIndividualCharacterParameter::RemoveAllOnUpdateReviveTimerDelegate(UObject* InWidgetPointer) {
}

void UPalIndividualCharacterParameter::RecuperateInMedicalBed() {
}

void UPalIndividualCharacterParameter::PartyPalMealInventoryFood() {
}

void UPalIndividualCharacterParameter::OnRep_TransientEquipWazaOverride() {
}

void UPalIndividualCharacterParameter::OnRep_SaveParameter() {
}

void UPalIndividualCharacterParameter::OnRep_PhantomActorReplicateArray() {
}

void UPalIndividualCharacterParameter::OnRep_IndividualId() {
}

void UPalIndividualCharacterParameter::OnRep_IndividualActor() {
}

void UPalIndividualCharacterParameter::OnRemoveSavedStatus(const UPalStatusComponent* StatusComponent, EPalStatusID StatusID) {
}

void UPalIndividualCharacterParameter::OnReceivedWordFilteringResult(const FString& ResponseBody, bool bResponseOK, int32 ResponseCode) {
}

void UPalIndividualCharacterParameter::OnChangedBlockedUsersByUserId(const FString& UserId) {
}

void UPalIndividualCharacterParameter::OnChangedBlockedUsers() {
}

void UPalIndividualCharacterParameter::NaturalUpdateSaveParameter(const EPalCharacterNaturalUpdateType Type) {
}

bool UPalIndividualCharacterParameter::IsWorldTreeAuraPal() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsUncapturable() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsStatusPointAllMax() {
    return false;
}

bool UPalIndividualCharacterParameter::IsStatusPointAddable(FName StatusName, int32& AddablePoint) {
    return false;
}

bool UPalIndividualCharacterParameter::IsSleeping() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsSkinApplied() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsRespawnReady() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsRedirectDamage() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsRarePal() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsPhaseHPLimitValid() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsParts() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsPartnerSkillSealed() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsPartBroken() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsPalLifeDrainPower_AttackUp() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsOverrideLevel() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsNoFallDamageLastJumpedLocation() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsNocturnal() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsNightOwl() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsLevelMax() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsInRaidArea() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsInArena() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsImportedCharacter() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsHPFullRecovered() {
    return false;
}

bool UPalIndividualCharacterParameter::IsFullStomachDecreaseStoppedByFood() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsForceCapturable() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsFavoritePal() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsExcludedFromTeamMission() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsEnablePlayerRespawnInHardcore() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsDead() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsAwakening() const {
    return false;
}

bool UPalIndividualCharacterParameter::IsAssignedToExpeditionIn(const FGuid& MapObjectConcreteInstanceId) const {
    return false;
}

bool UPalIndividualCharacterParameter::IsAssignedToExpedition() const {
    return false;
}

float UPalIndividualCharacterParameter::HungerParameterRate() const {
    return 0.0f;
}

bool UPalIndividualCharacterParameter::HasWorkSuitabilityRank(const EPalWorkSuitability InWorkSuitability, const int32 SuitabilityRank) const {
    return false;
}

bool UPalIndividualCharacterParameter::HasWorkSuitability(const EPalWorkSuitability InWorkSuitability) const {
    return false;
}

bool UPalIndividualCharacterParameter::HasTransientEquipWazaOverride() const {
    return false;
}

bool UPalIndividualCharacterParameter::HasMasteredWaza(EPalWazaID WazaID) {
    return false;
}

bool UPalIndividualCharacterParameter::HasGenusCategory(EPalGenusCategoryType Category) {
    return false;
}

bool UPalIndividualCharacterParameter::HasFunnelPartnerSkill() {
    return false;
}

bool UPalIndividualCharacterParameter::HasAnyWorkSuitability() const {
    return false;
}

int32 UPalIndividualCharacterParameter::GetWorkSuitabilityRankWithCharacterRank(const EPalWorkSuitability WorkSuitability) const {
    return 0;
}

TMap<EPalWorkSuitability, int32> UPalIndividualCharacterParameter::GetWorkSuitabilityRanksWithCharacterRankUnClamped() const {
    return TMap<EPalWorkSuitability, int32>();
}

TMap<EPalWorkSuitability, int32> UPalIndividualCharacterParameter::GetWorkSuitabilityRanksWithCharacterRank() const {
    return TMap<EPalWorkSuitability, int32>();
}

int32 UPalIndividualCharacterParameter::GetWorkSuitabilityRank(const EPalWorkSuitability InWorkSuitability) const {
    return 0;
}

TArray<FPalWorkSuitabilityInfo> UPalIndividualCharacterParameter::GetWorkSuitabilityPassiveAddRankList() const {
    return TArray<FPalWorkSuitabilityInfo>();
}

int32 UPalIndividualCharacterParameter::GetWorkSpeedRank() const {
    return 0;
}

EPalBaseCampWorkerSickType UPalIndividualCharacterParameter::GetWorkerSick() const {
    return EPalBaseCampWorkerSickType::None;
}

int32 UPalIndividualCharacterParameter::GetUnusedStatusPoint() const {
    return 0;
}

FName UPalIndividualCharacterParameter::GetUniqueNPCID() const {
    return NAME_None;
}

EPalTribeID UPalIndividualCharacterParameter::GetTribeID() const {
    return EPalTribeID::None;
}

int32 UPalIndividualCharacterParameter::GetTotalStatusPoint(FName StatusName) const {
    return 0;
}

void UPalIndividualCharacterParameter::GetStatusPointList(TArray<FPalGotStatusPoint>& OutPointList) const {
}

int32 UPalIndividualCharacterParameter::GetStatusPoint(FName StatusName) const {
    return 0;
}

FName UPalIndividualCharacterParameter::GetSkinName() const {
    return NAME_None;
}

FGuid UPalIndividualCharacterParameter::GetSkinAppliedCharacterId() const {
    return FGuid{};
}

EPalSizeType UPalIndividualCharacterParameter::GetSizeType() const {
    return EPalSizeType::None;
}

int32 UPalIndividualCharacterParameter::GetShotAttack_withBuff() const {
    return 0;
}

int32 UPalIndividualCharacterParameter::GetShotAttack() const {
    return 0;
}

FFixedPoint64 UPalIndividualCharacterParameter::GetShieldMaxHP() {
    return FFixedPoint64{};
}

FFixedPoint64 UPalIndividualCharacterParameter::GetShieldHP() {
    return FFixedPoint64{};
}

FGuid UPalIndividualCharacterParameter::GetSecurityPoliceTargetPlayerId() const {
    return FGuid{};
}

FPalIndividualCharacterSaveParameter UPalIndividualCharacterParameter::GetSaveParameter() const {
    return FPalIndividualCharacterSaveParameter{};
}

float UPalIndividualCharacterParameter::GetSanityValue() const {
    return 0.0f;
}

float UPalIndividualCharacterParameter::GetSanityRate() const {
    return 0.0f;
}

float UPalIndividualCharacterParameter::GetRespawnTime() const {
    return 0.0f;
}

FPalFoodRegeneInfo UPalIndividualCharacterParameter::GetRegeneItemName() const {
    return FPalFoodRegeneInfo{};
}

float UPalIndividualCharacterParameter::GetRatePassiveSkillInBaseCamp(EPalPassiveSkillEffectType EffectType, const FPalPassiveSkillEffectKeyOption& EffectOption) const {
    return 0.0f;
}

float UPalIndividualCharacterParameter::GetRatePartnerSkill(EPalPassiveSkillEffectType EffectType) const {
    return 0.0f;
}

int32 UPalIndividualCharacterParameter::GetRankUpExp() const {
    return 0;
}

TMap<EPalWorkSuitability, int32> UPalIndividualCharacterParameter::GetRankBasedWorkSuitabilityBonuses() const {
    return TMap<EPalWorkSuitability, int32>();
}

int32 UPalIndividualCharacterParameter::GetRankBasedWorkSuitabilityBonus(const EPalWorkSuitability WorkSuitability) const {
    return 0;
}

int32 UPalIndividualCharacterParameter::GetRank() const {
    return 0;
}

EPalStatusPhysicalHealthType UPalIndividualCharacterParameter::GetPhysicalHealth() const {
    return EPalStatusPhysicalHealthType::Healthful;
}

TArray<float> UPalIndividualCharacterParameter::GetPhaseHPLimitArray() const {
    return TArray<float>();
}

TArray<FName> UPalIndividualCharacterParameter::GetPassiveSkillList() {
    return TArray<FName>();
}

float UPalIndividualCharacterParameter::GetPassiveRateBySkillEffect(EPalPassiveSkillEffectType EffectType) const {
    return 0.0f;
}

float UPalIndividualCharacterParameter::GetPassiveRateByEquipment(EPalPassiveSkillEffectType EffectType) const {
    return 0.0f;
}

UPalIndividualCharacterParameter* UPalIndividualCharacterParameter::GetParentParameter() const {
    return NULL;
}

int32 UPalIndividualCharacterParameter::GetPalSoulRank() const {
    return 0;
}

FPalInstanceID UPalIndividualCharacterParameter::GetPalId() const {
    return FPalInstanceID{};
}

float UPalIndividualCharacterParameter::GetPalEnhancementStatusRate_Defense() const {
    return 0.0f;
}

float UPalIndividualCharacterParameter::GetPalEnhancementStatusRate_Attack() const {
    return 0.0f;
}

int32 UPalIndividualCharacterParameter::GetOverrideLevel() const {
    return 0;
}

EPalWeaponType UPalIndividualCharacterParameter::GetNPCWeaponType() const {
    return EPalWeaponType::None;
}

void UPalIndividualCharacterParameter::GetNickNameWithOnlineID(FString& outName) const {
}

void UPalIndividualCharacterParameter::GetNickNameByCheckBlockedUser(FString& outName) const {
}

void UPalIndividualCharacterParameter::GetNickname(FString& outName) const {
}

int32 UPalIndividualCharacterParameter::GetMeleeAttack_withBuff() const {
    return 0;
}

int32 UPalIndividualCharacterParameter::GetMeleeAttack() const {
    return 0;
}

float UPalIndividualCharacterParameter::GetMaxSanityValue() const {
    return 0.0f;
}

FFixedPoint64 UPalIndividualCharacterParameter::GetMaxHP_withBuff() const {
    return FFixedPoint64{};
}

int32 UPalIndividualCharacterParameter::GetMaxHP() const {
    return 0;
}

float UPalIndividualCharacterParameter::GetMaxFullStomach() const {
    return 0.0f;
}

TArray<EPalWazaID> UPalIndividualCharacterParameter::GetMasteredWaza() const {
    return TArray<EPalWazaID>();
}

int32 UPalIndividualCharacterParameter::GetLevel() const {
    return 0;
}

FVector UPalIndividualCharacterParameter::GetLastJumpedLocation() const {
    return FVector{};
}

APalCharacter* UPalIndividualCharacterParameter::GetIndividualActor() const {
    return NULL;
}

EPalStatusHungerType UPalIndividualCharacterParameter::GetHungerType() const {
    return EPalStatusHungerType::Default;
}

int32 UPalIndividualCharacterParameter::GetHPRank() const {
    return 0;
}

FFixedPoint64 UPalIndividualCharacterParameter::GetHP() const {
    return FFixedPoint64{};
}

EPalGroupType UPalIndividualCharacterParameter::GetGroupType() const {
    return EPalGroupType::Undefined;
}

FGuid UPalIndividualCharacterParameter::GetGroupId() const {
    return FGuid{};
}

EPalGenderType UPalIndividualCharacterParameter::GetGenderType() const {
    return EPalGenderType::None;
}

float UPalIndividualCharacterParameter::GetFullStomachRate() const {
    return 0.0f;
}

float UPalIndividualCharacterParameter::GetFullStomachDecreasingRate() const {
    return 0.0f;
}

float UPalIndividualCharacterParameter::GetFullStomach() const {
    return 0.0f;
}

int32 UPalIndividualCharacterParameter::GetFriendshipRank() const {
    return 0;
}

int32 UPalIndividualCharacterParameter::GetFriendshipPoint() const {
    return 0;
}

float UPalIndividualCharacterParameter::GetFoodStatusRate(EPalFoodStatusEffectType EffectType) const {
    return 0.0f;
}

int32 UPalIndividualCharacterParameter::GetFavoriteIndex() const {
    return 0;
}

int32 UPalIndividualCharacterParameter::GetExStatusPoint(FName StatusName) const {
    return 0;
}

int64 UPalIndividualCharacterParameter::GetExp() const {
    return 0;
}

TArray<EPalWazaID> UPalIndividualCharacterParameter::GetEquipWaza() const {
    return TArray<EPalWazaID>();
}

FPalContainerId UPalIndividualCharacterParameter::GetEquipItemContainerId() const {
    return FPalContainerId{};
}

FPalIndividualCharacterEquipItemContainerHandler UPalIndividualCharacterParameter::GetEquipItemContainerHandler() const {
    return FPalIndividualCharacterEquipItemContainerHandler{};
}

TArray<EPalWazaID> UPalIndividualCharacterParameter::GetEquipableWaza() const {
    return TArray<EPalWazaID>();
}

float UPalIndividualCharacterParameter::GetEffectFoodTimeRate_FullStomachKeep() const {
    return 0.0f;
}

float UPalIndividualCharacterParameter::GetEffectFoodTimeRate() const {
    return 0.0f;
}

FName UPalIndividualCharacterParameter::GetEffectFoodName_FullStomachKeep() const {
    return NAME_None;
}

FName UPalIndividualCharacterParameter::GetEffectFoodName() const {
    return NAME_None;
}

bool UPalIndividualCharacterParameter::GetDisableNaturalUpdate() {
    return false;
}

int32 UPalIndividualCharacterParameter::GetDefense_withBuff() const {
    return 0;
}

int32 UPalIndividualCharacterParameter::GetDefense() const {
    return 0;
}

int32 UPalIndividualCharacterParameter::GetDefenceRank() const {
    return 0;
}

EPalWorkSuitability UPalIndividualCharacterParameter::GetCurrentWorkSuitability() const {
    return EPalWorkSuitability::None;
}

bool UPalIndividualCharacterParameter::GetCurrentPhaseHPLimit(FFixedPoint64& OutPhaseHPLimit) const {
    return false;
}

float UPalIndividualCharacterParameter::GetCraftSpeedSickRate() const {
    return 0.0f;
}

int32 UPalIndividualCharacterParameter::GetCraftSpeedByWorkSuitability(const EPalWorkSuitability WorkSuitability) const {
    return 0;
}

float UPalIndividualCharacterParameter::GetCraftSpeedBuffRate(const EPalWorkSuitability WorkSuitability) const {
    return 0.0f;
}

int32 UPalIndividualCharacterParameter::GetCraftSpeed_withBuff_WorkSuitability(const EPalWorkSuitability Suitability) const {
    return 0;
}

int32 UPalIndividualCharacterParameter::GetCraftSpeed_withBuff() const {
    return 0;
}

int32 UPalIndividualCharacterParameter::GetCraftSpeed() const {
    return 0;
}

FName UPalIndividualCharacterParameter::GetCharacterID() const {
    return NAME_None;
}

TSoftClassPtr<APalCharacter> UPalIndividualCharacterParameter::GetCharacterClass() {
    return NULL;
}

EPalBaseCampWorkerEventType UPalIndividualCharacterParameter::GetBaseCampWorkerEventType() const {
    return EPalBaseCampWorkerEventType::None;
}

FGuid UPalIndividualCharacterParameter::GetBaseCampId() const {
    return FGuid{};
}

float UPalIndividualCharacterParameter::GetBaseCampCraftSpeedBuffRate() const {
    return 0.0f;
}

int32 UPalIndividualCharacterParameter::GetAttackRank() const {
    return 0;
}

int32 UPalIndividualCharacterParameter::GetArenaRankPoint() const {
    return 0;
}

EPalArenaRank UPalIndividualCharacterParameter::GetArenaRank() const {
    return EPalArenaRank::Bronze;
}

float UPalIndividualCharacterParameter::GetAffectSanityValue() const {
    return 0.0f;
}

void UPalIndividualCharacterParameter::FullRecoveryHP() {
}

void UPalIndividualCharacterParameter::EndRecuperatingInMedicalBed() {
}

void UPalIndividualCharacterParameter::EnableWorldTreeAuraPal() {
}

void UPalIndividualCharacterParameter::DecrementUnusedStatusPoint() {
}

void UPalIndividualCharacterParameter::DecreaseShieldHPByDamage(int32 Damage) {
}

void UPalIndividualCharacterParameter::ClearTransientEquipWazaOverride() {
}

void UPalIndividualCharacterParameter::ClearEquipWaza() {
}

void UPalIndividualCharacterParameter::CleanupOnRevive() {
}

bool UPalIndividualCharacterParameter::CanTargetFromAI() const {
    return false;
}

bool UPalIndividualCharacterParameter::CanAddTalentByItem(FName ItemName) const {
    return false;
}

void UPalIndividualCharacterParameter::AddPassiveSkill(FName AddSkill, FName OverrideSkill) {
}

void UPalIndividualCharacterParameter::AddHP(FFixedPoint64 PlusHP) {
}

void UPalIndividualCharacterParameter::AddFriendShip(int32 Value, bool bApplyPassiveSkill) {
}

void UPalIndividualCharacterParameter::AddEquipWaza(EPalWazaID WazaID) {
}

void UPalIndividualCharacterParameter::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPalIndividualCharacterParameter, IndividualActor);
    DOREPLIFETIME(UPalIndividualCharacterParameter, IndividualId);
    DOREPLIFETIME(UPalIndividualCharacterParameter, PhantomActorReplicateArray);
    DOREPLIFETIME(UPalIndividualCharacterParameter, bIsParts);
    DOREPLIFETIME(UPalIndividualCharacterParameter, ParentParameter);
    DOREPLIFETIME(UPalIndividualCharacterParameter, bRedirectDamage);
    DOREPLIFETIME(UPalIndividualCharacterParameter, bCanTargetFromAI);
    DOREPLIFETIME(UPalIndividualCharacterParameter, bIsInRaidArea);
    DOREPLIFETIME(UPalIndividualCharacterParameter, PalReviveSpeedMultiplier);
    DOREPLIFETIME(UPalIndividualCharacterParameter, SaveParameter);
    DOREPLIFETIME(UPalIndividualCharacterParameter, TransientEquipWazaOverride);
    DOREPLIFETIME(UPalIndividualCharacterParameter, bIsTransientWazaOverride);
    DOREPLIFETIME(UPalIndividualCharacterParameter, EquipItemContainer);
    DOREPLIFETIME(UPalIndividualCharacterParameter, BaseCampId);
    DOREPLIFETIME(UPalIndividualCharacterParameter, LastExpUpdateType);
    DOREPLIFETIME(UPalIndividualCharacterParameter, RespawnPenaltyCount);
    DOREPLIFETIME(UPalIndividualCharacterParameter, LastRespawnTime);
    DOREPLIFETIME(UPalIndividualCharacterParameter, bDeathAppliedOnLogin);
    DOREPLIFETIME(UPalIndividualCharacterParameter, bIsUncapturable);
    DOREPLIFETIME(UPalIndividualCharacterParameter, bIsForceCapturable);
    DOREPLIFETIME(UPalIndividualCharacterParameter, Debug_CurrentAIActionName);
    DOREPLIFETIME(UPalIndividualCharacterParameter, Debug_CurrentActionName);
}


