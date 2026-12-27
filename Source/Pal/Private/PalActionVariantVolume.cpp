#include "PalActionVariantVolume.h"
#include "Components/SphereComponent.h"

APalActionVariantVolume::APalActionVariantVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USphereComponent>(TEXT("ShapeComponent"));
    this->ShapeComponent = (USphereComponent*)RootComponent;
}

bool APalActionVariantVolume::IsLocationInside(const FVector& Location) const {
    return false;
}

float APalActionVariantVolume::GetVolumeRadius() const {
    return 0.0f;
}

FVector APalActionVariantVolume::GetVolumeCenter() const {
    return FVector{};
}


