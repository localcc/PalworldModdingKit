#pragma once
#include "CoreMinimal.h"
#include "EPalStatusID.h"
#include "PalSavedStatusInfo.generated.h"

USTRUCT(BlueprintType)
struct FPalSavedStatusInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalStatusID StatusID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RemainingTime;
    
    PAL_API FPalSavedStatusInfo();
};

