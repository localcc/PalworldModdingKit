#include "PalDebugWorldPartitionStreamingSourceActor.h"
#include "Components/SceneComponent.h"

APalDebugWorldPartitionStreamingSourceActor::APalDebugWorldPartitionStreamingSourceActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
}


