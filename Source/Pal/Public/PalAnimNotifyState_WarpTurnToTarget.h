#pragma once
#include "CoreMinimal.h"
#include "AnimNotifyState_MotionWarping.h"
#include "PalAnimNotifyState_WarpTurnToTarget.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class PAL_API UPalAnimNotifyState_WarpTurnToTarget : public UAnimNotifyState_MotionWarping {
    GENERATED_BODY()
public:
    UPalAnimNotifyState_WarpTurnToTarget(const FObjectInitializer& ObjectInitializer);

};

