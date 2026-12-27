#pragma once
#include "CoreMinimal.h"
#include "PalProductionReservationMaterialInfo.generated.h"

USTRUCT(BlueprintType)
struct FPalProductionReservationMaterialInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StaticItemId;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    int64 AvailableInBaseCamp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumInFacility;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RequiredNum;
    
    PAL_API FPalProductionReservationMaterialInfo();
};

