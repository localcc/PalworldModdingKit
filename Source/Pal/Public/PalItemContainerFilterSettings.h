#pragma once
#include "CoreMinimal.h"
#include "EPalItemContainerFilterMode.h"
#include "PalItemContainerFilter.h"
#include "PalItemContainerFilterSettings.generated.h"

USTRUCT(BlueprintType)
struct FPalItemContainerFilterSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalItemContainerFilterMode ActiveMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalItemContainerFilter CategoryFilterPreference;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> IndividualAllowedItemStaticIds;
    
    PAL_API FPalItemContainerFilterSettings();
};

