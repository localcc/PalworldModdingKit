#include "PalCharacter.h"
#include "Components/SphereComponent.h"
#include "Net/UnrealNetwork.h"
#include "PalActionComponent.h"
#include "PalAnimNotifyParameterComponent.h"
#include "PalCharacterAroundInfoCollectorComponent.h"
#include "PalCharacterCameraComponent.h"
#include "PalCharacterMovementComponent.h"
#include "PalCharacterParameterComponent.h"
#include "PalDamageReactionComponent.h"
#include "PalFootIKComponent.h"
#include "PalLookAtComponent.h"
#include "PalPassiveSkillComponent.h"
#include "PalShooterSpringArmComponent.h"
#include "PalSkeletalMeshComponent.h"
#include "PalStaticCharacterParameterComponent.h"
#include "PalStatusComponent.h"
#include "PalVisualEffectComponent.h"

APalCharacter::APalCharacter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UPalSkeletalMeshComponent>(TEXT("CharacterMesh0")).SetDefaultSubobjectClass<UPalCharacterMovementComponent>(TEXT("CharMoveComp"))) {
    this->UpdateGroundInterval = 1.00f;
    this->ActionComponent = CreateDefaultSubobject<UPalActionComponent>(TEXT("ActionComponent"));
    this->CharacterParameterComponent = CreateDefaultSubobject<UPalCharacterParameterComponent>(TEXT("CharacterParameterComponent"));
    this->StaticCharacterParameterComponent = CreateDefaultSubobject<UPalStaticCharacterParameterComponent>(TEXT("StaticCharacterParameterComponent"));
    this->DamageReactionComponent = CreateDefaultSubobject<UPalDamageReactionComponent>(TEXT("DamageReactionComponent"));
    this->StatusComponent = CreateDefaultSubobject<UPalStatusComponent>(TEXT("StatusComponent"));
    this->CameraBoom = CreateDefaultSubobject<UPalShooterSpringArmComponent>(TEXT("CameraBoom"));
    this->FollowCamera = CreateDefaultSubobject<UPalCharacterCameraComponent>(TEXT("FollowCamera"));
    this->LookAtComponent = CreateDefaultSubobject<UPalLookAtComponent>(TEXT("LookAtComponent"));
    this->NavInvokerComponent = NULL;
    this->FootIKComponent = CreateDefaultSubobject<UPalFootIKComponent>(TEXT("FootIKComponent"));
    this->VisualEffectComponent = CreateDefaultSubobject<UPalVisualEffectComponent>(TEXT("VisualEffectComponent"));
    this->PassiveSkillComponent = CreateDefaultSubobject<UPalPassiveSkillComponent>(TEXT("PassiveSkillComponent"));
    this->HUDComponent = NULL;
    this->AnimNotifyComponent = CreateDefaultSubobject<UPalAnimNotifyParameterComponent>(TEXT("AnimNotifyComponent"));
    this->AroundInfoCollectorComponent = CreateDefaultSubobject<UPalCharacterAroundInfoCollectorComponent>(TEXT("AroundInfoCollectorComponent"));
    this->RagdollInteractiveSphere = CreateDefaultSubobject<USphereComponent>(TEXT("RagdollInteractiveSphere"));
    this->bIsNeutralGroup = false;
    this->bUseActorNetCullDistance = false;
    this->EmissionCorrectionTimeCurve = NULL;
    this->bIsBattleMode = false;
    this->bIgnoreChangeBattleModeFlag = false;
    this->bIsTalkMode = false;
    this->FlyMeshHeightCtrlComponent = NULL;
    this->bIsPalActiveActor = true;
    this->bEnableDungeonLightingChannel2 = false;
    this->bIsOtomoCollision = false;
    this->bIsLocalInitialized = false;
    this->bIsDisable_ChangeTickInterval_ByImportance = false;
    this->bIsPart = false;
    this->bUseCustomAutoAimTarget = false;
    this->bKeepImportanceByVolume = false;
    this->ImportanceType = EPalCharacterImportanceType::Near;
    this->CurrentAirDashCount = 0;
    this->bUseBodyPartsCollisionProfileNameBaseCamp = false;
    this->bUseNoCollisionForBaseCampSpecialWorker = false;
    this->AroundInfoCollectorComponent->SetupAttachment(RootComponent);
    this->CameraBoom->SetupAttachment(RootComponent);
    this->FollowCamera->SetupAttachment(CameraBoom);
    const FProperty* p_Mesh = GetClass()->FindPropertyByName("Mesh");
    (*p_Mesh->ContainerPtrToValuePtr<USkeletalMeshComponent*>(this))->SetupAttachment(RootComponent);
    this->RagdollInteractiveSphere->SetupAttachment(RootComponent);
}

