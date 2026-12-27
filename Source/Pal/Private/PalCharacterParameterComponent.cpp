#include "PalCharacterParameterComponent.h"
#include "Net/UnrealNetwork.h"

UPalCharacterParameterComponent::UPalCharacterParameterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsCooping = false;
    this->bIsEnableSendReticleTarget = false;
    this->bIsEnableMuteki = false;
    this->bIsDisableSummonWeapon = false;
    this->bIsDisableDyingCountdown = false;
    this->bIsInfinitySP = false;
    this->IsSPOverheat = false;
    this->bIsHyperArmor = false;
    this->bIsDebugMuteki = false;
    this->bIsDebugScarecrow = false;
    this->DebugScarecrow_Level = 1;
    this->DebugScarecrow_Defense = 1;
    this->ElementType1 = EPalElementType::None;
    this->ElementType2 = EPalElementType::None;
    this->IsOverrideTarget = false;
    this->bIsOverrideDefenceTarget = false;
    this->Trainer = NULL;
    this->bIsOtomoStandbyAI = false;
    this->OtomoPal = NULL;
    this->IndividualHandle = NULL;
    this->IndividualParameter = NULL;
    this->IsStun = false;
    this->IsRagdollGetupAomukeOrLeft = false;
    this->IsEnableSpeedCollision = true;
    this->IsCanSneakAttacked = false;
    this->IsFriendBulletIgnore = false;
    this->BiologicalGrade = 0;
    this->IsPredator = false;
    this->IsEdible = true;
    this->DamageUpElement_ByElementStatus = EPalElementType::None;
    this->DamageDownElement_ByElementStatus = EPalElementType::None;
    this->IsDarknessRandomAttack = false;
    this->AttackUp = 0;
    this->AttackDown = 0;
    this->DefenseUp = 0;
    this->IsSleepAction = false;
    this->IsDisableOtomoReturnEffect = false;
    this->IsPendingMeatCutDeath = false;
    this->MaxHPRate_ForTowerBoss = 1.00f;
    this->AdditionalEnemyMaxHPRate = 1.00f;
    this->AdditionalEnemyReceiveDamageRate = 1.00f;
    this->AdditionalEnemyInflictDamageRate = 1.00f;
    this->MaxSPBuffRate = 1.00f;
    this->bIsPreCooping = false;
    this->bRespawnedWaitTeleport = false;
    this->bIsUseGroundRayCast = true;
    this->BaseCampWorkerOrderType = EPalMapBaseCampWorkerOrderType::Work;
    this->bBaseCampWorkerAttackableFriend = false;
    this->bBeingSleptOnSide = false;
    this->WorkType = EPalWorkType::None;
    this->bAppliedBaseCampWorkerInitialized = false;
    this->WorkingState = EPalWorkWorkerWorkingState::Wait;
    this->bBeingRescued = false;
    this->DyingHP = 0.00f;
    this->DyingMaxHP = 100.00f;
    this->ItemContainer = NULL;
    this->IsCapturedProcessing = false;
    this->PlayerLastPreFTLocationOverriding = false;
    this->CanDropItem = false;
    this->IsImmortality = false;
    this->bIsHPFixed = false;
    this->IsMimicryMode = false;
    this->bIsAttackNonCriminal = false;
    this->OtomoAttackStopJudge = NULL;
}

void UPalCharacterParameterComponent::ZeroDyingHP_ToServer_Implementation() {
}

void UPalCharacterParameterComponent::ZeroDyingHP() {
}

void UPalCharacterParameterComponent::SubDyingHP(float SubHP) {
}

void UPalCharacterParameterComponent::SetupBiologicalGradeFromDatabase() {
}

void UPalCharacterParameterComponent::SetTrainer(APalCharacter* inTrainer) {
}

void UPalCharacterParameterComponent::SetSP(FFixedPoint64 NewSP) {
}

void UPalCharacterParameterComponent::SetReticleTarget_ToServer_Implementation(AActor* Actor) {
}

void UPalCharacterParameterComponent::SetRagdollGetupAomukeOrLeft(bool IsAomukeOrLeft) {
}

void UPalCharacterParameterComponent::SetPlayerLastPreFTLocation(const FVector& Location) {
}

void UPalCharacterParameterComponent::SetOverrideTargetLocation_ToServer_Implementation(FVector TargetLocation) {
}

void UPalCharacterParameterComponent::SetOverrideTargetLocation(FVector TargetLocation) {
}

void UPalCharacterParameterComponent::SetOverrideDefenceTargetLocation(FVector TargetLocation) {
}

void UPalCharacterParameterComponent::SetOtomoLastActiveLocation(const FVector& Location) {
}

void UPalCharacterParameterComponent::SetMuteki(FName flagName, bool IsEnable) {
}

