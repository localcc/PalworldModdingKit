#include "PalMapObjectConvertItemModel.h"
#include "Net/UnrealNetwork.h"

UPalMapObjectConvertItemModel::UPalMapObjectConvertItemModel() {
    this->RequestedProductNum = 0;
    this->RemainProductNum = 0;
    this->ProductionMode = EPalConvertItemProductionMode::Normal;
    this->ProductionState = EPalConvertItemProductionState::Idle;
    this->OrderRevision = 0;
    this->PendingProductNum = 0;
    this->RecipeFingerprint = 0;
    this->bIsWorkable = false;
    this->WorkSpeedAdditionalRate = 1.00f;
    this->TargetRankMax = 0;
    this->IsPickUpInteractable = true;
    this->bCanTransportOutProduct = false;
}

void UPalMapObjectConvertItemModel::ReceivePickupProductResult_Client(const FPalNetArchive& Archive) {
}

void UPalMapObjectConvertItemModel::ReceivedPickProductResult(UPalItemSlot* Slot) {
}

void UPalMapObjectConvertItemModel::PickupProduct_ServerInternal(const int32 RequestPlayerId) {
}

void UPalMapObjectConvertItemModel::OnUpdateEnergyModuleState(UPalMapObjectEnergyModule* EnergyModule) {
}

void UPalMapObjectConvertItemModel::OnUpdateContainerContentInServer(UPalItemContainer* Container) {
}

void UPalMapObjectConvertItemModel::OnUpdateBaseCampBelongToInServer(UPalMapObjectModel* MapObjectModel) {
}

void UPalMapObjectConvertItemModel::OnStartWorkAnyone_ServerInternal(UPalWorkBase* Work, const FPalInstanceID& WorkerIndividualId) {
}

void UPalMapObjectConvertItemModel::OnRep_ReservationMaterialSnapshot() {
}

void UPalMapObjectConvertItemModel::OnRep_RequestedProductNum() {
}

void UPalMapObjectConvertItemModel::OnRep_RemainProductNum() {
}

void UPalMapObjectConvertItemModel::OnRep_ProductionState() {
}

void UPalMapObjectConvertItemModel::OnRep_ProductionMode() {
}

void UPalMapObjectConvertItemModel::OnRep_PendingProductNum() {
}

void UPalMapObjectConvertItemModel::OnRep_OrderRevision() {
}

void UPalMapObjectConvertItemModel::OnRep_IsWorkable() {
}

void UPalMapObjectConvertItemModel::OnRep_CurrentRecipeId() {
}

void UPalMapObjectConvertItemModel::OnReadyStatusHUDWork(UPalMapObjectWorkeeModule* Module, UPalWorkBase* Work) {
}

void UPalMapObjectConvertItemModel::OnReadyStatusHUDModule(UPalMapObjectConcreteModelBase* ConcreteModel, UPalMapObjectConcreteModelModuleBase* Module) {
}

void UPalMapObjectConvertItemModel::OnReadyItemContainerForPendingProduct(TScriptInterface<IPalMapObjectItemContainerAccessInterface> AccessInterface) {
}

void UPalMapObjectConvertItemModel::OnFinishWorkInServer(UPalWorkBase* Work) {
}

void UPalMapObjectConvertItemModel::OnEndWorkAnyone_ServerInternal(UPalWorkBase* Work, const FPalInstanceID& WorkerIndividualId) {
}

bool UPalMapObjectConvertItemModel::IsTransportToStorage() const {
    return false;
}

bool UPalMapObjectConvertItemModel::IsProductNumInfinite(const int32 ProductNum) {
    return false;
}

UPalItemSlot* UPalMapObjectConvertItemModel::GetSlotInjectableMaterial(const FName StaticItemId) const {
    return NULL;
}

int32 UPalMapObjectConvertItemModel::GetSlotIndexProductOut() const {
    return 0;
}

TArray<int32> UPalMapObjectConvertItemModel::GetSlotIndexesMaterialInput() const {
    return TArray<int32>();
}

int32 UPalMapObjectConvertItemModel::GetRemainCreateNum() const {
    return 0;
}

TArray<FName> UPalMapObjectConvertItemModel::GetRecipes() {
    return TArray<FName>();
}

UPalItemSlot* UPalMapObjectConvertItemModel::GetProductSlot() const {
    return NULL;
}

EPalConvertItemProductionState UPalMapObjectConvertItemModel::GetProductionState() const {
    return EPalConvertItemProductionState::Idle;
}

FPalConvertItemProductionSnapshot UPalMapObjectConvertItemModel::GetProductionSnapshot() const {
    return FPalConvertItemProductionSnapshot{};
}

void UPalMapObjectConvertItemModel::GetProductionReservationDisplay(bool& bReservation, bool& bWaitingMaterials, TArray<FPalProductionReservationMaterialInfo>& Materials) const {
}

EPalConvertItemProductionMode UPalMapObjectConvertItemModel::GetProductionMode() const {
    return EPalConvertItemProductionMode::Normal;
}

int32 UPalMapObjectConvertItemModel::GetPendingProductNum() const {
    return 0;
}

int32 UPalMapObjectConvertItemModel::GetOrderRevision() const {
    return 0;
}

FName UPalMapObjectConvertItemModel::GetCurrentRecipeId() const {
    return NAME_None;
}

FPalItemRecipe UPalMapObjectConvertItemModel::GetCurrentRecipe() const {
    return FPalItemRecipe{};
}

void UPalMapObjectConvertItemModel::CompleteCurrentLoop_ForDebug_ServerInternal(const int32 RequestPlayerId) {
}

void UPalMapObjectConvertItemModel::ChangeRecipe_ServerInternal(const int32 RequestPlayerId, const FPalNetArchive& Archive) {
}

void UPalMapObjectConvertItemModel::Cancel_ServerInternal(const int32 RequestPlayerId) {
}

float UPalMapObjectConvertItemModel::CalcRequiredAmount(const float BaseRequiredAmount) const {
    return 0.0f;
}

void UPalMapObjectConvertItemModel::AddConvertItemResultLog(const FPalNetArchive& Archive) {
}

void UPalMapObjectConvertItemModel::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPalMapObjectConvertItemModel, CurrentRecipeId);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, RequestedProductNum);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, RemainProductNum);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, ProductionMode);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, ProductionState);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, OrderRevision);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, PendingProductNum);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, ReservationMaterialSnapshot);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, bIsWorkable);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, TargetTypesA);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, TargetTypesB);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, TargetRankMax);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, MaterialTypesA);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, MaterialTypesB);
    DOREPLIFETIME(UPalMapObjectConvertItemModel, bCanTransportOutProduct);
}


