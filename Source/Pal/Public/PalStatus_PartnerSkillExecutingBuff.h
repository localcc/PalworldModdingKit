#pragma once
#include "CoreMinimal.h"
#include "PalStatus_StackBuffBase.h"
#include "PalStatus_PartnerSkillExecutingBuff.generated.h"

class UPalPartnerSkillParameterComponent;
class UPalShooterComponent;

UCLASS(Blueprintable)
class UPalStatus_PartnerSkillExecutingBuff : public UPalStatus_StackBuffBase {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalPartnerSkillParameterComponent> CachedPartnerSkillComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalShooterComponent> CachedShooterComponent;
    
public:
    UPalStatus_PartnerSkillExecutingBuff();

private:
    UFUNCTION(BlueprintCallable)
    void OnPartnerSkillExecuteHandler(bool bIsExecuting);
    
    UFUNCTION(BlueprintCallable)
    void OnDeactivateHandler();
    
};

