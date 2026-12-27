#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "PalFrameGenerationUtility.generated.h"

class UObject;
class UWidget;

UCLASS(Blueprintable)
class PAL_API UPalFrameGenerationUtility : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UPalFrameGenerationUtility();

    UFUNCTION(BlueprintCallable)
    static void SetWorldAnchoredRenderTranslation(UWidget* Widget, FVector2D Translation, bool bOnScreen, UObject* TrackedObject);
    
    UFUNCTION(BlueprintCallable)
    static void NotifyRenderDiscontinuity(int32 FrameOffset, int32 FramesOverride);
    
};

