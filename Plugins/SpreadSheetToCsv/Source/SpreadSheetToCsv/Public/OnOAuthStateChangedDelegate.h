#pragma once
#include "CoreMinimal.h"
#include "EOAuthState.h"
#include "OnOAuthStateChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnOAuthStateChanged, EOAuthState, NewState);

