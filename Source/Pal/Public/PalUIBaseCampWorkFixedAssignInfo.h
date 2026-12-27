#pragma once
#include "CoreMinimal.h"
#include "PalUIBaseCampWorkFixedAssignInfo.generated.h"

class UPalBaseCampGroupedWorkBase;
class UPalMapObjectConcreteModelBase;
class UPalWorkBase;

USTRUCT(BlueprintType)
struct FPalUIBaseCampWorkFixedAssignInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPalWorkBase* TargetWork;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPalMapObjectConcreteModelBase* TargetConcreteModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPalBaseCampGroupedWorkBase* TargetGroupedWork;
    
    PAL_API FPalUIBaseCampWorkFixedAssignInfo();
};

