#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "PalPhaseVolumeInterface.generated.h"

UINTERFACE(Blueprintable, MinimalAPI)
class UPalPhaseVolumeInterface : public UInterface {
    GENERATED_BODY()
};

class IPalPhaseVolumeInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnReleasePhaseVolume();
    
};

