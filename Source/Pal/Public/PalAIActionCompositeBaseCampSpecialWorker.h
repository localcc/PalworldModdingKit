#pragma once
#include "CoreMinimal.h"
#include "PalAIActionCompositeBaseCamp.h"
#include "PalAIActionCompositeBaseCampSpecialWorker.generated.h"

class UPalBaseCampOrbitComponent;
class UPalCryComponentBase;

UCLASS(Blueprintable)
class PAL_API UPalAIActionCompositeBaseCampSpecialWorker : public UPalAIActionCompositeBaseCamp {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HeightOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CryIntervalMin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CryIntervalMax;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NormalTickInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BattleTickInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPalBaseCampOrbitComponent* OrbitComponent;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPalCryComponentBase* CryComponent;
    
public:
    UPalAIActionCompositeBaseCampSpecialWorker();

};

