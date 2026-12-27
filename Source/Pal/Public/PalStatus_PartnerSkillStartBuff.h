#pragma once
#include "CoreMinimal.h"
#include "PalStatus_StackBuffBase.h"
#include "PalStatus_PartnerSkillStartBuff.generated.h"

class UPalPartnerSkillParameterComponent;
class UPalShooterComponent;

UCLASS(Blueprintable)
class UPalStatus_PartnerSkillStartBuff : public UPalStatus_StackBuffBase {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalPartnerSkillParameterComponent> CachedPartnerSkillComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalShooterComponent> CachedShooterComponent;
    
public:
    UPalStatus_PartnerSkillStartBuff();

private:
    UFUNCTION(BlueprintCallable)
    void OnPullTriggerHandler();
    
    UFUNCTION(BlueprintCallable)
    void OnPartnerSkillStartHandler();
    
};

