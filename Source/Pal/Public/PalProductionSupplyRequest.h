#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "PalContainerId.h"
#include "PalInstanceID.h"
#include "PalStaticItemIdAndNum.h"
#include "PalProductionSupplyRequest.generated.h"

USTRUCT(BlueprintType)
struct PAL_API FPalProductionSupplyRequest {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalContainerId DestinationContainerId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPalStaticItemIdAndNum> MissingMaterials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPalStaticItemIdAndNum> RequiredMaterials;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    int64 SupplyQueueSequence;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid RequestPlayerUId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalInstanceID ExecutorId;
    
    FPalProductionSupplyRequest();
};

