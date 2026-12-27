#include "PalAIActionCompositeBaseCampWorldTreeDragon.h"
#include "PalAIActionCombat_Standard.h"

UPalAIActionCompositeBaseCampWorldTreeDragon::UPalAIActionCompositeBaseCampWorldTreeDragon() {
    this->FormChangeInterval = 60.00f;
    this->CombatActionClass = UPalAIActionCombat_Standard::StaticClass();
    this->WarpArrivalTolerance = 300.00f;
    this->InjectedActionTimeout = 30.00f;
    this->HeightOffsetBeforeBuildingScan = 0.00f;
    this->HoverIdleActionClass = NULL;
    this->LoadedWarpActionClass = NULL;
    this->LoadedFormChangeActionClass = NULL;
    this->LoadedSupernovaActionClass = NULL;
    this->InjectedActionClass = NULL;
    this->CurrentPlayingIdleAction = NULL;
}

void UPalAIActionCompositeBaseCampWorldTreeDragon::OnInjectedActionEnd() {
}

void UPalAIActionCompositeBaseCampWorldTreeDragon::OnCharacterEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason) {
}

void UPalAIActionCompositeBaseCampWorldTreeDragon::OnChangeEquipWaza(UPalIndividualCharacterParameter* IndividualParameter) {
}


