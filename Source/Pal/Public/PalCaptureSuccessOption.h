#pragma once
#include "CoreMinimal.h"
#include "PalCaptureSuccessOption.generated.h"

USTRUCT(BlueprintType)
struct FPalCaptureSuccessOption {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSkipCaptureCountIfHuman;
    
    PAL_API FPalCaptureSuccessOption();
};

