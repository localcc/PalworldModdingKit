#include "PalNetworkMapObjectComponent.h"

UPalNetworkMapObjectComponent::UPalNetworkMapObjectComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UPalNetworkMapObjectComponent::RequestRepairStart_ToServer_Implementation(const FGuid& InstanceId) {
}

void UPalNetworkMapObjectComponent::RequestRepairEnd_ToServer_Implementation(const FGuid& InstanceId) {
}

void UPalNetworkMapObjectComponent::RequestRepair_ToServer_Implementation(const FGuid& InstanceId) {
}

void UPalNetworkMapObjectComponent::RequestPaint_ToServer_Implementation(const FGuid& InstanceId, const FPalBuildObjectPaintData& PaintData) {
}

void UPalNetworkMapObjectComponent::RequestDismantleObject_ToServer_Implementation(const FGuid& InstanceId) {
}

void UPalNetworkMapObjectComponent::RequestDamageMapObjectSpawner_ToServer_Implementation(APalMapObjectSpawnerBase* TargetSpawnerActor, const FPalDamageInfo& DamageInfo) {
}

void UPalNetworkMapObjectComponent::RequestDamageMapObject_ToServer_Implementation(const FGuid& InstanceId, const FPalDamageInfo& Info) {
}

void UPalNetworkMapObjectComponent::RequestDamageFoliage_ToServer_Implementation(const FPalCellCoord& CellCoord, const FName ModelId, const TArray<FPalFoliageInstanceId>& InstanceIds, const FPalDamageInfo& DamageInfo) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModelModule_Server_void_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModelModule_Server_int32_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, int32 Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModelModule_Server_FVector_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, FVector Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModelModule_Server_FPalNetArchive_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, FPalNetArchive Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModelModule_Server_bool_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, bool Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModel_void(const FGuid& ConcreteModelInstanceId, const FName FunctionName) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModel_Server_void_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModel_Server_int32_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, int32 Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModel_Server_FVector_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, FVector Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModel_Server_FPalNetArchive_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, FPalNetArchive Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModel_Server_bool_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, bool Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModel_int32(const FGuid& ConcreteModelInstanceId, const FName FunctionName, int32 Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModel_FVector(const FGuid& ConcreteModelInstanceId, const FName FunctionName, FVector Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModel_FPalNetArchive(const FGuid& ConcreteModelInstanceId, const FName FunctionName, FPalNetArchive Value) {
}

void UPalNetworkMapObjectComponent::RequestConcreteModel_bool(const FGuid& ConcreteModelInstanceId, const FName FunctionName, bool Value) {
}

void UPalNetworkMapObjectComponent::RequestChangeCustomNameWithWordFilterByLocalPlayer(const FGuid& InstanceId, const FString& NewCustomName) {
}

void UPalNetworkMapObjectComponent::RequestChangeCustomNameByLocalPlayer(const FGuid& InstanceId, const FString& NewCustomName) {
}

void UPalNetworkMapObjectComponent::RequestChangeCustomName_ToServer_Implementation(const FGuid& InstanceId, const FString& NewCustomName) {
}

void UPalNetworkMapObjectComponent::RequestBuildCancel_ToServer_Implementation(const FGuid& InstanceId) {
}

void UPalNetworkMapObjectComponent::RecieveDestroyMapObject_Multicast_Implementation(const FGuid& InstanceId) {
}

void UPalNetworkMapObjectComponent::RecieveDamageMapObject_ToClient_Implementation(const FGuid& InstanceId, const FPalDamageInfo& Info, const int32 DamagedHp) {
}

void UPalNetworkMapObjectComponent::ReceiveUpdateHp_ToClient_Implementation(const FGuid& InstanceId, const int32 UpdatedHp) {
}

void UPalNetworkMapObjectComponent::ReceiveDismantleObjectResult_ToClient_Implementation(const EPalMapObjectOperationResult Result, const FGuid& InstanceId) {
}

void UPalNetworkMapObjectComponent::OnCustomNameWordFiltered(UPalWordFilterWaiter* Waiter, const FString& FilteredString) {
}

void UPalNetworkMapObjectComponent::NotifyReceivePickupResultSuccess_ToClient_Implementation(const FPalNetArchive& PickupItemArchive, UPalMapObjectPickableItemModelBase* Model, bool IsAllPickup) {
}

void UPalNetworkMapObjectComponent::NotifyReceivePickupResultFailed_ToClient_Implementation(UPalMapObjectPickableItemModelBase* Model) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModelModule_RequestClient_void_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModelModule_RequestClient_int32_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, int32 Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModelModule_RequestClient_FVector_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, FVector Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModelModule_RequestClient_FPalNetArchive_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, FPalNetArchive Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModelModule_RequestClient_bool_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, bool Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModelModule_Multicast_void_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModelModule_Multicast_int32_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, int32 Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModelModule_Multicast_FVector_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, FVector Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModelModule_Multicast_FPalNetArchive_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, FPalNetArchive Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModelModule_Multicast_bool_Implementation(const FGuid& ConcreteModelInstanceId, const EPalMapObjectConcreteModelModuleType ModuleType, const FName FunctionName, bool Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_ToRequestClient_void(const FGuid& ConcreteModelInstanceId, const int32 RequestPlayerId, const FName FunctionName) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_ToRequestClient_int32(const FGuid& ConcreteModelInstanceId, const int32 RequestPlayerId, const FName FunctionName, int32 Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_ToRequestClient_FVector(const FGuid& ConcreteModelInstanceId, const int32 RequestPlayerId, const FName FunctionName, FVector Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_ToRequestClient_FPalNetArchive(const FGuid& ConcreteModelInstanceId, const int32 RequestPlayerId, const FName FunctionName, FPalNetArchive Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_ToRequestClient_bool(const FGuid& ConcreteModelInstanceId, const int32 RequestPlayerId, const FName FunctionName, bool Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_ToMulticast_void(const FGuid& ConcreteModelInstanceId, const FName FunctionName) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_ToMulticast_int32(const FGuid& ConcreteModelInstanceId, const FName FunctionName, int32 Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_ToMulticast_FVector(const FGuid& ConcreteModelInstanceId, const FName FunctionName, FVector Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_ToMulticast_FPalNetArchive(const FGuid& ConcreteModelInstanceId, const FName FunctionName, FPalNetArchive Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_ToMulticast_bool(const FGuid& ConcreteModelInstanceId, const FName FunctionName, bool Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_RequestClient_void_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_RequestClient_int32_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, int32 Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_RequestClient_FVector_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, FVector Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_RequestClient_FPalNetArchive_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, FPalNetArchive Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_RequestClient_bool_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, bool Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_Multicast_void_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_Multicast_int32_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, int32 Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_Multicast_FVector_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, FVector Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_Multicast_FPalNetArchive_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, FPalNetArchive Value) {
}

void UPalNetworkMapObjectComponent::NotifyConcreteModel_Multicast_bool_Implementation(const FGuid& ConcreteModelInstanceId, const FName FunctionName, bool Value) {
}

void UPalNetworkMapObjectComponent::Dev_RequestDismantleMapObject_ToServer_Implementation(const FGuid& InstanceId) {
}

void UPalNetworkMapObjectComponent::Dev_ReceiveMapObjectsTickIntervalInBackground_ToClient_Implementation(const TArray<FPalNetworkMapObjectTickIntervalInBackgroundInfo>& TickIntervalInfoArray) {
}

void UPalNetworkMapObjectComponent::Dev_ReceiveDismantleMapObjectResult_ToClient_Implementation(const FString& ResultMessage) {
}

void UPalNetworkMapObjectComponent::Dev_FetchMapObjectsTickIntervalInBackground_ToServer_Implementation() {
}

void UPalNetworkMapObjectComponent::BroadcastStartTeamMissionLog_ToServer_Implementation(const FGuid& ConcreteModelInstanceId) {
}

void UPalNetworkMapObjectComponent::AddStartTeamMissionLog_ToServer_Implementation() {
}

void UPalNetworkMapObjectComponent::AddCompleteTeamMissionLog_ToClient_Implementation(const FName& MissionId) {
}


