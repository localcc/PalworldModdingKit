#pragma once
#include "CoreMinimal.h"
#include "Camera/PlayerCameraManager.h"
#include "FlagContainer.h"
#include "PalPlayerCameraManager.generated.h"

UCLASS(Blueprintable, NonTransient)
class PAL_API APalPlayerCameraManager : public APlayerCameraManager {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer CameraShakeDisableFlag;
    
public:
    APalPlayerCameraManager(const FObjectInitializer& ObjectInitializer);

};