void UPalCharacterParameterComponent::SetMP(FFixedPoint64 NewMP) {
}

void UPalCharacterParameterComponent::SetMaxSP(FFixedPoint64 NewMaxSP) {
}

void UPalCharacterParameterComponent::SetMaxMP(FFixedPoint64 NewMaxMP) {
}

void UPalCharacterParameterComponent::SetIsOverrideTarget_ToServer_Implementation(int32 ID, bool IsOverride) {
}

void UPalCharacterParameterComponent::SetIsOverrideTarget_ToALL_Implementation(int32 ID, bool IsOverride) {
}

void UPalCharacterParameterComponent::SetIsOverrideTarget_Innner(bool IsOverride) {
}

void UPalCharacterParameterComponent::SetIsOverrideTarget(bool IsOverride) {
}

void UPalCharacterParameterComponent::SetIsCapturedProcessing(bool IsCaptureProcess) {
}

void UPalCharacterParameterComponent::SetHP(FFixedPoint64 NewHP) {
}

void UPalCharacterParameterComponent::SetEnableSendReticleTarget(FName flagName, bool IsEnable) {
}

void UPalCharacterParameterComponent::SetElementTypeFromDatabase(APalCharacter* InCharacter) {
}

void UPalCharacterParameterComponent::SetDisableSummonWeapon(FName flagName, bool isDisable) {
}

void UPalCharacterParameterComponent::SetDisableNaturalHealing_Component(FName Key, bool Disable) {
}

void UPalCharacterParameterComponent::SetDisableCreateUNKO(FName flagName, bool isDisable) {
}

void UPalCharacterParameterComponent::SetCoopingFlag(bool IsEnable) {
}

void UPalCharacterParameterComponent::ReviveFromDying() {
}

void UPalCharacterParameterComponent::ResetSP() {
}

void UPalCharacterParameterComponent::ResetOverrideDefenceTarget() {
}

void UPalCharacterParameterComponent::ResetDyingHP() {
}

void UPalCharacterParameterComponent::RemoveTrapMovingPanel(AActor* TrapActor) {
}

void UPalCharacterParameterComponent::RemoveTrapLegHold(AActor* TrapActor) {
}

void UPalCharacterParameterComponent::RecordRescueStarted(const AActor* Rescuer) {
}

void UPalCharacterParameterComponent::OnTrapActorEndPlay(AActor* TrapActor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason) {
}

void UPalCharacterParameterComponent::OnSlipDamage(const FPalDamageResult& DamageResult) {
}

void UPalCharacterParameterComponent::OnRep_WorkAssignId() {
}

void UPalCharacterParameterComponent::OnRep_Trainer() {
}

void UPalCharacterParameterComponent::OnRep_PossessStaticItemId() {
}

void UPalCharacterParameterComponent::OnRep_ItemContainer() {
}

void UPalCharacterParameterComponent::OnRep_IsCapturedProcessing() {
}

void UPalCharacterParameterComponent::OnRep_IndividualParameter() {
}

void UPalCharacterParameterComponent::OnInitializedCharacter(APalCharacter* OwnerCharacter) {
}

void UPalCharacterParameterComponent::OnInitialize_AfterSetIndividualParameter(APalCharacter* Character) {
}

void UPalCharacterParameterComponent::OnDamage(const FPalDamageResult DamageResult) {
}

void UPalCharacterParameterComponent::Multicast_DecreaseAllActiveSkillCoolDownByRate_Implementation(float Rate) {
}

bool UPalCharacterParameterComponent::IsStatusHitActive(const FPalStatusHit& StatusHit) {
    return false;
}

bool UPalCharacterParameterComponent::IsRespawnedWaitTeleport() const {
    return false;
}

bool UPalCharacterParameterComponent::IsPlayersOtomo() const {
    return false;
}

bool UPalCharacterParameterComponent::IsPlayerLastPreFTLocationValid() const {
    return false;
}

bool UPalCharacterParameterComponent::IsPartBroken() const {
    return false;
}

bool UPalCharacterParameterComponent::IsOverrideDefenceTarget() const {
    return false;
}

bool UPalCharacterParameterComponent::IsOtomoStandbyAI() const {
    return false;
}

bool UPalCharacterParameterComponent::IsOtomo() const {
    return false;
}

bool UPalCharacterParameterComponent::IsMuteki() {
    return false;
}

bool UPalCharacterParameterComponent::IsLive() const {
    return false;
}

bool UPalCharacterParameterComponent::IsInfinitySP() const {
    return false;
}

bool UPalCharacterParameterComponent::IsInactiveOtomo() const {
    return false;
}

bool UPalCharacterParameterComponent::IsHyperArmor() const {
    return false;
}

