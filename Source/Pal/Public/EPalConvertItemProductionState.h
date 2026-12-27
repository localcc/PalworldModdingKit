#pragma once
#include "CoreMinimal.h"
#include "EPalConvertItemProductionState.generated.h"

UENUM(BlueprintType)
enum class EPalConvertItemProductionState : uint8 {
    Idle,
    Producing,
    WaitingMaterials,
    WaitingOutput,
    Error,
};

