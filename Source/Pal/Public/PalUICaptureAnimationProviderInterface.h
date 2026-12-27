#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "PalUICaptureAnimationProviderInterface.generated.h"

class UAnimationAsset;

UINTERFACE(Blueprintable)
class UPalUICaptureAnimationProviderInterface : public UInterface {
    GENERATED_BODY()
};

class IPalUICaptureAnimationProviderInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UAnimationAsset* GetUICaptureAnimation() const;
    
};

