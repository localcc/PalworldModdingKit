#pragma once
#include "CoreMinimal.h"
#include "Curves/CurveFloat.h"
#include "EPalRootMotionScaleEvaluationTiming.h"
#include "PalRootMotionModifier_ActionTargetBase.h"
#include "PalRootMotionModifier_ApproachTarget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class PAL_API UPalRootMotionModifier_ApproachTarget : public UPalRootMotionModifier_ActionTargetBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve TranslationScaleByRangeCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalRootMotionScaleEvaluationTiming ScaleEvaluationTiming;
    
    UPalRootMotionModifier_ApproachTarget(const FObjectInitializer& ObjectInitializer);

};

