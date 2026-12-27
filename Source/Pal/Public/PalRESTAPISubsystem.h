#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "PalRESTAPISubsystem.generated.h"

class ULambdaWrapper;
class UPalSaveApiRequestCoordinator;

UCLASS(Blueprintable)
class PAL_API UPalRESTAPISubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPalSaveApiRequestCoordinator* SaveApiRequestCoordinator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ULambdaWrapper*> ShutdownWaiters;
    
public:
    UPalRESTAPISubsystem();

};

