#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalLogAdditionalData.h"
#include "PalReviveThrowNotifyPIETestObserver.generated.h"

UCLASS(Blueprintable, Transient)
class UPalReviveThrowNotifyPIETestObserver : public UObject {
    GENERATED_BODY()
public:
    UPalReviveThrowNotifyPIETestObserver();

    UFUNCTION(BlueprintCallable)
    void OnAddedNormalLog(const FText& LogText, const FPalLogAdditionalData& logAdditionalData);
    
};

