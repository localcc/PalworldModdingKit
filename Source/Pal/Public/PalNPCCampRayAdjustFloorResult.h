#pragma once
#include "CoreMinimal.h"
#include "PalNPCCampRayAdjustFloorResult.generated.h"

class USceneComponent;

USTRUCT(BlueprintType)
struct FPalNPCCampRayAdjustFloorResult {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* TargetComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RelativeZ;
    
    PAL_API FPalNPCCampRayAdjustFloorResult();
};

