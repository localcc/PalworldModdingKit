#pragma once
#include "CoreMinimal.h"
#include "EPalBossBattleDifficulty.generated.h"

UENUM(BlueprintType)
enum class EPalBossBattleDifficulty : uint8 {
    None,
    Normal,
    Hard,
    Ultra,
};

