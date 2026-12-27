#pragma once
#include "CoreMinimal.h"
#include "PalRootMotionModifier_ActionTargetBase.h"
#include "PalRootMotionModifier_TurnToTarget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class PAL_API UPalRootMotionModifier_TurnToTarget : public UPalRootMotionModifier_ActionTargetBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float YawSpeedDegreesPerSecond;
    
    UPalRootMotionModifier_TurnToTarget(const FObjectInitializer& ObjectInitializer);

};

