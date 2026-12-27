#pragma once
#include "CoreMinimal.h"
#include "PalHUDDispatchParameter_PalBox.h"
#include "PalHUDDispatchParameter_UseItemInBaseCamp.generated.h"

class UPalHUDDispatchParameterBase;
class UPalHUDDispatchParameter_UseItem;
class UPalItemSlot;

UCLASS(Blueprintable)
class UPalHUDDispatchParameter_UseItemInBaseCamp : public UPalHUDDispatchParameter_PalBox {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPalItemSlot* TargetSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPalHUDDispatchParameter_UseItem* SourceParameter;
    
    UPalHUDDispatchParameter_UseItemInBaseCamp();

private:
    UFUNCTION(BlueprintCallable)
    void OnCloseSelf(UPalHUDDispatchParameterBase* Param);
    
};

