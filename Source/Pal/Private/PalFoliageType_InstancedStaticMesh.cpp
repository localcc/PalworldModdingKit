#include "PalFoliageType_InstancedStaticMesh.h"
#include "PalFoliageISMComponent.h"

UPalFoliageType_InstancedStaticMesh::UPalFoliageType_InstancedStaticMesh() {
    this->PresetType = EPalFoliagePresetType::None;
    this->bOverrideRuntimeCollisionProfile = false;
}


