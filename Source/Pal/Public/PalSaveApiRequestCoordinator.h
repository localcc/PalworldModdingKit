#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalSaveApiRequestCoordinator.generated.h"

UCLASS(Blueprintable)
class PAL_API UPalSaveApiRequestCoordinator : public UObject {
    GENERATED_BODY()
public:
    UPalSaveApiRequestCoordinator();

private:
    UFUNCTION(BlueprintCallable)
    void HandleEndedWorldAutoSave(bool bIsSuccess);
    
};

