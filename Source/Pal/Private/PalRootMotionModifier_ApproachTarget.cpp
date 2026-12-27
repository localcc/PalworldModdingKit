#include "PalRootMotionModifier_ApproachTarget.h"

UPalRootMotionModifier_ApproachTarget::UPalRootMotionModifier_ApproachTarget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ScaleEvaluationTiming = EPalRootMotionScaleEvaluationTiming::OnWindowStart;
}


