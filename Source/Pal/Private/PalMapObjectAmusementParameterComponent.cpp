#include "PalMapObjectAmusementParameterComponent.h"

UPalMapObjectAmusementParameterComponent::UPalMapObjectAmusementParameterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AffectSanityRate = 1.00f;
    this->AdditionalHealingRate = 1.00f;
    this->AIActionClass = NULL;
}


