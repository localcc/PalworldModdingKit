#pragma once
#include "CoreMinimal.h"
#include "EPalUIItemUseRequestResult.generated.h"

UENUM(BlueprintType)
enum class EPalUIItemUseRequestResult : uint8 {
    Failed,
    Used,
    RequireSelectNum,
};

