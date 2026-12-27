#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalPassiveFastRegeneEntry.h"
#include "PalPassiveFastRegeneTicker.generated.h"

UCLASS(Blueprintable)
class UPalPassiveFastRegeneTicker : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FPalPassiveFastRegeneEntry> RegeneEntries;
    
public:
    UPalPassiveFastRegeneTicker();

};

