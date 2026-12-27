#include "PalBaseCampOrbitComponent.h"
#include "Net/UnrealNetwork.h"

UPalBaseCampOrbitComponent::UPalBaseCampOrbitComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bOrbitActive = false;
    this->bHoverMode = false;
    this->HoverHeightOffsetFromBuilding = 0.00f;
    this->OrbitRadiusX = 8000.00f;
    this->OrbitRadiusY = 6000.00f;
    this->OrbitSpeed = 0.08f;
    this->VerticalWaveAmplitude = 500.00f;
    this->PhaseOffset = 0.00f;
    this->HoverScanCountPerFrame = 16;
    this->HoverInterpSpeed = 200.00f;
    this->HoverRescanInterval = 5.00f;
}

void UPalBaseCampOrbitComponent::OnRep_OrbitActive() {
}

bool UPalBaseCampOrbitComponent::IsOrbitActive() const {
    return false;
}

void UPalBaseCampOrbitComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPalBaseCampOrbitComponent, bOrbitActive);
    DOREPLIFETIME(UPalBaseCampOrbitComponent, bHoverMode);
    DOREPLIFETIME(UPalBaseCampOrbitComponent, HoverHeightOffsetFromBuilding);
}


