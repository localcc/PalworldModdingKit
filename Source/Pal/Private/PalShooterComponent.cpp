#include "PalShooterComponent.h"
#include "Net/UnrealNetwork.h"

UPalShooterComponent::UPalShooterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->WalkSpeedMultiplierInAim = 0.20f;
    this->WalkSpeedMultiplierInHipShoot = 0.70f;
    this->ChangeWeaponInterpTime = 0.10f;
    this->IsUseBlurUpdate = false;
    this->bIgnoreUIDelayForNextWeapon = false;
    this->bEnableCameraOnlyAimingDuringRolling = true;
    this->bIsShooting = false;
    this->bIsAltShooting = false;
    this->bIsJetpackShooting = false;
    this->bIsRequestPullTrigger = false;
    this->bIsRequestPullAltTrigger = false;
    this->bIsReloading = false;
    this->HasWeapon = NULL;
    this->CacheNextWeapon = NULL;
    this->bIsDisableShootingTemporarily = false;
    this->PullTriggerCountDown = 0.00f;
    this->PullTriggerCountDownCount = 0;
    this->ElapsedTimeSinceWeaponChange = 0.00f;
    this->OverrideWeaponType = EPalWeaponType::MAX;
    this->bUnstoppable = false;
    this->bIsHoldTrigger = false;
    this->bIsHoldAltTrigger = false;
    this->bBufferedInput = false;
    this->bPendingMeleeRepullByHold = false;
    this->bIsShootingHold = false;
    this->bIsAttachRequest = false;
    this->bChangeIsShootingPulling = false;
    this->bChangeIsShootingRelaseRequest = false;
    this->bChangeIsAltShootingPulling = false;
    this->bChangeIsAltShootingRelaseRequest = false;
    this->NPCWeapon = NULL;
    this->CurrentBulletBlurRate = 0.00f;
    this->RapidFireBlur = 0.00f;
    this->CurrentWeaponUseLeftHandIK = false;
    this->OverridePlayRateTargetMontage = NULL;
    this->WeaponCombo = NULL;
    this->CacheAnimMontage = NULL;
    this->BulletSelector = NULL;
}

void UPalShooterComponent::StopWeaponChangeAnimation() {
}

void UPalShooterComponent::StopReloadInternal() {
}

void UPalShooterComponent::StopReload_ToServer_Implementation(int32 ID) {
}

void UPalShooterComponent::StopReload_ToALL_Implementation(int32 ID) {
}

void UPalShooterComponent::StopReload() {
}

void UPalShooterComponent::StopPullTriggerAnime_forBP(bool bForceStop) {
}

void UPalShooterComponent::StartAim() {
}

bool UPalShooterComponent::ShouldCameraFollowAim() const {
    return false;
}

void UPalShooterComponent::SetUsedRightHand(FName flagName, bool bIsUsed) {
}

void UPalShooterComponent::SetUsedLeftHand(FName flagName, bool bIsUsed) {
}

void UPalShooterComponent::SetupInputComponent(UInputComponent* InputComponent) {
}

void UPalShooterComponent::SetTargetDirection_ToServer_Implementation(FVector NewTargetDirection) {
}

void UPalShooterComponent::SetTargetDirection_ByServer(FVector NewTargetDirection) {
}

void UPalShooterComponent::SetTargetDirection(const FVector& Direction) {
}

void UPalShooterComponent::SetShootingHold(bool IsHold) {
}

void UPalShooterComponent::SetRequestAiming(EPalShooterFlagContainerPriority Priority, bool IsRequest) {
}

void UPalShooterComponent::SetReloadStartRemainingBullets_ToServer_Implementation(int32 bulletNum) {
}

void UPalShooterComponent::SetOverrideWeaponType(EPalWeaponType Type) {
}

void UPalShooterComponent::SetOverrideRotationFlags(bool bUseControllerRotationYaw, bool bOrientRotationToMovement) {
}

void UPalShooterComponent::SetHiddenAttachWeapon(FName flagName, bool isHidden) {
}

void UPalShooterComponent::SetDisableWeaponForUI(bool Disable) {
}

void UPalShooterComponent::SetDisableWeaponChangeAnime(FName flagName, bool bIsUsed) {
}

