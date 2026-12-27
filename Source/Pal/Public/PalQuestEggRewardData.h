#pragma once
#include "CoreMinimal.h"
#include "PalDataTableRowName_ItemData.h"
#include "PalOtomoPalSpawnInfo.h"
#include "PalQuestEggRewardData.generated.h"

USTRUCT(BlueprintType)
struct FPalQuestEggRewardData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalDataTableRowName_ItemData ItemId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalOtomoPalSpawnInfo OtomoSpawnInfo;
    
    PAL_API FPalQuestEggRewardData();
};

