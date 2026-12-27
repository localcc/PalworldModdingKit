#pragma once
#include "CoreMinimal.h"
#include "EPalBaseCampLoadoutResult.generated.h"

UENUM(BlueprintType)
enum class EPalBaseCampLoadoutResult : uint8 {
    Success,
    Partial,
    NoAvailablePal,
    PalBoxFull,
    InvalidRequest,
    Busy,
};