void UPalShooterComponent::SetDisableShootFlag_Layered(EPalShooterFlagContainerPriority Priority, FName flagName, bool isDisable) {
}

void UPalShooterComponent::SetDisableShootFlag(FName flagName, bool isDisable) {
}

void UPalShooterComponent::SetDisableReloadFlag(FName flagName, bool isDisable) {
}

void UPalShooterComponent::SetDisableLeftHandAttachFlag(FName flagName, bool isDisable) {
}

void UPalShooterComponent::SetDisableEndAim(FName flagName, bool isDisable) {
}

void UPalShooterComponent::SetDisableChangeWeaponFlag_Layered(EPalShooterFlagContainerPriority Priority, FName flagName, bool isDisable) {
}

void UPalShooterComponent::SetDisableChangeWeaponFlag(FName flagName, bool isDisable) {
}

void UPalShooterComponent::SetDisableAimFlag_Layered(EPalShooterFlagContainerPriority Priority, FName flagName, bool isDisable) {
}

void UPalShooterComponent::SetDisableAimFlag(FName flagName, bool isDisable) {
}

void UPalShooterComponent::SetAiming(EPalShooterFlagContainerPriority Priority, bool bIsAiming) {
}

void UPalShooterComponent::ResetRequestAiming() {
}

void UPalShooterComponent::ResetOverrideWeaponType() {
}

void UPalShooterComponent::ResetOverrideRotationFlags() {
}

void UPalShooterComponent::RequestJetpackShooting(bool NewIsShooting) {
}

void UPalShooterComponent::ReloadWeaponInternal() {
}

void UPalShooterComponent::ReloadWeaponImmediate_ToServer_Implementation(int32 consumeBulletNum, UPalDynamicWeaponItemDataBase* dynamicData) {
}

void UPalShooterComponent::ReloadWeapon_ToServer_Implementation(int32 ID) {
}

void UPalShooterComponent::ReloadWeapon_ToALL_Implementation(int32 ID) {
}

void UPalShooterComponent::ReloadWeapon() {
}

void UPalShooterComponent::ReleaseTrigger() {
}

void UPalShooterComponent::ReleaseAltTrigger() {
}

void UPalShooterComponent::PullTrigger() {
}

void UPalShooterComponent::PullCancel_ToALL_Implementation(int32 ID) {
}

void UPalShooterComponent::PullAltTrigger() {
}

void UPalShooterComponent::PlayReloadMotion_ForNPC_ToALL_Implementation() {
}

float UPalShooterComponent::PlayReloadMotion_ForNPC() {
    return 0.0f;
}

void UPalShooterComponent::OnWhistleEnd() {
}

void UPalShooterComponent::OnWhistleBegin() {
}

void UPalShooterComponent::OnWeaponNotify(EWeaponNotifyType Type) {
}

void UPalShooterComponent::OnWeaponAnimationNotifyEnd(FName NotifyName, const FBranchingPointNotifyPayload& BranchingPointNotifyPayload) {
}

void UPalShooterComponent::OnWeaponAnimationNotifyBegin(FName NotifyName, const FBranchingPointNotifyPayload& BranchingPointNotifyPayload) {
}

void UPalShooterComponent::OnStartOwnerAction(const UPalActionBase* action) {
}

void UPalShooterComponent::OnShootBullet() {
}

void UPalShooterComponent::OnRollingEnd() {
}

void UPalShooterComponent::OnRollingBegin() {
}

void UPalShooterComponent::OnOwnerAnimInitialized() {
}

void UPalShooterComponent::OnLanded(UPalCharacterMovementComponent* Component, const FHitResult& Hit) {
}

void UPalShooterComponent::OnJump(UPalCharacterMovementComponent* Component) {
}

void UPalShooterComponent::OnEndReloadAnimation(UAnimMontage* Montage, bool bInterrupted) {
}

void UPalShooterComponent::OnDead(FPalDeadInfo DeadInfo) {
}

void UPalShooterComponent::OnCrouch(UPalCharacterMovementComponent* Component, bool bIsCrouch) {
}

void UPalShooterComponent::OnChangeTargetDirection() {
}

void UPalShooterComponent::OnChangeSwimming(bool IsInSwimming) {
}

