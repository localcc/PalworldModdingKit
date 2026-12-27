#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "PalOtomoPalSpawnInfo.h"
#include "PalArenaPartyAsset.generated.h"

UCLASS(Blueprintable)
class PAL_API UPalArenaPartyAsset : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPalOtomoPalSpawnInfo> PalInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RidePalIndex;
    
    UPalArenaPartyAsset();

};

