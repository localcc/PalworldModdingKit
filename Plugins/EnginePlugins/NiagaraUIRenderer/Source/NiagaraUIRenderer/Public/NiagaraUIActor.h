#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NiagaraUIActor.generated.h"

UCLASS(Blueprintable)
class ANiagaraUIActor : public AActor {
    GENERATED_BODY()
public:
    ANiagaraUIActor(const FObjectInitializer& ObjectInitializer);
};

