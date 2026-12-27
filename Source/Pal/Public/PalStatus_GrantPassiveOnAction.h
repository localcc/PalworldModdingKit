#pragma once
#include "CoreMinimal.h"
#include "EPalStatusID.h"
#include "PalStatusBase.h"
#include "PalStatus_GrantPassiveOnAction.generated.h"

class UPalActionBase;
class UPalActionComponent;

UCLASS(Blueprintable)
class UPalStatus_GrantPassiveOnAction : public UPalStatusBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<UPalActionBase>> TargetActionClasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TargetNotifyName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalStatusID GrantStatusID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bGrantToAllOtomo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bGrantToTrainer;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalActionComponent> CachedActionComponent;
    
public:
    UPalStatus_GrantPassiveOnAction();

private:
    UFUNCTION(BlueprintCallable)
    void OnActionNotifyHandler(const UPalActionBase* action, FName NotifyName);
    
};