bool UPalCharacterParameterComponent::IsHittingLava() const {
    return false;
}

bool UPalCharacterParameterComponent::IsDyingHPZero() const {
    return false;
}

bool UPalCharacterParameterComponent::IsDyingHPMax() const {
    return false;
}

bool UPalCharacterParameterComponent::IsDying() const {
    return false;
}

bool UPalCharacterParameterComponent::IsDisableSummonWeapon() const {
    return false;
}

bool UPalCharacterParameterComponent::IsDisableDyingCountdown() const {
    return false;
}

bool UPalCharacterParameterComponent::IsDead() const {
    return false;
}

bool UPalCharacterParameterComponent::IsCooping() const {
    return false;
}

bool UPalCharacterParameterComponent::IsAssignedToAnyWork() const {
    return false;
}

bool UPalCharacterParameterComponent::IsAssignedFixed() const {
    return false;
}

bool UPalCharacterParameterComponent::HasFloorPhysMaterial() const {
    return false;
}

bool UPalCharacterParameterComponent::HasElementType(const EPalElementType ElementType) const {
    return false;
}

FGuid UPalCharacterParameterComponent::GetWorkId() const {
    return FGuid{};
}

UPalWorkAssign* UPalCharacterParameterComponent::GetWorkAssign() const {
    return NULL;
}

UPalWorkBase* UPalCharacterParameterComponent::GetWork() const {
    return NULL;
}

FPalStatusHit UPalCharacterParameterComponent::GetStatusHit(EPalStatusHitType StatusHitType) const {
    return FPalStatusHit{};
}

FFixedPoint64 UPalCharacterParameterComponent::GetSP() {
    return FFixedPoint64{};
}

int32 UPalCharacterParameterComponent::GetShotAttack() {
    return 0;
}

float UPalCharacterParameterComponent::GetSanity() {
    return 0.0f;
}

AActor* UPalCharacterParameterComponent::GetReticleTargetActor() {
    return NULL;
}

bool UPalCharacterParameterComponent::GetRagdollGetupAomukeOrLeft() const {
    return false;
}

float UPalCharacterParameterComponent::GetRadius() const {
    return 0.0f;
}

FVector UPalCharacterParameterComponent::GetPlayerLastPreFTLocation() const {
    return FVector{};
}

FVector UPalCharacterParameterComponent::GetOverrideTargetLocation_ConsiderRide() {
    return FVector{};
}

FVector UPalCharacterParameterComponent::GetOverrideDefenceTargetLocation() const {
    return FVector{};
}

FVector UPalCharacterParameterComponent::GetOtomoLastActiveLocation() const {
    return FVector{};
}

UPalOtomoAttackStopJudgeByBallList* UPalCharacterParameterComponent::GetOtomoAttackStopJudge() {
    return NULL;
}

void UPalCharacterParameterComponent::GetNickNameWithOnlineID(FString& outName) {
}

void UPalCharacterParameterComponent::GetNickNamebyByCheckBlockedUser(FString& outName) {
}

void UPalCharacterParameterComponent::GetNickname(FString& outName) {
}

FFixedPoint64 UPalCharacterParameterComponent::GetMP() {
    return FFixedPoint64{};
}

int32 UPalCharacterParameterComponent::GetMeleeAttack() {
    return 0;
}

FFixedPoint64 UPalCharacterParameterComponent::GetMaxSP() {
    return FFixedPoint64{};
}

float UPalCharacterParameterComponent::GetMaxSanity() {
    return 0.0f;
}

FFixedPoint64 UPalCharacterParameterComponent::GetMaxMP() {
    return FFixedPoint64{};
}

FFixedPoint64 UPalCharacterParameterComponent::GetMaxHP() {
    return FFixedPoint64{};
}

float UPalCharacterParameterComponent::GetMaxFullStomach() {
    return 0.0f;
}

FGuid UPalCharacterParameterComponent::GetMapObjectInstanceIdApproachTo() const {
    return FGuid{};
}

int32 UPalCharacterParameterComponent::GetLevel() {
    return 0;
}

int32 UPalCharacterParameterComponent::GetLegHoldResistLevel() {
    return 0;
}

bool UPalCharacterParameterComponent::GetIsCapturedProcessing() {
    return false;
}

UPalIndividualCharacterParameter* UPalCharacterParameterComponent::GetIndividualParameter() const {
    return NULL;
}

float UPalCharacterParameterComponent::GetHPRate() {
    return 0.0f;
}

FFixedPoint64 UPalCharacterParameterComponent::GetHP() const {
    return FFixedPoint64{};
}

FHitResult UPalCharacterParameterComponent::GetHitGroundResult() const {
    return FHitResult{};
}

float UPalCharacterParameterComponent::GetFullStomach() {
    return 0.0f;
}

