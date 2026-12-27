#pragma once
#include "CoreMinimal.h"
#include "PalOtomoPalSpawnInfo.h"
#include "PalGameProgressPresetCapturedPalInfo.generated.h"

USTRUCT(BlueprintType)
struct FPalGameProgressPresetCapturedPalInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalOtomoPalSpawnInfo PalInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Count;
    
    PAL_API FPalGameProgressPresetCapturedPalInfo();
};

