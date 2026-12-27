#include "PalUIConvertItemModel.h"

UPalUIConvertItemModel::UPalUIConvertItemModel() {
    this->ProductSettingModel = NULL;
    this->bCanTransportOut = false;
    this->SelectedProductionMode = EPalConvertItemProductionMode::Normal;
}

void UPalUIConvertItemModel::UpdateProductSetting_TransportToStorage(const bool bOn) {
}

bool UPalUIConvertItemModel::TryGetConcreteModel(UPalMapObjectConvertItemModel*& Model) {
    return false;
}

void UPalUIConvertItemModel::StartProductionForMode(EPalConvertItemProductionMode Mode) {
}

void UPalUIConvertItemModel::StartProduction() {
}

void UPalUIConvertItemModel::SelectProductionMode(EPalConvertItemProductionMode Mode) {
}

void UPalUIConvertItemModel::OnChangeWorldSettings(const FPalOptionWorldSettings& PrevSettings, const FPalOptionWorldSettings& NewSettings) {
}

void UPalUIConvertItemModel::Initialize(UPalMapObjectConvertItemModel* InModel) {
}

EPalConvertItemProductionMode UPalUIConvertItemModel::GetSelectedProductionMode() const {
    return EPalConvertItemProductionMode::Normal;
}

void UPalUIConvertItemModel::GetProductionReservationMaterialPreview(TArray<FPalProductionReservationMaterialInfo>& OutMaterials) const {
}

int32 UPalUIConvertItemModel::GetMaxProductionReservationNum() const {
    return 0;
}

FText UPalUIConvertItemModel::GetBuildObjectName() const {
    return FText::GetEmpty();
}

EPalUIConvertItemRequestStartResponse UPalUIConvertItemModel::CanStartProductionForMode(EPalConvertItemProductionMode Mode) const {
    return EPalUIConvertItemRequestStartResponse::Enable;
}

EPalUIConvertItemRequestStartResponse UPalUIConvertItemModel::CanStartProduction() const {
    return EPalUIConvertItemRequestStartResponse::Enable;
}

int32 UPalUIConvertItemModel::CalcMaxProductableNumForSelectedMode() const {
    return 0;
}


