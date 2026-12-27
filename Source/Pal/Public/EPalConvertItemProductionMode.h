#pragma once
#include "CoreMinimal.h"
#include "EPalConvertItemProductionMode.generated.h"

UENUM(BlueprintType)
enum class EPalConvertItemProductionMode : uint8 {
    Normal,
    Reservation,
};

