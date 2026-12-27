#include "PalWorkFacingComponent.h"

UPalWorkFacingComponent::UPalWorkFacingComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
#ifdef ENABLE_PALUE_FEATURES
    this->bReverseDirection = true;
#endif
    this->bWorkAtOrigin = false;
    this->bUseCompositeWorkType = false;
}


