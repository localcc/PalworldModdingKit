#include "PalUIItemUseHandler.h"
#include "Templates/SubclassOf.h"

UPalUIItemUseHandler::UPalUIItemUseHandler() {
    this->SickCuredMsgId = TEXT("PAL_SICK_CURED");
    this->RankUpMsgId = TEXT("PAL_RANKUP_BY_ITEM");
    this->SkillLearnedMsgId = TEXT("PAL_NEW_SKILL_LEARNED");
    this->WorkSuitabilityRankUpMsgId = TEXT("PAL_WORK_UP_BY_ITEM");
    this->PalAwakeningMsgId = TEXT("PAL_AWAKENING_BY_ITEM");
    this->AwakeningWaitTimeRate = 1.30f;
    this->AwakeningWaitTimeOffset = 1.00f;
    this->TargetSlot = NULL;
    this->CurrentItem = NULL;
    this->WatchingTarget = NULL;
    this->SelectNumTarget = NULL;
}

void UPalUIItemUseHandler::Teardown() {
}

bool UPalUIItemUseHandler::ShouldMuteClickSE(UPalIndividualCharacterHandle* TargetHandle) const {
    return false;
}

void UPalUIItemUseHandler::Setup(UPalItemSlot* InTargetSlot) {
}

EPalUIItemUseRequestResult UPalUIItemUseHandler::RequestUseItemToSlot(UPalIndividualCharacterSlot* TargetCharacterSlot) {
    return EPalUIItemUseRequestResult::Failed;
}

EPalUIItemUseRequestResult UPalUIItemUseHandler::RequestUseItem(UPalIndividualCharacterHandle* TargetHandle) {
    return EPalUIItemUseRequestResult::Failed;
}

void UPalUIItemUseHandler::Refresh(bool bKeepDetail) {
}

void UPalUIItemUseHandler::OnWazaMachineUsed(UPalIndividualCharacterParameter* IndividualParameter, EPalWazaID WazaID) {
}

void UPalUIItemUseHandler::OnWatchedPalExpChanged(int64 addExp, int64 NowExp, EPalExpCalcType ExpType) {
}

void UPalUIItemUseHandler::OnWatchedFriendshipRankChanged(UPalIndividualCharacterParameter* IndividualParameter, int32 NewFriendshipRank, int32 OldRank, bool bFavoriteChanged) {
}

void UPalUIItemUseHandler::OnUpdateSlotContent(UPalItemSlot* Slot) {
}

void UPalUIItemUseHandler::OnResultDialogClosed(bool bResult) {
}

void UPalUIItemUseHandler::OnPalWorkSuitabilityChanged(EPalWorkSuitability WorkSuitability) {
}

void UPalUIItemUseHandler::OnPalTalentChanged() {
}

void UPalUIItemUseHandler::OnPalRankChanged(int32 NowRank, int32 OldRank) {
}

void UPalUIItemUseHandler::OnPalAwakened() {
}

void UPalUIItemUseHandler::OnMedicineUsed() {
}

void UPalUIItemUseHandler::OnAwakeningOverlayClosed(UPalHUDDispatchParameterBase* Param) {
}

bool UPalUIItemUseHandler::IsDialogLiving() const {
    return false;
}

UPalItemSlot* UPalUIItemUseHandler::GetTargetSlot() const {
    return NULL;
}

UPalStaticCharacterParameterComponent* UPalUIItemUseHandler::GetStaticCharacterParameterComponentForIndividual(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter) {
    return NULL;
}

UPalIndividualCharacterParameter* UPalUIItemUseHandler::GetSelectNumTarget() const {
    return NULL;
}

UPalIndividualCharacterHandle* UPalUIItemUseHandler::GetLocalPlayerIndividualHandle(const UObject* WorldContextObject) {
    return NULL;
}

EPalWazaID UPalUIItemUseHandler::GetCurrentWazaID() const {
    return EPalWazaID::None;
}

UPalStaticItemDataBase* UPalUIItemUseHandler::GetCurrentItem() const {
    return NULL;
}

bool UPalUIItemUseHandler::EvaluateTargetSlot(UPalIndividualCharacterSlot* TargetCharacterSlot) {
    return false;
}

bool UPalUIItemUseHandler::EvaluateTarget(UPalIndividualCharacterHandle* TargetHandle) {
    return false;
}

UPalUIItemUseHandler* UPalUIItemUseHandler::CreateItemUseHandler(UObject* Owner, TSubclassOf<UPalUIItemUseHandler> HandlerClass) {
    return NULL;
}

void UPalUIItemUseHandler::ConfirmUseWithNum(int32 UseNum) {
}

bool UPalUIItemUseHandler::CanUseToTarget(UPalIndividualCharacterParameter* TargetParameter) const {
    return false;
}

void UPalUIItemUseHandler::CancelSelectNum() {
}


