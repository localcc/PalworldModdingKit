#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "Engine/EngineTypes.h"
#include "EPalAdditionalEffectType.h"
#include "EPalDamageAnimationReactionType.h"
#include "EPalDeadType.h"
#include "EPalWazaID.h"
#include "FlagContainer.h"
#include "PalDamageInfo.h"
#include "PalDamageRactionInfo.h"
#include "PalDamageResult.h"
#include "PalDeadInfo.h"
#include "PalDyingEndInfo.h"
#include "PalEachDamageRactionInfo.h"
#include "PalInstanceID.h"
#include "Templates/SubclassOf.h"
#include "PalDamageReactionComponent.generated.h"

class AActor;
class APalPlayerCharacter;
class UAnimMontage;
class UPalHitEffectSlot;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UPalDamageReactionComponent : public UActorComponent {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSlipDamageDelegate, const FPalDamageResult&, DamageResult);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSleepDelegate, int32, LastDamage);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnProcessedActualDamageDelegate, AActor*, Attacker, AActor*, Defender, int32, ActualDamage);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPartBrokenDelegate, FPalDeadInfo, AttackInfo);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnNooseTrapDelegate, AActor*, TrapActor, FVector, FixLocation);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMentalDamageDelegate, FPalDamageResult, DamageResult);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnEachDamageReactionDelegate, FPalEachDamageRactionInfo, EachReactionInfo);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnDyingDeadEnd, APalPlayerCharacter*, PlayerCharacter, const FPalDyingEndInfo&, DyingEndInfo);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDeadDelegate, FPalDeadInfo, DeadInfo);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDamageReactionDelegate, FPalDamageRactionInfo, ReactionInfo);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDamageDelegate, FPalDamageResult, DamageResult);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnCaptureStartDelegate);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDamageDelegate OnDamageDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDamageDelegate OnDamageDelegate_Always;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDeadDelegate OnDeadDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDyingDeadEnd OnDyingDeadEndDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPartBrokenDelegate OnPartBrokenDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMentalDamageDelegate OnMentalDamageDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSleepDelegate OnSleepDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDamageReactionDelegate OnDamageReactionDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEachDamageReactionDelegate OnEachDamageReactionDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSlipDamageDelegate OnSlipDamageDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCaptureStartDelegate OnCaptureStartDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnNooseTrapDelegate OnNooseTrapDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnProcessedActualDamageDelegate OnProcessedActualDamageDelegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalHitEffectSlot> DamageEffectSlotClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPalHitEffectSlot* EffectSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> RateList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<float> LargeDownAbleHPRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<float> UsedLargeDownAbleHPRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool DisableLargeDown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FPalInstanceID LastAttackerInstanceID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool BossEnemyLeanBackCoolTimeFlag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FTimerHandle BossEnemyLeanBackCoolTimeHandle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FPalDeadInfo LastDeadInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer AdditiveDamageMotionDisableFlag;
    
public:
    UPalDamageReactionComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SlipDamageAndBlowWhenDead(int32 Damage, FVector Velocity);
    
    UFUNCTION(BlueprintCallable)
    void SlipDamage_ForSelfPlayer(int32 Damage, bool ShieldIgnore, EPalDeadType DeadType, AActor* Causer);
    
    UFUNCTION(BlueprintCallable)
    void SlipDamage(int32 Damage, bool ShieldIgnore, EPalDeadType DeadType, bool ClearShield, AActor* Causer);
    
private:
    UFUNCTION(BlueprintCallable)
    void ShowDeadDebugLog(FPalDeadInfo DeadInfo);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetDisableLargeDown();
    
    UFUNCTION(BlueprintCallable)
    void SetAddDamageDisableFlag(FName flagName, bool bIsDisable);
    
private:
    UFUNCTION(BlueprintCallable)
    void ResetBossEnemyLeanBackCoolTimeFlag();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void PopupDamageBySlipDamage_ToALL(int32 Damage);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void PlayEachDamageReaction(FPalEachDamageRactionInfo EachReactionInfo);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void PlayDamageReaction(FPalDamageRactionInfo ReactionInfo);
    
public:
    UFUNCTION(BlueprintCallable)
    void PlayAddDamageMotion(EPalDamageAnimationReactionType reactionType);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnHitNooseTrap(AActor* TrapActor, FVector FixLocation);
    
    UFUNCTION(BlueprintCallable)
    void OnEndDamageMotion(UAnimMontage* Montage, bool bInterrupted);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnDyingDeadEndDelegate_ToALL(bool bIsInstantDeath);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastDamageReact(FPalDamageResult DamageResult, const FPalDeadInfo& ProcessedDeadInfo, const bool IsDead, const bool IsPartsBroke);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsIgnoreElementStatus(EPalAdditionalEffectType Effect);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasRevivePalPartnerSkill(const EPalDeadType DeadType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FPalInstanceID GetLastAttackerInstanceID();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetAddDamageDisableFlag() const;
    
    UFUNCTION(BlueprintCallable)
    void ForceDyingIgnoreProtection(EPalDeadType DeadType);
    
private:
    UFUNCTION(BlueprintCallable)
    void ForceDamageDelegateForCaptureBall(AActor* Attacker);
    
public:
    UFUNCTION(meta = (EnableBPCallableIfPalUE))
    bool DeathDamage_ForSelfDestruct(FVector Velocity, EPalWazaID WazaID);
    
private:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanStun(const AActor* Attacker, const AActor* Defender, const FPalDamageInfo& Info) const;
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void CallOnSlipDamageDelegate_ToAll(FPalDamageResult DamageResult);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void CallOnDamageDelegateAlways(FPalDamageResult DamageResult);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void CallOnActualDamageProcessed_ToAll(AActor* Attacker, AActor* Defender, int32 ActualDamage);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void CallDeadDelegate_ToALL(FPalDeadInfo DeadInfo);
    
public:
    UFUNCTION(BlueprintCallable)
    void AddLargeDownAbleHPRate(float HPRate);
    
private:
    UFUNCTION(BlueprintCallable)
    void AddElementStatusAdditionalValue_OneType(EPalAdditionalEffectType Effect, float Value);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void AddDeadImplus(FPalDamageResult DamageResult);
    
};

