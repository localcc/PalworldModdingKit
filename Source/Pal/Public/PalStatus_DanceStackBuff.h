#pragma once
#include "CoreMinimal.h"
#include "PalStatus_StackBuffBase.h"
#include "PalStatus_DanceStackBuff.generated.h"

class UPalActionBase;
class UPalActionComponent;

UCLASS(Blueprintable)
class UPalStatus_DanceStackBuff : public UPalStatus_StackBuffBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<UPalActionBase>> DanceActionClasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StackIntervalSeconds;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bIsDancing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float DanceElapsedTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalActionComponent> CachedActionComponent;
    
public:
    UPalStatus_DanceStackBuff();

private:
    UFUNCTION(BlueprintCallable)
    void OnDanceEndHandler();
    
    UFUNCTION(BlueprintCallable)
    void OnActionBeginHandler(const UPalActionBase* action);
    
};

