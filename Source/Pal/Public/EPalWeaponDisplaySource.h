#pragma once
#include "CoreMinimal.h"
#include "EPalWeaponDisplaySource.generated.h"

UENUM(BlueprintType)
enum class EPalWeaponDisplaySource : uint8 {
    None,
    WeaponBlueprint,
    ItemVisual,
};

