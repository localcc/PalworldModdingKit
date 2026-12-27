#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PalDebugWorldPartitionStreamingSourceActor.generated.h"

UCLASS(Blueprintable, NotPlaceable)
class PAL_API APalDebugWorldPartitionStreamingSourceActor : public AActor {
    GENERATED_BODY()
public:
    APalDebugWorldPartitionStreamingSourceActor(const FObjectInitializer& ObjectInitializer);

};

