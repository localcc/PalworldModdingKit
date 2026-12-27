#pragma once
#include "CoreMinimal.h"
#include "EPalBaseCampWorldTreeDragonState.generated.h"

UENUM(BlueprintType)
enum class EPalBaseCampWorldTreeDragonState : uint8 {
    Orbit,
    WarpToBattle,
    CombatFirstForm,
    FormChange,
    CombatSecondForm,
    Supernova,
    ReturnWarp,
};

