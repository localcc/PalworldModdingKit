#pragma once
#include "CoreMinimal.h"
#include "EPalWeaponDisplayAnchorType.generated.h"

UENUM(BlueprintType)
enum class EPalWeaponDisplayAnchorType : uint8 {
    MeshPivot,
    BoundsCenter,
};