TEnumAsByte<EPhysicalSurface> UPalCharacterParameterComponent::GetFloorPhisicalSurface() const {
    return SurfaceType_Default;
}

FVector UPalCharacterParameterComponent::GetFloorLocation() const {
    return FVector{};
}

UPrimitiveComponent* UPalCharacterParameterComponent::GetFloorComponent() const {
    return NULL;
}

int32 UPalCharacterParameterComponent::GetDefense() {
    return 0;
}

int32 UPalCharacterParameterComponent::GetCraftSpeed_WorkSuitability(const EPalWorkSuitability WorkSuitability) {
    return 0;
}

int32 UPalCharacterParameterComponent::GetCraftSpeed() {
    return 0;
}

float UPalCharacterParameterComponent::GetCapsuleRadius() const {
    return 0.0f;
}

FGuid UPalCharacterParameterComponent::GetBaseCampId() const {
    return FGuid{};
}

bool UPalCharacterParameterComponent::CanTargetFromAI() const {
    return false;
}

void UPalCharacterParameterComponent::AddTrapMovingPanel(AActor* TrapActor) {
}

void UPalCharacterParameterComponent::AddTrapLegHold(AActor* TrapActor) {
}

void UPalCharacterParameterComponent::AddHPByRate_ToServer_Implementation(float Rate) {
}

void UPalCharacterParameterComponent::AddHPByRate(float Rate) {
}

void UPalCharacterParameterComponent::AddHP_ToServer_Implementation(FFixedPoint64 NewAddHP) {
}

void UPalCharacterParameterComponent::AddHP(FFixedPoint64 PlusHP) {
}

void UPalCharacterParameterComponent::AddDyingHP(float NewAddHP) {
}

void UPalCharacterParameterComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPalCharacterParameterComponent, bIsCooping);
    DOREPLIFETIME(UPalCharacterParameterComponent, bIsEnableSendReticleTarget);
    DOREPLIFETIME(UPalCharacterParameterComponent, bIsEnableMuteki);
    DOREPLIFETIME(UPalCharacterParameterComponent, bIsDisableSummonWeapon);
    DOREPLIFETIME(UPalCharacterParameterComponent, bIsDisableDyingCountdown);
    DOREPLIFETIME(UPalCharacterParameterComponent, OverrideTargetLocation);
    DOREPLIFETIME(UPalCharacterParameterComponent, OtomoLastActiveLocation);
    DOREPLIFETIME(UPalCharacterParameterComponent, PlayerLastPreFTLocation);
    DOREPLIFETIME(UPalCharacterParameterComponent, Trainer);
    DOREPLIFETIME(UPalCharacterParameterComponent, bIsOtomoStandbyAI);
    DOREPLIFETIME(UPalCharacterParameterComponent, IndividualParameter);
    DOREPLIFETIME(UPalCharacterParameterComponent, IsCanSneakAttacked);
    DOREPLIFETIME(UPalCharacterParameterComponent, IsFriendBulletIgnore);
    DOREPLIFETIME(UPalCharacterParameterComponent, MaxHPRate_ForTowerBoss);
    DOREPLIFETIME(UPalCharacterParameterComponent, AdditionalEnemyMaxHPRate);
    DOREPLIFETIME(UPalCharacterParameterComponent, AdditionalEnemyReceiveDamageRate);
    DOREPLIFETIME(UPalCharacterParameterComponent, AdditionalEnemyInflictDamageRate);
    DOREPLIFETIME(UPalCharacterParameterComponent, bBeingSleptOnSide);
    DOREPLIFETIME(UPalCharacterParameterComponent, WorkAssignId);
    DOREPLIFETIME(UPalCharacterParameterComponent, WorkType);
    DOREPLIFETIME(UPalCharacterParameterComponent, WorkingState);
    DOREPLIFETIME(UPalCharacterParameterComponent, PossessStaticItemId);
    DOREPLIFETIME(UPalCharacterParameterComponent, bBeingRescued);
    DOREPLIFETIME(UPalCharacterParameterComponent, DyingHP);
    DOREPLIFETIME(UPalCharacterParameterComponent, DyingMaxHP);
    DOREPLIFETIME(UPalCharacterParameterComponent, ItemContainer);
    DOREPLIFETIME(UPalCharacterParameterComponent, IsCapturedProcessing);
    DOREPLIFETIME(UPalCharacterParameterComponent, PlayerLastPreFTLocationOverriding);
    DOREPLIFETIME(UPalCharacterParameterComponent, IsImmortality);
    DOREPLIFETIME(UPalCharacterParameterComponent, bIsHPFixed);
    DOREPLIFETIME(UPalCharacterParameterComponent, UnreachableMapObjectRepInfoArray);
}


