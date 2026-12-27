#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalLogAdditionalData.h"
#include "PalCharacterTeamMissionBuildLimitPIETestObserver.generated.h"

UCLASS(Blueprintable, Transient)
class UPalCharacterTeamMissionBuildLimitPIETestObserver : public UObject {
    GENERATED_BODY()
public:
    UPalCharacterTeamMissionBuildLimitPIETestObserver();

    UFUNCTION(BlueprintCallable)
    void OnImportantLog(const FText& LogText, const FPalLogAdditionalData& logAdditionalData);
    
};

