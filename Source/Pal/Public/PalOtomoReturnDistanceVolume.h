#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PalOtomoReturnDistanceVolume.generated.h"

class UBoxComponent;

UCLASS(Blueprintable)
class PAL_API APalOtomoReturnDistanceVolume : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* VolumeBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OverrideFarDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bKeepOtomoImportance;
    
public:
    APalOtomoReturnDistanceVolume(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnVolumeActorEndOverlap(AActor* OverlappedActor, AActor* OtherActor);
    
    UFUNCTION(BlueprintCallable)
    void OnVolumeActorBeginOverlap(AActor* OverlappedActor, AActor* OtherActor);
    
};

