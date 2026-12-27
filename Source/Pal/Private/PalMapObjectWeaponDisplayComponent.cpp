#include "PalMapObjectWeaponDisplayComponent.h"

UPalMapObjectWeaponDisplayComponent::UPalMapObjectWeaponDisplayComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MountType = EPalWeaponDisplayMountType::Floor;
    this->AnchorType = EPalWeaponDisplayAnchorType::MeshPivot;
    this->SurfaceOffset = 0.00f;
    this->MaxDrawDistance = 7000.00f;
    this->bCastShadow = true;
    this->DisplayRootComponent = NULL;
    this->DisplayMeshComponent = NULL;
    this->DisplaySource = EPalWeaponDisplaySource::None;
    this->DisplayRotationDegrees = 0.00f;
}

void UPalMapObjectWeaponDisplayComponent::OnUpdateDisplayStaticItemId(UPalMapObjectWeaponDisplayModel* Model) {
}

void UPalMapObjectWeaponDisplayComponent::OnUpdateDisplayRotation(UPalMapObjectWeaponDisplayModel* Model) {
}

void UPalMapObjectWeaponDisplayComponent::OnSetConcreteModel(UPalMapObjectConcreteModelBase* ConcreteModel) {
}

FName UPalMapObjectWeaponDisplayComponent::GetRequestedStaticItemId() const {
    return NAME_None;
}

EPalWeaponDisplayMountType UPalMapObjectWeaponDisplayComponent::GetMountType() const {
    return EPalWeaponDisplayMountType::Floor;
}

EPalWeaponDisplaySource UPalMapObjectWeaponDisplayComponent::GetDisplaySource() const {
    return EPalWeaponDisplaySource::None;
}

float UPalMapObjectWeaponDisplayComponent::GetDisplayRotationDegrees() const {
    return 0.0f;
}

UMeshComponent* UPalMapObjectWeaponDisplayComponent::GetDisplayMeshComponent() const {
    return NULL;
}


