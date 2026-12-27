#pragma once
#include "CoreMinimal.h"
#include "EPalWazaExecuteConditionType.generated.h"

UENUM(BlueprintType)
enum class EPalWazaExecuteConditionType : uint8 {
    None,
    HPBelow,
    GroundHeightDiff,
    CharacterImpState,
};

