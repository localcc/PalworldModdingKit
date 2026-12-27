#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Engine/HitResult.h"
#include "FlagContainer.h"
#include "PalClimbingComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class PAL_API UPalClimbingComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ClimbMoveSpeedRateBuff;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ClimbStaminaSpeedRateBuff;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer ClimbDisableFlag;
    
public:
    UPalClimbingComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateClimbBuff();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool TryClimbAfterGrappling();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void StartClimb(const FHitResult& Result);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ShouldSkipClimbStartCheck() const;
    
    UFUNCTION(BlueprintCallable)
    void SetClimbDisableFlag(FName flagName, bool bDisable);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsClimbDisabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetClimbStaminaSpeedRateBuff() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetClimbMoveSpeedRateBuff() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ForceCancelClimb();
    
};

