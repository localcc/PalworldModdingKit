#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "PalActionVariantVolume.generated.h"

class USphereComponent;

UCLASS(Blueprintable)
class PAL_API APalActionVariantVolume : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USphereComponent* ShapeComponent;
    
public:
    APalActionVariantVolume(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocationInside(const FVector& Location) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetVolumeRadius() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetVolumeCenter() const;
    
};