void UPalShooterComponent::OnChangedBullet(const APalWeaponBase* WeaponActor, const FName& BulletItemId) {
}

void UPalShooterComponent::OnChangeClimbing(bool IsInClimbing) {
}

void UPalShooterComponent::OnChangeChangeImportance(EPalCharacterImportanceType Next) {
}

void UPalShooterComponent::NotifyBulletItemId_ToServer_Implementation(const APalWeaponBase* TargetWeapon, const FName& BulletItemId) {
}

bool UPalShooterComponent::IsShooting() const {
    return false;
}

bool UPalShooterComponent::IsRequestAiming_Layered(EPalShooterFlagContainerPriority Priority) const {
    return false;
}

bool UPalShooterComponent::IsRequestAiming() const {
    return false;
}

bool UPalShooterComponent::IsReloading() const {
    return false;
}

bool UPalShooterComponent::IsPlayShootingAnimation() const {
    return false;
}

bool UPalShooterComponent::IsJetpackShooting() const {
    return false;
}

bool UPalShooterComponent::IsHiddenAttachWeapon() {
    return false;
}

bool UPalShooterComponent::IsForceUseControllerRotationYaw() const {
    return false;
}

bool UPalShooterComponent::IsCurrentWeaponMeleeRule() const {
    return false;
}

bool UPalShooterComponent::IsCurrentWeaponMelee() const {
    return false;
}

bool UPalShooterComponent::IsCameraOnlyAiming() const {
    return false;
}

bool UPalShooterComponent::IsAltShooting() const {
    return false;
}

bool UPalShooterComponent::IsAiming_Layered(EPalShooterFlagContainerPriority Priority) const {
    return false;
}

bool UPalShooterComponent::IsAiming() const {
    return false;
}

UPalWeaponCombo* UPalShooterComponent::GetWeaponCombo() const {
    return NULL;
}

UPalWeaponBulletSelector* UPalShooterComponent::GetWeaponBulletSelector() const {
    return NULL;
}

UPalShooterAnimeAssetBase* UPalShooterComponent::GetThrowAnimAsset() {
    return NULL;
}

FVector UPalShooterComponent::GetTargetDirection() const {
    return FVector{};
}

FRotator UPalShooterComponent::GetRideCameraRotation() const {
    return FRotator{};
}

FVector UPalShooterComponent::GetRideCameraLocation() const {
    return FVector{};
}

EPalShooterFlagContainerPriority UPalShooterComponent::GetRequestAimingPriority() const {
    return EPalShooterFlagContainerPriority::Weapon;
}

FWeaponAnimationInfo UPalShooterComponent::GetPreviousWeaponAnimationInfo() const {
    return FWeaponAnimationInfo{};
}

APalWeaponBase* UPalShooterComponent::GetHasWeapon() const {
    return NULL;
}

float UPalShooterComponent::GetEffectiveAttackPlayRateWithMontageRate() const {
    return 0.0f;
}

FTransform UPalShooterComponent::GetCurrentWeaponTransformLeftHandIK() const {
    return FTransform{};
}

FWeaponAnimationInfo UPalShooterComponent::GetCurrentWeaponAnimationInfo() const {
    return FWeaponAnimationInfo{};
}

FRidingAnimationInfo UPalShooterComponent::GetCurrentRidingAnimationInfo() const {
    return FRidingAnimationInfo{};
}

float UPalShooterComponent::GetCurrentBulletBlurRate() {
    return 0.0f;
}

float UPalShooterComponent::GetChangeWeaponAnimationWeight() const {
    return 0.0f;
}

FRotator UPalShooterComponent::GetCameraRotation() const {
    return FRotator{};
}

FVector UPalShooterComponent::GetCameraLocation() const {
    return FVector{};
}

UPalShooterAnimeAssetBase* UPalShooterComponent::GetBowAnimAsset() {
    return NULL;
}

EPalShooterFlagContainerPriority UPalShooterComponent::GetAimingPriority() const {
    return EPalShooterFlagContainerPriority::Weapon;
}

void UPalShooterComponent::EndAim(bool bAllEndAim) {
}

void UPalShooterComponent::ClearJetpackGliderWeaponChangeShootBlock() {
}

