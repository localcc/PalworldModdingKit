#pragma once
#include "CoreMinimal.h"
#include "EPalJetpackDeployType.generated.h"

UENUM(BlueprintType)
enum class EPalJetpackDeployType : uint8 {
    WithFuel,
    WithoutFuel_NormalSpeed,
    WithoutFuel,
};

