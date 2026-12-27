#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalLogAdditionalData.h"
#include "PalStaticItemIdAndNum.h"
#include "PalItemContainerFilterNotificationTestObserver.generated.h"

UCLASS(Blueprintable, Transient)
class UPalItemContainerFilterNotificationTestObserver : public UObject {
    GENERATED_BODY()
public:
    UPalItemContainerFilterNotificationTestObserver();

    UFUNCTION(BlueprintCallable)
    void HandleQuickStack(const TArray<FPalStaticItemIdAndNum>& StackItems);
    
    UFUNCTION(BlueprintCallable)
    void HandleNormalLog(const FText& LogText, const FPalLogAdditionalData& logAdditionalData);
    
};

