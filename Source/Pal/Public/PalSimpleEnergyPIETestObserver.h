#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalLogAdditionalData.h"
#include "PalSimpleEnergyPIETestObserver.generated.h"

class UPalWorkAssign;
class UPalWorkBase;

UCLASS(Blueprintable, Transient)
class UPalSimpleEnergyPIETestObserver : public UObject {
    GENERATED_BODY()
public:
    UPalSimpleEnergyPIETestObserver();

    UFUNCTION(BlueprintCallable)
    void OnUnregistered(UPalWorkBase* Work);
    
    UFUNCTION(BlueprintCallable)
    void OnRegistered(UPalWorkBase* Work);
    
    UFUNCTION(BlueprintCallable)
    void OnAssigned(UPalWorkBase* Work, UPalWorkAssign* Assign);
    
    UFUNCTION(BlueprintCallable)
    void OnAddedNormalLog(const FText& LogText, const FPalLogAdditionalData& logAdditionalData);
    
};

