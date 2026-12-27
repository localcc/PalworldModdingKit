#include "PalPartnerSkillPassiveSkill.h"

UPalPartnerSkillPassiveSkill::UPalPartnerSkillPassiveSkill() {
    this->isReserving = true;
    this->bIsRestricted = false;
    this->bRequireWorkerWorkingPassiveSkill = false;
    this->bIsWorking = false;
    this->bIsBoundToTimeChange = false;
    this->CurrentRank = 0;
}

void UPalPartnerSkillPassiveSkill::OnWorkerAssignChanged(UPalCharacterParameterComponent* Parameter) {
}

void UPalPartnerSkillPassiveSkill::OnUpdateOtomoSlotWithActor(int32 SlotIndex, UPalIndividualCharacterHandle* LastHandle) {
}

void UPalPartnerSkillPassiveSkill::OnUpdateOtomoHolder(APalCharacter* Character) {
}

void UPalPartnerSkillPassiveSkill::OnUpdateInventoryContainer() {
}

void UPalPartnerSkillPassiveSkill::OnUpdateCurrentGround(TEnumAsByte<EPhysicalSurface> GroundType) {
}

void UPalPartnerSkillPassiveSkill::OnUpdateBaseCampId(const FGuid& BaseCampId) {
}

void UPalPartnerSkillPassiveSkill::OnStartRide(AActor* RideActor) {
}

void UPalPartnerSkillPassiveSkill::OnStartPassiveSkillEffect(EPalPassiveSkillEffectType EffectType, float Value) {
}

void UPalPartnerSkillPassiveSkill::OnRideInactivated() {
}

void UPalPartnerSkillPassiveSkill::OnRideActivated() {
}

void UPalPartnerSkillPassiveSkill::OnReserveInactivated() {
}

void UPalPartnerSkillPassiveSkill::OnReserveActivated() {
}

void UPalPartnerSkillPassiveSkill::OnRemoveWorker(UPalIndividualCharacterHandle* RemoveCharacterHandle) {
}

void UPalPartnerSkillPassiveSkill::OnInactivatedAsWorker() {
}

void UPalPartnerSkillPassiveSkill::OnInactivatedAsOtomoHolder() {
}

void UPalPartnerSkillPassiveSkill::OnInactivatedAsOtomo() {
}

void UPalPartnerSkillPassiveSkill::OnGetOffRide(AActor* RideActor) {
}

void UPalPartnerSkillPassiveSkill::OnEndPassiveSkillEffect(EPalPassiveSkillEffectType EffectType) {
}

void UPalPartnerSkillPassiveSkill::OnChangeSprint(UPalCharacterMovementComponent* Component, bool IsInSprint) {
}

void UPalPartnerSkillPassiveSkill::OnChangeOtomoActive(APalCharacter* Otomo, bool IsActive) {
}

void UPalPartnerSkillPassiveSkill::OnChangeFlyDash(UPalCharacterMovementComponent* Component, bool IsInFlyDash) {
}

void UPalPartnerSkillPassiveSkill::OnChangeDisablePassiveSkill(bool isDisable, bool IsAllReset) {
}

void UPalPartnerSkillPassiveSkill::OnChangeDayTime() {
}

void UPalPartnerSkillPassiveSkill::OnChangeDashSwim(UPalCharacterMovementComponent* Component, bool IsInDashSwim) {
}

void UPalPartnerSkillPassiveSkill::OnChangeBattleMode(bool bIsBattleMode) {
}

void UPalPartnerSkillPassiveSkill::OnAddNewWorker(UPalIndividualCharacterHandle* AddCharacterHandle) {
}

void UPalPartnerSkillPassiveSkill::OnActivatedAsWorker() {
}

void UPalPartnerSkillPassiveSkill::OnActivatedAsOtomoHolder() {
}

void UPalPartnerSkillPassiveSkill::OnActivatedAsOtomo() {
}

void UPalPartnerSkillPassiveSkill::ObserveWorking() {
}

bool UPalPartnerSkillPassiveSkill::IsRestricted() const {
    return false;
}

void UPalPartnerSkillPassiveSkill::Initialize(const TArray<FPalPassivePartnerSkillIdAndParameters>& _PassiveSkills) {
}

void UPalPartnerSkillPassiveSkill::InactivateWorkingSkill() {
}

TArray<FName> UPalPartnerSkillPassiveSkill::GetPassiveSkillList() const {
    return TArray<FName>();
}

APalCharacter* UPalPartnerSkillPassiveSkill::GetOwner() const {
    return NULL;
}

int32 UPalPartnerSkillPassiveSkill::GetOtomoRank() const {
    return 0;
}

void UPalPartnerSkillPassiveSkill::ExecuteScheduledAllResetPassiveSkill() {
}

void UPalPartnerSkillPassiveSkill::AllResetPassiveSkill() {
}


