#pragma once
#include "CoreMinimal.h"
#include "PalActionWazaBase.h"
#include "PalActionWazaMeleeComboBase.generated.h"

UCLASS(Blueprintable)
class PAL_API UPalActionWazaMeleeComboBase : public UPalActionWazaBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CancelRangeMargin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CancelFanAngle;
    
public:
    UPalActionWazaMeleeComboBase();

};

