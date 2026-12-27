#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "EPalItemContainerFilterMode.h"
#include "PalContainerId.h"
#include "PalItemContainerFilterTestReplicator.generated.h"

class UPalItemContainer;

UCLASS(Blueprintable)
class APalItemContainerFilterTestReplicator : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FGuid TestInstanceId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FPalContainerId ManagerContainerId;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    UPalItemContainer* Container;
    
public:
    APalItemContainerFilterTestReplicator(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestSetFilter(EPalItemContainerFilterMode ActiveMode, FName CategoryFilterName, FName IndividualItemStaticId, bool bEnableSettings);
    
};

