#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalLiftupThrowIntoWaterPIETestObserver.generated.h"

class UPalActionBase;

UCLASS(Blueprintable, Transient)
class UPalLiftupThrowIntoWaterPIETestObserver : public UObject {
    GENERATED_BODY()
public:
    UPalLiftupThrowIntoWaterPIETestObserver();

    UFUNCTION(BlueprintCallable)
    void OnPlayerActionBegin(const UPalActionBase* action);
    
    UFUNCTION(BlueprintCallable)
    void OnPalChangeSwimming(bool IsInSwimming);
    
    UFUNCTION(BlueprintCallable)
    void OnPalActionBegin(const UPalActionBase* action);
    
};

