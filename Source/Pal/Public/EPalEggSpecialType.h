#pragma once
#include "CoreMinimal.h"
#include "EPalEggSpecialType.generated.h"

UENUM(BlueprintType)
enum class EPalEggSpecialType : uint8 {
    None,
    WorldTree,
    Mutation,
    SpecialMutation,
};