void APalCharacter::UpdateGroundRayCast(bool bImmediateApply) {
}

void APalCharacter::UpdateCharacterEmissionOnMinutesChange() {
}

void APalCharacter::UnbindOnCompleteInitializeParameterDelegate(EPalCharacterCompleteDelegatePriority Priority, const FPalOnCharacterCompleteInitializeParameter& Event) {
}

void APalCharacter::SetVisibleHandAttachMesh(bool Active) {
}

void APalCharacter::SetVisibleCharacterMesh(bool Active) {
}

void APalCharacter::SetRideMeshTranslationOffset(FVector InNewRideMeshTranslationOffset) {
}

void APalCharacter::SetOtomoCollisionProfile_Implementation(bool IsOtomoCollision) {
}

void APalCharacter::SetLocalHiddenForCutscene(bool bHide) {
}

void APalCharacter::SetDisableChangeIntervalByImportance(FName flagName, bool isDisable) {
}

void APalCharacter::SetActiveCollisionMovement(bool Active) {
}

void APalCharacter::SetActiveActorStayVisible_Implementation(bool Active) {
}

void APalCharacter::SetActiveActor_Implementation(bool Active) {
}

void APalCharacter::RPCDummy_Implementation() {
}

void APalCharacter::ResetTickInterval() {
}

void APalCharacter::ResetFacialOnRevive_ToAll_Implementation() {
}

void APalCharacter::RequestPlayCosmeticMontage_ToServer_Implementation(UAnimMontage* Montage, float PlayRate) {
}

void APalCharacter::RequestJump() {
}

void APalCharacter::RequestExplosiveSporeNullify_Implementation(APalExplosiveSporePawnBase* SporePawn) {
}

void APalCharacter::RequestExplosiveSporeHit_Implementation(APalExplosiveSporePawnBase* SporePawn) {
}

void APalCharacter::RequestExecuteTickNextFrameForAction() {
}

void APalCharacter::ReplaceCurrentReservedMontage_WithPlayRate(UAnimMontage* ReservedMontage, UAnimMontage* NewMontage, float PlayRate) {
}

void APalCharacter::RefreshDungeonLightingChannels() {
}

void APalCharacter::PlayCosmeticMontageWithRootMotionScale_ToAll_Implementation(UAnimMontage* Montage, float PlayRate, float ScaleStartTime, float ScaleEndTime, FVector RootMotionScale) {
}

void APalCharacter::PlayCosmeticMontage_ToAll_Implementation(UAnimMontage* Montage, float PlayRate) {
}

void APalCharacter::Play2Montage_WithPlayRate(UAnimMontage* firstMontage, UAnimMontage* nextMontage, float PlayRate) {
}

void APalCharacter::Play2Montage(UAnimMontage* firstMontage, UAnimMontage* nextMontage) {
}

void APalCharacter::OnTeleport_ToClient_Implementation(const FVector& Location, const FQuat& Rotation) {
}

void APalCharacter::OnRep_RootCollisionProfileName() {
}

void APalCharacter::OnRep_KeepImportanceByVolume() {
}

void APalCharacter::OnRep_IsPalActiveActor(bool PrevIsActiveActor) {
}

void APalCharacter::OnRep_IsOtomoCollision(bool PrevbIsOtomoCollision) {
}

void APalCharacter::OnRep_EnableDungeonLightingChannel2() {
}

void APalCharacter::OnRep_bUseNoCollisionForBaseCampSpecialWorker() {
}

void APalCharacter::OnRep_bUseBodyPartsCollisionProfileNameBaseCamp() {
}

void APalCharacter::OnOverlapEndByAroundInfo(AActor* OtherActor) {
}

void APalCharacter::OnOverlapBeginByAroundInfo(AActor* OtherActor) {
}

void APalCharacter::OnMovedToFieldFromStageInClient(APalPlayerState* InPlayerState, const FPalStageInstanceId& InStageInstanceId) {
}

void APalCharacter::OnMovedIntoStageInClient(APalPlayerState* InPlayerState, const FPalStageInstanceId& InStageInstanceId) {
}

void APalCharacter::OnJump(UPalCharacterMovementComponent* Component) {
}

