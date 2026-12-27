#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalLogAdditionalData.h"
#include "PalWorkCompleteReactionPIETestObserver.generated.h"

class UPalBuildProcess;

UCLASS(Blueprintable, Transient)
class UPalWorkCompleteReactionPIETestObserver : public UObject {
    GENERATED_BODY()
public:
    UPalWorkCompleteReactionPIETestObserver();

    UFUNCTION(BlueprintCallable)
    void OnFinishBuild(UPalBuildProcess* BuildProcess);
    
    UFUNCTION(BlueprintCallable)
    void OnAddedNormalLog(const FText& LogText, const FPalLogAdditionalData& logAdditionalData);
    
};

