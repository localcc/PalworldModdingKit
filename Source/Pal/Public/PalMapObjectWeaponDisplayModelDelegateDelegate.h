#pragma once
#include "CoreMinimal.h"
#include "PalMapObjectWeaponDisplayModelDelegateDelegate.generated.h"

class UPalMapObjectWeaponDisplayModel;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FPalMapObjectWeaponDisplayModelDelegate, UPalMapObjectWeaponDisplayModel*, Model);

