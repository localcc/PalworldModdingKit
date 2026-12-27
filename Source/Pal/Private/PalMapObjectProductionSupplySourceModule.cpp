#include "PalMapObjectProductionSupplySourceModule.h"
#include "Net/UnrealNetwork.h"

UPalMapObjectProductionSupplySourceModule::UPalMapObjectProductionSupplySourceModule() {
    this->bProductionSupplyEnabled = true;
    this->bHasInitializedProductionSupplySetting = false;
}

bool UPalMapObjectProductionSupplySourceModule::ShouldShowProductionSupplyUI() {
    return false;
}

void UPalMapObjectProductionSupplySourceModule::RequestSetProductionSupplyEnabled_ServerInternal(int32 RequestPlayerId, const FPalNetArchive& Archive) {
}

void UPalMapObjectProductionSupplySourceModule::RequestSetProductionSupplyEnabled(bool bEnabled) {
}

void UPalMapObjectProductionSupplySourceModule::OnRep_ProductionSupplyEnabled() {
}

bool UPalMapObjectProductionSupplySourceModule::IsProductionSupplyEnabled() const {
    return false;
}

bool UPalMapObjectProductionSupplySourceModule::IsOutsideBaseCamp() const {
    return false;
}

bool UPalMapObjectProductionSupplySourceModule::CanPlayerEditProductionSupply(const FGuid& PlayerUId) const {
    return false;
}

void UPalMapObjectProductionSupplySourceModule::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPalMapObjectProductionSupplySourceModule, bProductionSupplyEnabled);
}


