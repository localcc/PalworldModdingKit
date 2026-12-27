#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Engine/EngineTypes.h"
#include "EPalActionMovementBaseType.h"
#include "EPalActionMovementEndReplicationType.h"
#include "EPalCharacterMovementCustomMode.h"
#include "PalActionBase.h"
#include "PalActionMovementModeBase.generated.h"

class UCurveFloat;
class UPalCharacterMovementComponent;

UCLASS(Abstract, Blueprintable)
class PAL_API UPalActionMovementModeBase : public UPalActionBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalCharacterMovementCustomMode MovementMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalActionMovementBaseType MovementBaseType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEndActionOnMovementModeChange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bKeepMovementModeOnCorrectionBeforeActionStart;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalActionMovementEndReplicationType EndReplicationType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bApplyFinishVelocityOnEndAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BrakingDeceleration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Acceleration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentActionTimer;
    
public:
    UPalActionMovementModeBase();

    UFUNCTION(BlueprintCallable)
    void SetMovementMode(TEnumAsByte<EMovementMode> NewMode, uint8 NewMovementMode);
    
    UFUNCTION(BlueprintCallable)
    void SetInterrupt(bool InInterrupt);
    
    UFUNCTION(BlueprintCallable)
    void OnMovementModeChanged(UPalCharacterMovementComponent* Component, TEnumAsByte<EMovementMode> PrevMode, TEnumAsByte<EMovementMode> NewMode, EPalCharacterMovementCustomMode PrevCustomMode, EPalCharacterMovementCustomMode NewCustomMode);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnMovementModeChanged(UPalCharacterMovementComponent* Component, EMovementMode PrevMode, EMovementMode NewMode, EPalCharacterMovementCustomMode PrevCustomMode, EPalCharacterMovementCustomMode NewCustomMode);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void K2_Async_UpdateVelocity(float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_Async_PhysCustom(float InDeltaTime, int32 Iterations);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    FVector K2_Async_GetVelocity(FVector BaseVelocity, bool& bUseOriginalCalcVelocity) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FVector K2_Async_GetFinishVelocity(FVector BaseVelocity);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    FRotator K2_Async_GetDesiredRotation(FRotator CurrentRotation, bool& bUseActionRotation) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_Async_EndMovementMode();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void K2_Async_BeginMovementMode();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    bool IsMovingOnGround() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInterrupt() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    bool IsFlying() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    bool IsFalling() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAsyncBegun() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsApplyFinishVelocityOnEndAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPreviousActionTimer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetMoveWindowCurveAverage(const UCurveFloat* Curve, float Duration) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    EPalActionMovementBaseType GetMovementType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalCharacterMovementCustomMode GetMovementMode() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalCharacterMovementComponent* GetMovementComponent() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetMaxSpeed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentActionTimer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBrakingDeceleration() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetAcceleration() const;
    
    UFUNCTION(BlueprintCallable)
    void CallEndAction(bool InInterrupt);
    
};

