#pragma once
#include "CoreMinimal.h"
#include "EPalSwimTrailContactDetectionType.generated.h"

UENUM(BlueprintType)
enum class EPalSwimTrailContactDetectionType : uint8 {
    PhysicsAssetBody,
    BonePosition,
};

