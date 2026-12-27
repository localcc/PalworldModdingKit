#pragma once
#include "CoreMinimal.h"
#include "EPalRootMotionScaleEvaluationTiming.generated.h"

UENUM(BlueprintType)
enum class EPalRootMotionScaleEvaluationTiming : uint8 {
    OnWindowStart,
    EveryFrame,
};

