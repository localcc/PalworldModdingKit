#pragma once
#include "CoreMinimal.h"
#include "RootMotionModifier.h"
#include "PalRootMotionModifier_ActionTargetBase.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class PAL_API UPalRootMotionModifier_ActionTargetBase : public URootMotionModifier {
    GENERATED_BODY()
public:
    UPalRootMotionModifier_ActionTargetBase(const FObjectInitializer& ObjectInitializer);

};

