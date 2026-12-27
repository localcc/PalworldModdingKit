#pragma once
#include "CoreMinimal.h"
#include "EPalAllowConnectPlatform.generated.h"

UENUM(BlueprintType)
enum class EPalAllowConnectPlatform : uint8 {
    Steam,
    Xbox,
    Mac,
    PS5,
    Epic,
};

