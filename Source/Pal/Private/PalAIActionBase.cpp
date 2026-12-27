#include "PalAIActionBase.h"
#include "Templates/SubclassOf.h"

UPalAIActionBase::UPalAIActionBase() {
    this->bIsAutoStopBehaviorTree = true;
    this->AiActionCategory = EPalAIActionCategory::Undefined;
    this->DefaultPriority = EAIRequestPriority::SoftScript;
    this->bRejectUnwalkableNonLinkPath = false;
    this->UnwalkablePathRejectZTolerance = 80.00f;
    this->UnwalkablePathMaxValidationDistance = 800.00f;
    this->bAcceptLocationGoalWithinNavStepHeight = false;
}

void UPalAIActionBase::SetWalkSpeedByMaxSpeed_ForAIAction(const float MaxSpeed, const EPalMovementSpeedType DefaultMoveSpeedType) {
}

void UPalAIActionBase::SetWalkSpeed_ForAIAction(EPalMovementSpeedType MoveSpeedType) {
}

UPalAIActionBase* UPalAIActionBase::SetAIActionClassParameter(TSubclassOf<UPalAIActionBase> NewActionClass, FPalAIActionDynamicParameter Parameter) {
    return NULL;
}

UPalAIActionBase* UPalAIActionBase::PushChildActionByClass(TSubclassOf<UPalAIActionBase> NewActionClass, FPalAIActionDynamicParameter Parameter) {
    return NULL;
}

bool UPalAIActionBase::PushChildAction(UPawnAction* action) {
    return false;
}

bool UPalAIActionBase::IsPaused() const {
    return false;
}

bool UPalAIActionBase::IsActive() const {
    return false;
}

void UPalAIActionBase::HandleSensorSightCheckAsyncCompleted(bool bIncludedPlayer, bool bIncludedAliveNPC, bool bIncludedEdibleDeadNPC, const TArray<APalCharacter*>& InSightCharacters) {
}

FString UPalAIActionBase::GetSimpleName() const {
    return TEXT("");
}

EAIRequestPriority::Type UPalAIActionBase::GetRequestPriority_Implementation() const {
    return EAIRequestPriority::SoftScript;
}

APalAIController* UPalAIActionBase::GetPalAIController() const {
    return NULL;
}

UPalDamageReactionComponent* UPalAIActionBase::GetOwnerDamageReaction() const {
    return NULL;
}

UPawnActionsComponent* UPalAIActionBase::GetOwnerComponent() {
    return NULL;
}

AController* UPalAIActionBase::GetController() const {
    return NULL;
}

UPalCharacterParameterComponent* UPalAIActionBase::GetCharacterParameter() const {
    return NULL;
}

APalCharacter* UPalAIActionBase::GetCharacter() const {
    return NULL;
}

UPalAIActionComponent* UPalAIActionBase::GetAIActionComponent() const {
    return NULL;
}

UPalActionComponent* UPalAIActionBase::GetActionComponent() const {
    return NULL;
}

UPawnAction* UPalAIActionBase::CreateActionInstanceFixName(UObject* WorldContextObject, TSubclassOf<UPawnAction> actionClass, FName ActionName) {
    return NULL;
}



