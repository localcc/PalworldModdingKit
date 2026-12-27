#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EPalCharacterImportanceType.h"
#include "PalCharacterImportanceLowerLimitVolume.generated.h"

class UBoxComponent;

UCLASS(Blueprintable)
class PAL_API APalCharacterImportanceLowerLimitVolume : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* VolumeBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalCharacterImportanceType ImportanceLowerLimit;
    
public:
    APalCharacterImportanceLowerLimitVolume(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnVolumeActorEndOverlap(AActor* OverlappedActor, AActor* OtherActor);
    
    UFUNCTION(BlueprintCallable)
    void OnVolumeActorBeginOverlap(AActor* OverlappedActor, AActor* OtherActor);
    
};

