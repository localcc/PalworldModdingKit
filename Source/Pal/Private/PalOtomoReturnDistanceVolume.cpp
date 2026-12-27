#include "PalOtomoReturnDistanceVolume.h"
#include "Components/BoxComponent.h"

APalOtomoReturnDistanceVolume::APalOtomoReturnDistanceVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bNetLoadOnClient = false;
    this->bGenerateOverlapEventsDuringLevelStreaming = true;
    this->RootComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("VolumeBox"));
    this->VolumeBox = (UBoxComponent*)RootComponent;
    this->OverrideFarDistance = -1.00f;
    this->bKeepOtomoImportance = false;
}

void APalOtomoReturnDistanceVolume::OnVolumeActorEndOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}

void APalOtomoReturnDistanceVolume::OnVolumeActorBeginOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}


