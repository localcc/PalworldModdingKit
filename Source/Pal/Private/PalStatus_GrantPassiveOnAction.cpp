#include "PalStatus_GrantPassiveOnAction.h"

UPalStatus_GrantPassiveOnAction::UPalStatus_GrantPassiveOnAction() {
    this->GrantStatusID = EPalStatusID::None;
    this->bGrantToAllOtomo = false;
    this->bGrantToTrainer = false;
}

void UPalStatus_GrantPassiveOnAction::OnActionNotifyHandler(const UPalActionBase* action, FName NotifyName) {
}


