#pragma once
#include "CoreMinimal.h"
#include "EPalAsyncMoveFailedReason.generated.h"

UENUM(BlueprintType)
enum class EPalAsyncMoveFailedReason : uint8 {
    Undefined,
    OutOfMovableRange,
};