void APalCharacter::OnDeadCharacter(FPalDeadInfo DeadInfo) {
}

void APalCharacter::OnDamageReaction(FPalDamageRactionInfo ReactionInfo) {
}

void APalCharacter::OnChangeWetnessStatus(bool IsSwim) {
}

void APalCharacter::NotifyStillInWorldTriggered_ToClient_Implementation() {
}

void APalCharacter::LocalInitialized() {
}

void APalCharacter::LaunchRecovery_ToAll_Implementation(FVector_NetQuantize10 LaunchVelocity) {
}

bool APalCharacter::IsUseCustomAutoAimTarget() const {
    return false;
}

bool APalCharacter::IsPreCooping() const {
    return false;
}

bool APalCharacter::IsPart() const {
    return false;
}

bool APalCharacter::IsNoCollisionForBaseCampSpecialWorker() const {
    return false;
}

bool APalCharacter::IsLocalHiddenForCutscene() const {
    return false;
}

bool APalCharacter::IsInitialized() const {
    return false;
}

bool APalCharacter::IsCooping() const {
    return false;
}

bool APalCharacter::IsAllActiveSkillCooldownFinished() const {
    return false;
}

bool APalCharacter::IsActiveSkillCooldownFinished(const EPalWazaID WazaID) const {
    return false;
}


FName APalCharacter::GetUICaptureCharacterIDOverride_Implementation() const {
    return NAME_None;
}

bool APalCharacter::GetTalkMode() const {
    return false;
}

FVector APalCharacter::GetRideMeshTranslationOffset() const {
    return FVector{};
}

UPalCharacterMovementComponent* APalCharacter::GetPalCharacterMovementComponent() const {
    return NULL;
}

TSoftObjectPtr<UNiagaraSystem> APalCharacter::GetOverrideSleepFX() const {
    return NULL;
}


UPalSkeletalMeshComponent* APalCharacter::GetMainMesh() const {
    return NULL;
}

FVector APalCharacter::GetHPGaugeLocation_Implementation() const {
    return FVector{};
}


UAnimMontage* APalCharacter::GetCurrentReservedMontage() const {
    return NULL;
}

UPalCharacterParameterComponent* APalCharacter::GetCharacterParameterComponent() const {
    return NULL;
}

bool APalCharacter::GetCharacterCustomState_Implementation(const int32 CustomQueryIndex) const {
    return false;
}

bool APalCharacter::GetBattleMode() const {
    return false;
}

bool APalCharacter::GetActiveActorFlag() const {
    return false;
}

UPalActionComponent* APalCharacter::GetActionComponent() const {
    return NULL;
}

void APalCharacter::ForceResetJumpState() {
}

void APalCharacter::FixSleepingLocation_ToAll_Implementation(const FTransform& SleepTransform) {
}

void APalCharacter::ClearRagdollForBaseCampResurrect_ToAll_Implementation() {
}

void APalCharacter::ChangeWantFood_ToAll_Implementation(bool IsWantFood, bool IsExistFood) {
}

void APalCharacter::ChangeTalkModeFlag_ToAll_Implementation(bool IsTalk) {
}

void APalCharacter::ChangeBattleModeFlag_ToAll_Implementation(bool IsBattle) {
}

void APalCharacter::ChangeBattleModeFlag(bool IsBattle) {
}

bool APalCharacter::CancelDeathActionOnRevive() {
    return false;
}

void APalCharacter::BroadcastOnCompleteInitializeParameter() {
}

void APalCharacter::BindOnCompleteInitializeParameterDelegate(EPalCharacterCompleteDelegatePriority Priority, const FPalOnCharacterCompleteInitializeParameter& Event) {
}

void APalCharacter::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APalCharacter, bIsNeutralGroup);
    DOREPLIFETIME(APalCharacter, Rep_LastInputVector);
    DOREPLIFETIME(APalCharacter, bIsPalActiveActor);
    DOREPLIFETIME(APalCharacter, bEnableDungeonLightingChannel2);
    DOREPLIFETIME(APalCharacter, bIsOtomoCollision);
    DOREPLIFETIME(APalCharacter, bKeepImportanceByVolume);
    DOREPLIFETIME(APalCharacter, RootCollisionProfileName);
    DOREPLIFETIME(APalCharacter, bUseBodyPartsCollisionProfileNameBaseCamp);
    DOREPLIFETIME(APalCharacter, bUseNoCollisionForBaseCampSpecialWorker);
}


