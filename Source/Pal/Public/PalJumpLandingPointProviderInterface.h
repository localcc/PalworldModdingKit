#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "UObject/NoExportTypes.h"
#include "PalJumpLandingPointProviderInterface.generated.h"

UINTERFACE(Blueprintable)
class UPalJumpLandingPointProviderInterface : public UInterface {
    GENERATED_BODY()
};

class IPalJumpLandingPointProviderInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FVector GetJumpLandingPoint() const;
    
};

