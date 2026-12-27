#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/Object.h"
#include "PalMapObjectModelRepair.generated.h"

class UPalMapObjectModel;

UCLASS(Blueprintable)
class UPalMapObjectModelRepair : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalMapObjectModel* OwnerModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FGuid> RepairingPlayerUIds;
    
public:
    UPalMapObjectModelRepair();

};

