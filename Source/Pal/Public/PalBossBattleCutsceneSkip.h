#pragma once
#include "CoreMinimal.h"
#include "PalBossBattleCutsceneSkip.generated.h"

USTRUCT(BlueprintType)
struct FPalBossBattleCutsceneSkip {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSkipPreEntryCutscene;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSkipIntroCutscene;
    
    PAL_API FPalBossBattleCutsceneSkip();
};

