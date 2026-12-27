#pragma once
#include "CoreMinimal.h"
#include "EOAuthState.generated.h"

UENUM(BlueprintType)
enum class EOAuthState : uint8 {
    NotAuthenticated,
    Authenticating,
    Authenticated,
    TokenExpired,
    RefreshingToken,
    Error,
};

