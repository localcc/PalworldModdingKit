#pragma once
#include "CoreMinimal.h"
#include "PalHUDDispatchParameterBase.h"
#include "PalMapObjectLabelWorldHUDParameter.generated.h"

class APalMapObject;

UCLASS(Blueprintable)
class UPalMapObjectLabelWorldHUDParameter : public UPalHUDDispatchParameterBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    APalMapObject* MapObject;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FText LabelText;
    
    UPalMapObjectLabelWorldHUDParameter();

};

