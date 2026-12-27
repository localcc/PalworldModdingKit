#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalItemContainerFilterTestObserver.generated.h"

class UPalItemContainer;

UCLASS(Blueprintable)
class UPalItemContainerFilterTestObserver : public UObject {
    GENERATED_BODY()
public:
    UPalItemContainerFilterTestObserver();

    UFUNCTION(BlueprintCallable)
    void HandleFilterPreferenceUpdated(UPalItemContainer* Container);
    
};

