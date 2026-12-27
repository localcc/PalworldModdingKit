#include "PalBaseCampModuleProductionSupply.h"

UPalBaseCampModuleProductionSupply::UPalBaseCampModuleProductionSupply() {
}

void UPalBaseCampModuleProductionSupply::OnUpdateManagedContainer(UPalBaseCampModuleItemStorage* Storage, UPalItemContainer* UpdatedContainer) {
}

void UPalBaseCampModuleProductionSupply::OnRegisteredMapObjectInServer(UPalMapObjectModel* MapObjectModel) {
}

void UPalBaseCampModuleProductionSupply::OnManagedContainerProductionSupplyEnabledUpdated(UPalMapObjectProductionSupplySourceModule* Module, bool bEnabled) {
}

void UPalBaseCampModuleProductionSupply::OnManagedContainerGuildSecurityUpdated(UPalMapObjectGuildSecurityModule* Module, const TArray<EPalGuildRole>& NewRoles) {
}

void UPalBaseCampModuleProductionSupply::OnManagedChestPrivateLockUpdated(UPalMapObjectItemChestModel* ItemChestModel) {
}

void UPalBaseCampModuleProductionSupply::OnGuildPlayerMembershipChanged(const UPalGroupGuildBase* Guild, const FGuid& PlayerUId) {
}

void UPalBaseCampModuleProductionSupply::OnGuildPlayerInfoUpdated(const UPalGroupGuildBase* Guild, const FGuid& PlayerUId, const FPalGuildPlayerInfo& PlayerInfo) {
}

void UPalBaseCampModuleProductionSupply::OnGuildChestAllowedRolesUpdated(UPalGroupGuildBase* Guild, const TArray<EPalGuildRole>& NewRoles) {
}

void UPalBaseCampModuleProductionSupply::OnAvailableMapObjectInServer(UPalMapObjectConcreteModelBase* ConcreteModel) {
}