void UPalShooterComponent::ChangeWeapon(APalWeaponBase* Weapon, bool bSkipLocalControlCheck) {
}

void UPalShooterComponent::ChangeIsShooting_ToServer_Implementation(int32 ID, bool NewIsShooting, bool bCanShootOnRelease, bool bRequestedThrowObject) {
}

void UPalShooterComponent::ChangeIsShooting_ToALL_Implementation(int32 ID, bool NewIsShooting, bool bCanShootOnRelease, bool bRequestedThrowObject) {
}

void UPalShooterComponent::ChangeIsShooting(bool NewIsShooting, bool bCanShootOnRelease) {
}

void UPalShooterComponent::ChangeIsJetpackShooting_ToServer_Implementation(int32 ID, bool NewIsShooting) {
}

void UPalShooterComponent::ChangeIsJetpackShooting_ToALL_Implementation(int32 ID, bool NewIsShooting) {
}

void UPalShooterComponent::ChangeIsJetpackShooting(bool NewIsShooting) {
}

void UPalShooterComponent::ChangeIsAltShooting_ToServer_Implementation(int32 ID, bool NewIsShooting, bool bCanShootOnRelease) {
}

void UPalShooterComponent::ChangeIsAltShooting_ToALL_Implementation(int32 ID, bool NewIsShooting, bool bCanShootOnRelease) {
}

void UPalShooterComponent::ChangeIsAltShooting(bool NewIsShooting, bool bCanShootOnRelease) {
}

void UPalShooterComponent::ChangeIsAiming_ToServer_Implementation(int32 ID, EPalShooterFlagContainerPriority Priority, bool NewIsAiming) {
}

void UPalShooterComponent::ChangeIsAiming_ToALL_Implementation(int32 ID, EPalShooterFlagContainerPriority Priority, bool NewIsAiming) {
}

void UPalShooterComponent::ChangeIsAiming(EPalShooterFlagContainerPriority Priority, bool NewIsAiming) {
}

void UPalShooterComponent::ChangeCombo_ToServer_Implementation(const FName& SectionName, UAnimMontage* nextMontage) {
}

void UPalShooterComponent::ChangeCombo_ToAll_Implementation(const FName& SectionName, UAnimMontage* nextMontage) {
}

bool UPalShooterComponent::CanWeaponChangeAnime() {
    return false;
}

bool UPalShooterComponent::CanUseWeapon(APalWeaponBase* Weapon) const {
    return false;
}

bool UPalShooterComponent::CanUseRightHand() const {
    return false;
}

bool UPalShooterComponent::CanUseLeftHand() const {
    return false;
}

bool UPalShooterComponent::CanShoot() const {
    return false;
}

bool UPalShooterComponent::CanReload() const {
    return false;
}

bool UPalShooterComponent::CanLeftHandAttach() const {
    return false;
}

bool UPalShooterComponent::CanChangeNextWeapon_Layered(EPalShooterFlagContainerPriority Priority) const {
    return false;
}

bool UPalShooterComponent::CanChangeNextWeapon() const {
    return false;
}

bool UPalShooterComponent::CanAutoAim() const {
    return false;
}

bool UPalShooterComponent::CanAltFire() const {
    return false;
}

bool UPalShooterComponent::CanAim() const {
    return false;
}

void UPalShooterComponent::BowPullAnimeEnd() {
}

void UPalShooterComponent::AttachWeapon_ForPartnerSkillPalWeapon_ToAll_Implementation(APalWeaponBase* Weapon) {
}

void UPalShooterComponent::AttachWeapon_ForNPC_ToAll_Implementation(bool IsNotNull) {
}

void UPalShooterComponent::AttachWeapon(APalWeaponBase* Weapon, bool bSkipLocalControlCheck) {
}

void UPalShooterComponent::AddRapidFireBlur() {
}

void UPalShooterComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPalShooterComponent, targetDirection);
    DOREPLIFETIME(UPalShooterComponent, CameraRotation);
    DOREPLIFETIME(UPalShooterComponent, RideCameraRotation);
    DOREPLIFETIME(UPalShooterComponent, RandomStream);
    DOREPLIFETIME(UPalShooterComponent, TimedRandomStream);
}


