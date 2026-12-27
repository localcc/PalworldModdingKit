#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Engine/EngineTypes.h"
#include "Engine/HitResult.h"
#include "Chaos/ChaosEngineInterface.h"
#include "EEnterWaterFlag.h"
#include "EPalCharacterMovementCustomMode.h"
#include "EPalMovementSpeedType.h"
#include "EPalStatusID.h"
#include "EPalWalkableFloorAnglePriority.h"
#include "FlagContainer.h"
#include "PalHoveringWaterParameter.h"
#include "PalCharacterMovementComponent.generated.h"

class APalCharacter;
class UPalActionMovementModeBase;
class UPalCharacterMovementComponent;
class UPrimitiveComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UPalCharacterMovementComponent : public UCharacterMovementComponent {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnUpdateAboveWater, bool, IsAboveWater);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_FiveParams(FOnMovementModeChangedDelegate, UPalCharacterMovementComponent*, Component, TEnumAsByte<EMovementMode>, PrevMode, TEnumAsByte<EMovementMode>, NewMode, EPalCharacterMovementCustomMode, PrevCustomMode, EPalCharacterMovementCustomMode, NewCustomMode);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnLandedDelegate, UPalCharacterMovementComponent*, Component, const FHitResult&, Hit);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnJumpDisable);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnJumpDelegate, UPalCharacterMovementComponent*, Component);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnFlyDelegate, UPalCharacterMovementComponent*, Component);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnExitWater);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnEnterWater);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnEndRolling);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChangeSwimming, bool, IsInSwimming);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChangeSprint, UPalCharacterMovementComponent*, Component, bool, IsInSprint);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChangeSliding, UPalCharacterMovementComponent*, Component, bool, IsInSliding);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChangeGroundType, TEnumAsByte<EPhysicalSurface>, CurrentGroundType);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChangeFlyDash, UPalCharacterMovementComponent*, Component, bool, IsInFlyDash);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChangeDashSwim, UPalCharacterMovementComponent*, Component, bool, IsInDashSwim);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChangeCrouch, UPalCharacterMovementComponent*, Component, bool, IsInCrouch);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChangeClimbing, bool, IsInClimbing);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCancelJumpDelegate, UPalCharacterMovementComponent*, Component);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMovementModeChangedDelegate OnMovementModeChangedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnJumpDelegate OnJumpDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFlyDelegate OnFlyDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLandedDelegate OnLandedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangeCrouch OnChangeCrouchDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangeSprint OnChangeSprintDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangeDashSwim OnChangeDashSwimDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangeFlyDash OnChangeFlyDashDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangeSliding OnChangeSlidingDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangeSwimming OnChangeSwimmingDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangeClimbing OnChangeClimbingDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEnterWater OnEnterWaterDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnExitWater OnExitWaterDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateAboveWater OnUpdateAboveWaterDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnJumpDisable OnJumpDisableDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEndRolling OnEndRollingDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangeGroundType OnChangeGroundTypeDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCancelJumpDelegate OnCancelJumpDelegate;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DyingMaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FatigueMaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SprintMaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SprintMaxAcceleration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SprintYawRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GliderMaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GliderAirControl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GliderGravityScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlidingStartSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseCurrentSpeedIfOverSlidingStartSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlidingMaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlidingAddRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlidingSubRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseSlidingAddValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlidingAddValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseSlidingSubValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlidingSubValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlidingYawRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsEnableSkySliding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DismountSlideSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DismountSlideDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ClimbMaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RollingMaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GrapplingMaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LastLandedTransformCacheNum;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsUseLastLandedCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OverrideFlySpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OverrideFlySprintSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FlyingRideDescentSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float FlightRestrictionRiseScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float FlightRestrictionDescentScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, float> OverrideJumpZVelocityMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SearchAgentRadiusFactor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NavWalkingRayContinuityCheckMinMoveDistanceAgentRadiusRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NavWalkingRayContinuityResidualCheckDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SwimMaxAcceleration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RampMovementMaxMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bProtectNavWalkingFromLocalGroundReject;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowJumpOnStaleAnimNotifyJumpLock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PendingEndedActionMovementMaxNum;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, float> MaxAccelerationMultiplierMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, float> WalkSpeedMultiplierMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, float> JumpZVelocityMultiplierMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, float> SwimSpeedMultiplierMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, float> SwimAccelerationMultiplierMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, float> YawRotatorMultiplierMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, float> GravityZMultiplierMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, float> AirControlXYMultiplierMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, float> SlideAlphaMultiplierMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer MoveDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer InputDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer JumpDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer CancelJumpFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer DriveMoveFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer PysicsAccelerationFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector ClientLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer CrouchDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer SlidingDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer GliderDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer SplintDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer WalkOffLedgesDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer DisableOtomoBattleSpeedFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer UseWalkSpeedInSwimmingFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bRequestCrouch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bRequestGliding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bRequestJetpackBoost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bRequestSprint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector LastLandingInputVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FVector> LastLandingLocationCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer StepDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer StepUpUpSweepShrinkFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer NavWalkDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bNavWalkingSuppressedByDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer ActionWalkVelocityFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector ActionWalkVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer NavWalkingRayContinuityCheckFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer BlowVelocityDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer LeanBackDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer TickOptimizationDisableFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer ComponentTickSuppressFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer OrientToVelocityFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer OrientToActionRotationFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<EPalWalkableFloorAnglePriority, float> WalkableFloorAngleOverridesMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float SlowWalkSpeed_Default;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float WalkSpeed_Default;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float RunSpeed_Default;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float RideSprintSpeed_Default;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float FlySpeed_Default;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float FlySprintSpeed_Default;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float SwimSpeed_Default;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float SwimDashSpeed_Default;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float TransportSpeed_Default;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float TemporaryAccelerationTimeCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool IsFlyDashMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float DefaultMaxStepHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bSimulatedJump;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ENetRole> LastNetRole;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector ResolvePenetrationTotalAdjustment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<EPalCharacterMovementCustomMode, UPalActionMovementModeBase*> ActionMovementModeMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_CustomMovementMode_ForReplicate, meta=(AllowPrivateAccess=true))
    EPalCharacterMovementCustomMode CustomMovementMode_ForReplicate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JetpackGliderAnimInterpSpeed;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float InWaterRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DashSwimMaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JumpableInWaterDepth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JumpableInWaterDepthRateThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalHoveringWaterParameter HoveringWaterEffectParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsHoverWaterPal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoverWaterDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SwimJumpVelocityZThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableSwimmingVirtualCapsuleBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SwimmingVirtualCapsuleTopHeightFromWaterPlane;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SwimmingMaxAllowedSubmergenceRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PathFollowMinDirectMoveSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableSwimmingWaterExitStepUpAssist;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SwimmingWaterExitStepUpProbeMaxRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SwimmingWaterExitStepUpProbeForwardDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SwimmingWaterExitStepUpMaxDepthOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StepUpUpSweepCapsuleRadiusShrinkRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StepUpUpSweepShrinkMaxWallAngle;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EEnterWaterFlag EnteredWaterFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float WaterPlaneZ;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float WaterPlaneZPrev;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float WaitTimeToSwimInFalling;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bIsDashSwim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bIsAboveWater;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPrimitiveComponent*> TempIgnore_ForPenetration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float CacheTickInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float ReserveTickInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<EPalStatusID, FGuid> StatusGroundInvokerID;
    
