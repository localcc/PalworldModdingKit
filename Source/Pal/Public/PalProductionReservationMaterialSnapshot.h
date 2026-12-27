#pragma once
#include "CoreMinimal.h"
#include "PalProductionReservationMaterialInfo.h"
#include "PalProductionReservationMaterialSnapshot.generated.h"

USTRUCT(BlueprintType)
struct FPalProductionReservationMaterialSnapshot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RecipeID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 OrderRevision;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bWaitingMaterials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPalProductionReservationMaterialInfo> Materials;
    
    PAL_API FPalProductionReservationMaterialSnapshot();
};

