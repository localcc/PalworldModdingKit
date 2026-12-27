#include "PalCharacterImportanceLowerLimitVolume.h"
#include "Components/BoxComponent.h"

APalCharacterImportanceLowerLimitVolume::APalCharacterImportanceLowerLimitVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bNetLoadOnClient = false;
    this->bGenerateOverlapEventsDuringLevelStreaming = true;
    this->RootComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("VolumeBox"));
    this->VolumeBox = (UBoxComponent*)RootComponent;
    this->ImportanceLowerLimit = EPalCharacterImportanceType::FarInSight;
}

void APalCharacterImportanceLowerLimitVolume::OnVolumeActorEndOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}

void APalCharacterImportanceLowerLimitVolume::OnVolumeActorBeginOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}


