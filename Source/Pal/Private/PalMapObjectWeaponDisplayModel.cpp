#include "PalMapObjectWeaponDisplayModel.h"
#include "Net/UnrealNetwork.h"

UPalMapObjectWeaponDisplayModel::UPalMapObjectWeaponDisplayModel() {
    this->DisplayRotationDegrees = 0.00f;
}

void UPalMapObjectWeaponDisplayModel::RequestRotateDisplay_ServerInternal(const int32 RequestPlayerId) {
}

void UPalMapObjectWeaponDisplayModel::RequestRotateDisplay() {
}

void UPalMapObjectWeaponDisplayModel::OnUpdateDisplayContainerInServer(UPalItemContainer* Container) {
}

void UPalMapObjectWeaponDisplayModel::OnRep_DisplayStaticItemId() {
}

void UPalMapObjectWeaponDisplayModel::OnRep_DisplayRotationDegrees() {
}

bool UPalMapObjectWeaponDisplayModel::IsRotateInteractAvailable() const {
    return false;
}

bool UPalMapObjectWeaponDisplayModel::IsDisplayableSlotItem(const UPalItemSlot* Slot, const UDataTable* ItemDataTable) {
    return false;
}

FName UPalMapObjectWeaponDisplayModel::GetDisplayStaticItemId() const {
    return NAME_None;
}

float UPalMapObjectWeaponDisplayModel::GetDisplayRotationDegrees() const {
    return 0.0f;
}

void UPalMapObjectWeaponDisplayModel::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPalMapObjectWeaponDisplayModel, DisplayStaticItemId);
    DOREPLIFETIME(UPalMapObjectWeaponDisplayModel, DisplayRotationDegrees);
}


