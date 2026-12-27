#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EPalQuestType.h"
#include "PalQuestDataSetRow.generated.h"

class UPalQuestData;

USTRUCT(BlueprintType)
struct FPalQuestDataSetRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalQuestType QuestType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalQuestData> QuestData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bReorderable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AchievementId;
    
    PAL_API FPalQuestDataSetRow();
};

