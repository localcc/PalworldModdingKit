#pragma once
#include "CoreMinimal.h"
#include "AnimNotifyState_MotionWarping.h"
#include "PalAnimNotifyState_WarpApproachTarget.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class PAL_API UPalAnimNotifyState_WarpApproachTarget : public UAnimNotifyState_MotionWarping {
    GENERATED_BODY()
public:
    UPalAnimNotifyState_WarpApproachTarget(const FObjectInitializer& ObjectInitializer);

};