public:
    UPalCharacterMovementComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void StartGrappling(const FVector& HitLocation, const FVector& HitNormal);
    
    UFUNCTION(BlueprintCallable)
    void SetYawRotatorMultiplier(FName flagName, float Rate);
    
    UFUNCTION(BlueprintCallable)
    void SetWalkSpeedMultiplier(FName flagName, float Speed);
    
    UFUNCTION(BlueprintCallable)
    void SetWalkSpeedByType(FName flagName, EPalMovementSpeedType MoveSpeedType);
    
    UFUNCTION(BlueprintCallable)
    void SetWalkOffLedgesDisableFlag(FName flagName, bool Disable);
    
    UFUNCTION(BlueprintCallable)
    void SetWalkableFloorAngleOverrides(EPalWalkableFloorAnglePriority Priority, float Angle);
    
    UFUNCTION(BlueprintCallable)
    void SetUseWalkSpeedInSwimmingFlag(FName flagName, bool IsEnable);
    
    UFUNCTION(BlueprintCallable)
    void SetupDatabaseSpeedByCharacterId(APalCharacter* InCharacter, FName charaID);
    
    UFUNCTION(BlueprintCallable)
    void SetupDatabaseSpeed(APalCharacter* InCharacter);
    
    UFUNCTION(BlueprintCallable)
    void SetSwimSpeedMultiplier(FName flagName, float Speed);
    
    UFUNCTION(BlueprintCallable)
    void SetSwimAccelerationMultiplier(FName flagName, float Speed);
    
    UFUNCTION(BlueprintCallable)
    void SetStepUpUpSweepShrinkFlag(FName flagName, bool IsEnable);
    
    UFUNCTION(BlueprintCallable)
    void SetStepDisableFlag(FName flagName, bool isDisable);
    
    UFUNCTION(BlueprintCallable)
    void SetSplintDisbleFlag(FName flagName, bool Disable);
    
    UFUNCTION(BlueprintCallable)
    void SetSlidingDisbleFlag(FName flagName, bool Disable);
    
    UFUNCTION(BlueprintCallable)
    void SetSlideAlphaMultiplier(FName flagName, float Rate);
    
    UFUNCTION(BlueprintCallable)
    void SetPysicsAccelerationFlag(FName flagName, bool IsEnable);
    
    UFUNCTION(BlueprintCallable)
    void SetPendingSliding(bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetOrientToVelocityFlag(FName flagName, bool IsEnable);
    
    UFUNCTION(BlueprintCallable)
    void SetOrientToActionRotationFlag(FName flagName, bool IsEnable);
    
    UFUNCTION(BlueprintCallable)
    void SetNetworkSmoothingMode(ENetworkSmoothingMode newMode, bool bResetMeshLocation, bool bResetMeshRotation);
    
    UFUNCTION(BlueprintCallable)
    void SetNavWalkingRayContinuityCheckFlag(FName flagName, bool IsEnable);
    
    UFUNCTION(BlueprintCallable)
    void SetNavWalkDisableFlag(FName flagName, bool isDisable);
    
    UFUNCTION(BlueprintCallable)
    void SetMoveDisableFlag(FName flagName, bool isDisable);
    
    UFUNCTION(BlueprintCallable)
    void SetMaxAccelerationMultiplier(FName flagName, float Speed);
    
    UFUNCTION(BlueprintCallable)
    void SetLeanBackDisableFlag(FName flagName, bool isDisable);
    
    UFUNCTION(BlueprintCallable)
    void SetJumpZVelocityMultiplier(FName flagName, float Rate);
    
    UFUNCTION(BlueprintCallable)
    void SetJumpDisableFlag(FName flagName, bool isDisable);
    
    UFUNCTION(BlueprintCallable)
    void SetInputDisableFlag(FName flagName, bool isDisable);
    
    UFUNCTION(BlueprintCallable)
    void SetGravityZMultiplier(FName flagName, float Rate);
    
    UFUNCTION(BlueprintCallable)
    void SetGliderDisbleFlag(FName flagName, bool Disable);
    
    UFUNCTION(BlueprintCallable)
    void SetForceMaxAccel(bool bIsEnable);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void SetFlyDashMode_ToServer(bool IsDash);
    
    UFUNCTION(BlueprintCallable)
    void SetDriveMoveFlag(FName flagName, bool IsEnable);
    
    UFUNCTION(BlueprintCallable)
    void SetDisableTickOptimization(FName flagName, bool isDisable);
    
    UFUNCTION(BlueprintCallable)
    void SetDisableOtomoBattleSpeedFlag(FName flagName, bool Disable);
    
private:
    UFUNCTION(BlueprintCallable)
    void SetDisableLeftHandAttachFlag(bool isDisable);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void SetDashSwimming_ToServer(bool _isDash);
    
    UFUNCTION(BlueprintCallable)
    void SetDashSwimming(bool _isDash);
    
    UFUNCTION(BlueprintCallable)
    void SetCustomMovementMode(EPalCharacterMovementCustomMode NewCustomMode);
    
    UFUNCTION(BlueprintCallable)
    void SetCrouchDisbleFlag(FName flagName, bool Disable);
    
    UFUNCTION(BlueprintCallable)
    void SetComponentTickSuppressFlag(FName flagName, bool bSuppress);
    
    UFUNCTION(BlueprintCallable)
    void SetCancelJumpFlag(FName flagName, bool IsEnable);
    
    UFUNCTION(BlueprintCallable)
    void SetBlowVelocityDisableFlag(FName flagName, bool isDisable);
    
    UFUNCTION(BlueprintCallable)
    void SetAirControlXYMultiplier(FName flagName, float Rate);
    
    UFUNCTION(BlueprintCallable)
    void SetActionWalkVelocity(FName flagName, bool IsEnable, const FVector& WalkVelocity);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void SetActionInterrupt_ToServer(EPalCharacterMovementCustomMode InCustomMode, bool InInterrupt);
    
    UFUNCTION(BlueprintCallable)
    void ResetNetworkSmoothingModeToDefault(bool bResetMeshLocation, bool bResetMeshRotation);
    
    UFUNCTION(BlueprintCallable)
    void ResetLastLandingLocationCache();
    
    UFUNCTION(BlueprintCallable)
    void RequestTemporaryAcceleration();
    
    UFUNCTION(BlueprintCallable)
    void RemoveWalkableFloorAngleOverrides(EPalWalkableFloorAnglePriority Priority);
    
    UFUNCTION(BlueprintCallable)
    void RemoveNavWalkDisableForAction(FName flagName);
    
    UFUNCTION(BlueprintCallable)
    void OverrideLastLandingLocation(const FVector& FootLocation);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_CustomMovementMode_ForReplicate();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnExitWater();
    
    UFUNCTION(BlueprintCallable)
    void OnEnterWater();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnChangeRiding_ForOtomoBattleSpeed(bool bIsRiding);
    
    UFUNCTION(BlueprintCallable)
    void OnChangeCrouch(UPalCharacterMovementComponent* Component, bool IsInCrouch);
    
    UFUNCTION(BlueprintCallable)
    void OnChangeBattleMode_ForOtomoBattleSpeed(bool bIsBattleMode);
    
    UFUNCTION(BlueprintCallable)
    void OnChangeActiveCharacter(bool bInIsActive);
    
public:
    UFUNCTION(BlueprintCallable)
    void MergeLastLandingLocationCache(const UPalCharacterMovementComponent* MovementComponent);
    
    UFUNCTION(BlueprintCallable)
    void Jump();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsUseWalkSpeedInSwimming() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTickOptimizationDisabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSubmergedBeyondFloatingDepth() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsStepUpUpSweepShrinkEnabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSteppingShallows() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsStepDisabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSprint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSliding() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRolling() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRequestSliding() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRequestJetpackBoost() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRequestGliding() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPysicsAcceleration() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPendingSliding() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOrientToVelocity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOrientToActionRotation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNavWalkingRayContinuityCheckEnabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNavWalkDisabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMoveDisabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLeanBackDisabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsJumpDisabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsJetpackGliding() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInputDisabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsGrappling() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsGliding() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFallingFromSwimming() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsEnteredWater() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsEnableSkySliding() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDriveMove() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDashSwimming() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsComponentTickSuppressed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsClimbingEndedByJump() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsClimbing() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCancelJump() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBlowVelocityDisabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActionWalkVelocity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAboveWater() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetYawRotatorMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetWaterPlaneNormal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetWaterPlaneLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetWalkSpeedMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetWalkableFloorAngleByPriority() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetVelocity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSwimSpeedMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSwimAccelerationMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSlideAlphaMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalMovementSpeedType GetMovementSpeedTypeLesserThan(const float Speed) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetMaxAccelerationMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetLastLandingLocationFromLastOfCache() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetLastLandingLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetJumpZVelocityMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetInWaterRate() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetGravityZMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetGrapplingMoveHitLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetGrapplingMoveEndLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetGrapplingHitNormal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetDefaultWalkSpeedByType(EPalMovementSpeedType MoveSpeedType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetDefaultRunSpeed();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalCharacterMovementCustomMode GetCustomMovementMode() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetComponentTickSuppressDebugText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetAirControlXYMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<EPalCharacterMovementCustomMode, UPalActionMovementModeBase*> GetActionMovementModeMap() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalActionMovementModeBase* GetActionMovementMode(EPalCharacterMovementCustomMode CustomMode) const;
    
    UFUNCTION(BlueprintCallable)
    void Debug_SetEnableBuoyancyTestMode(bool IsEnable);
    
private:
    UFUNCTION(BlueprintCallable)
    void CheckReturnToNavWakl();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanSliding() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanGainSP() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanDashSwimming() const;
    
    UFUNCTION(BlueprintCallable)
    bool ApplyNavWalkDisableForAction(FName flagName);
    
};

