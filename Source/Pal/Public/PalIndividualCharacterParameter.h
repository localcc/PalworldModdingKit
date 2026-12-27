#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/Object.h"
#include "EPalArenaRank.h"
#include "EPalBaseCampWorkerEventType.h"
#include "EPalBaseCampWorkerSickType.h"
#include "EPalCharacterNaturalUpdateType.h"
#include "EPalDeadType.h"
#include "EPalExpCalcType.h"
#include "EPalFoodStatusEffectType.h"
#include "EPalGenderType.h"
#include "EPalGenusCategoryType.h"
#include "EPalGroupType.h"
#include "EPalInvaderType.h"
#include "EPalPassiveSkillEffectType.h"
#include "EPalSizeType.h"
#include "EPalStatusHungerType.h"
#include "EPalStatusID.h"
#include "EPalStatusPhysicalHealthType.h"
#include "EPalTribeID.h"
#include "EPalWazaID.h"
#include "EPalWeaponType.h"
#include "EPalWorkSuitability.h"
#include "FixedPoint64.h"
#include "FlagContainer.h"
#include "FloatContainer.h"
#include "PalContainerId.h"
#include "PalFoodRegeneInfo.h"
#include "PalGotStatusPoint.h"
#include "PalIndividualCharacterEquipItemContainerHandler.h"
#include "PalIndividualCharacterSaveParameter.h"
#include "PalInstanceID.h"
#include "PalPassiveSkillEffectKeyOption.h"
#include "PalPhantomReplicateInfo.h"
#include "PalWorkSuitabilityInfo.h"
#include "PalWorkSuitabilityPreferenceInfo.h"
#include "PalIndividualCharacterParameter.generated.h"

class APalCharacter;
class UPalIndividualCharacterHandle;
class UPalIndividualCharacterParameter;
class UPalItemContainer;
class UPalStatusComponent;

UCLASS(Blueprintable, EditInlineNew)
class UPalIndividualCharacterParameter : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FWorkSuitabilityChangedDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateWorkSuitabilityRankDelegate, EPalWorkSuitability, WorkSuitability);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateWorkSuitabilityOptionDelegate, const FPalWorkSuitabilityPreferenceInfo&, NewWorkSuitabilityOption);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateUnusedStatusPointDelegate, int32, UnusedPoint);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FUpdateStatusPointDelegate, FName, StatusName, int32, prevPoint, int32, NewPoint);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FUpdateSPDelegate, FFixedPoint64, nowSP, FFixedPoint64, nowMaxSP, bool, isOverHeated);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateSkinNameDelegate, const FName&, NewSkinName);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateShieldMaxHPDelegate, FFixedPoint64, nowShieldMaxHP);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateShieldHPDelegate, FFixedPoint64, nowShieldMaxHP, FFixedPoint64, nowShieldHP);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateSanityDelegate, float, nowSanity, float, oldSanity);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateReviveTimerDelegate, float, NowReviveTimer, float, ReviveSpeedMultiplier);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateRankUpExpDelegate, int32, nowRankUpExp, int32, oldRankUpExp);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateRankDelegate, int32, NowRank, int32, OldRank);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateNickNameWithParameterDelegate, UPalIndividualCharacterParameter*, IndividualParameter, const FString&, NewNickName);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateNickNameDelegate, const FString&, NewNickName);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateLevelDelegate, int32, addLevel, int32, nowLevel);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateIndividualIDDelegate, FPalInstanceID, IndividualId, UPalIndividualCharacterParameter*, IndividualParameter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateHungerTypeDelegate, EPalStatusHungerType, Current, EPalStatusHungerType, Last);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateHPDelegate, FFixedPoint64, nowHP, FFixedPoint64, nowMaxHP);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateGroupIdWithParameterDelegate, UPalIndividualCharacterParameter*, IndividualParameter, const FGuid&, NewGroupId);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateGroupIdDelegate, const FGuid&, NewGroupId);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateFullStomachDelegate, float, Current, float, Last);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FUpdateFriendshipRankDelegate, UPalIndividualCharacterParameter*, IndividualParameter, const int32, NewFriendshipRank, const int32, OldRank, bool, bFavoriteChanged);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateFriendshipPointDelegate, UPalIndividualCharacterParameter*, IndividualParameter, const int32, NewPoint);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateBaseCampIdDelegate, const FGuid&, NewBaseCampId);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateArenaRankPointDelegate, UPalIndividualCharacterParameter*, IndividualParameter, int32, NewArenaRankPoint);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FTriedConsumeFoodDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FTalentChangedDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FStatusRankChangedDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FShieldDamageDelegate, int32, Damage, bool, IsShieldBroken);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FRevivedParameterDelegate, UPalIndividualCharacterParameter*, IndividualParameter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnRevivedDelegate, UPalIndividualCharacterParameter*, IndividualParameter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnRawDamageHPDelegate, int32, RawDamage, int32, PrevHP, EPalDeadType, DeadType);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPassiveSkillUpdateDelegate, const TArray<FName>&, PassiveIds);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnGenderUpdateDelegate, EPalGenderType, NewGender);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChangedPartnerSkillSealedDelegate, bool, bIsSealed);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChangedFavoriteIndexDelegate, const int32, NewIndex);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnChangedExcludedFromTeamMissionDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnChangedAssignedToExpeditionDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FInvaderTargetChangedDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FGotStatusPointListChangedDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FEndMedicalBedDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FDeadParameterDelegate, UPalIndividualCharacterParameter*, IndividualParameter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FDeadBodyDelegate, UPalIndividualCharacterHandle*, IndividualHandle);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FConditionChangedDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FChangeMasteredWazaDelegate, UPalIndividualCharacterParameter*, IndividualParameter, EPalWazaID, WazaID);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FChangeEquipWazaDelegate, UPalIndividualCharacterParameter*, IndividualParameter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FChangeBuffStatusDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FAwakeningDelegate);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FAddExpDelegate, int64, addExp, int64, NowExp, EPalExpCalcType, ExpType);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FAddEquipWazaDelegate, EPalWazaID, WazaID);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateLevelDelegate OnUpdateLevelDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateRankDelegate OnUpdateRankDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateRankUpExpDelegate OnUpdateRankUpExpDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAddExpDelegate OnAddExpDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateHPDelegate OnUpdateHPDelegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRawDamageHPDelegate OnRawDamageHPDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDeadParameterDelegate OnDeadParameterDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRevivedParameterDelegate OnRevivedParameterDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateSPDelegate OnUpdateSPDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateFullStomachDelegate OnUpdateFullStomachDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateHungerTypeDelegate OnUpdateHungerTypeDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateNickNameDelegate OnUpdateNickNameDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateNickNameWithParameterDelegate OnUpdateNickNameWithParameterDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateShieldMaxHPDelegate OnUpdateShieldMaxHPDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateShieldHPDelegate OnUpdateShieldHPDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FShieldDamageDelegate OnShieldDamageDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateSanityDelegate OnUpdateSanityDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateUnusedStatusPointDelegate OnUpdateUnusedStatusPoint;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateStatusPointDelegate OnUpdateStatusPointDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FChangeBuffStatusDelegate OnChangeBuffDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FConditionChangedDelegate OnConditionChangedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FWorkSuitabilityChangedDelegate OnWorkSuitabilityChangedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGotStatusPointListChangedDelegate OnGotStatusPointListChangedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FStatusRankChangedDelegate OnStatusRankChangedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FInvaderTargetChangedDelegate OnInvaderTargetChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTriedConsumeFoodDelegate OnTriedConsumeFoodDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateGroupIdDelegate OnUpdateGroupIdDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateGroupIdWithParameterDelegate OnUpdateGroupIdWithParameterDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateReviveTimerDelegate OnUpdateReviveTimerDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateWorkSuitabilityOptionDelegate OnUpdateWorkSuitabilityOptionDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTalentChangedDelegate OnTalentChangedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateBaseCampIdDelegate OnUpdateBaseCampIdDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangedFavoriteIndexDelegate OnChangedFavoriteIndexDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangedAssignedToExpeditionDelegate OnChangedAssignedToExpeditionDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangedExcludedFromTeamMissionDelegate OnChangedExcludedFromTeamMissionDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangedPartnerSkillSealedDelegate OnChangedPartnerSkillSealedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateIndividualIDDelegate OnUpdateIndividualIDDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateWorkSuitabilityRankDelegate OnUpdateWorkSuitabilityRankDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPassiveSkillUpdateDelegate OnPassiveSkillUpdateDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnGenderUpdateDelegate OnGenderUpdateDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateFriendshipRankDelegate OnUpdateFriendshipRankDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateFriendshipPointDelegate OnUpdateFriendshipPointDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAwakeningDelegate OnAwakeningDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEndMedicalBedDelegate OnEndMedicalBedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRevivedDelegate OnRevivedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDeadBodyDelegate OnDeadBodyDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateSkinNameDelegate OnUpdateSkinNameDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateArenaRankPointDelegate OnUpdateArenaRankPointDelegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_IndividualActor, meta=(AllowPrivateAccess=true))
    APalCharacter* IndividualActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_IndividualId, meta=(AllowPrivateAccess=true))
    FPalInstanceID IndividualId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<int32, APalCharacter*> PhantomActorMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_PhantomActorReplicateArray, meta=(AllowPrivateAccess=true))
    TArray<FPalPhantomReplicateInfo> PhantomActorReplicateArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bIsParts;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    UPalIndividualCharacterParameter* ParentParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bRedirectDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bCanTargetFromAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bIsInRaidArea;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    float PalReviveSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bNeedResetShieldHP;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bIsWorldTreeAuraPal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_SaveParameter, meta=(AllowPrivateAccess=true))
    FPalIndividualCharacterSaveParameter SaveParameter;
    
    UPROPERTY(EditAnywhere, Transient, ReplicatedUsing=OnRep_TransientEquipWazaOverride, meta=(AllowPrivateAccess=true, EnableBPReadWriteIfPalUE))
    TArray<EPalWazaID> TransientEquipWazaOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bIsTransientWazaOverride;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAddEquipWazaDelegate OnAddEquipWazaDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FChangeEquipWazaDelegate OnChangeEquipWazaDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FChangeMasteredWazaDelegate OnChangeMasteredWazaDelegate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsWaitResponseWordFiltering;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString WaitingFilterNickName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid WaitingFilterNickNameModifierPlayerUid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString NextFilterNickName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid NextFilterNickNameModifierPlayerUid;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer DisableNaturalHealing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer DisableNaturalUpdate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer DisableExpGain;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFlagContainer AffectNaturalSanityDecreaseDisableFlags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FFloatContainer AdditionalNatureHealingRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FPalIndividualCharacterSaveParameter SaveParameterMirror;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    UPalItemContainer* EquipItemContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FGuid BaseCampId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<APalCharacter> SkinClassPtr;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    EPalExpCalcType LastExpUpdateType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    int32 RespawnPenaltyCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FDateTime LastRespawnTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bDeathAppliedOnLogin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bIsUncapturable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bIsForceCapturable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<float> PhaseHPLimitArray;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FString Debug_CurrentAIActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FString Debug_CurrentActionName;
    
    UPalIndividualCharacterParameter();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    bool TryFindEatItem(const FPalContainerId& ContainerId, int32& SlotIndex);
    
    UFUNCTION(BlueprintCallable)
    void TogglePartnerSkillSealed();
    
    UFUNCTION(BlueprintCallable)
    void StoreIndividualActorInfoToSaveParameter();
    
    UFUNCTION(BlueprintCallable)
    void StartRemainderOfLifeTimer();
    
    UFUNCTION(BlueprintCallable)
    void StartRecuperatingInMedicalBed();
    
    UFUNCTION(BlueprintCallable)
    void SetWorkSuitabilityAddRank(EPalWorkSuitability WorkSuitability, int32 addRank);
    
    UFUNCTION(BlueprintCallable)
    void SetUncapturable(bool bInUncapturable);
    
    UFUNCTION(meta = (EnableBPCallableIfPalUE))
    void SetTransientEquipWazaOverride(const TArray<EPalWazaID>& WazaList);
    
    UFUNCTION(BlueprintCallable)
    void SetStatusPoint(FName StatusName, int32 Point);
    
    UFUNCTION(BlueprintCallable)
    void SetSkinName(FName InSkinName);
    
    UFUNCTION(BlueprintCallable)
    void SetSkinAppliedCharacterId(FGuid InCharacterId);
    
    UFUNCTION(BlueprintCallable)
    void SetSkinApplied(bool bIsApplied);
    
    UFUNCTION(BlueprintCallable)
    void SetShieldMaxHP(FFixedPoint64 NextSheildMaxHP);
    
    UFUNCTION(BlueprintCallable)
    void SetShieldHP(FFixedPoint64 NextSheildHP);
    
    UFUNCTION(BlueprintCallable)
    void SetSecurityPoliceTargetPlayerId(const FGuid& PlayerId);
    
    UFUNCTION(BlueprintCallable)
    void SetPhysicalHealth(EPalStatusPhysicalHealthType PhysicalHealth);
    
    UFUNCTION(BlueprintCallable)
    void SetPhaseHPLimitArray(const TArray<float>& InPhaseHPLimitArray);
    
    UFUNCTION(BlueprintCallable)
    void SetParts(UPalIndividualCharacterParameter* InParentParameter, bool InRedirectDamage);
    
    UFUNCTION(BlueprintCallable)
    void SetPartnerSkillSealed(bool bSealed);
    
    UFUNCTION(BlueprintCallable)
    void SetOverrideLevel(int32 OverrideLevel);
    
    UFUNCTION(BlueprintCallable)
    void SetNoFallDamageHeightLastJumpedLocation();
    
    UFUNCTION(BlueprintCallable)
    void SetLastJumpedLocation(FVector Location);
    
    UFUNCTION(BlueprintCallable)
    void SetInvaderData(EPalInvaderType InvaderType, const FGuid InBaseCampId);
    
    UFUNCTION(BlueprintCallable)
    void SetInRaidArea(bool InRaidArea);
    
    UFUNCTION(BlueprintCallable)
    void SetInArena(bool InArena);
    
    UFUNCTION(BlueprintCallable)
    void SetFullStomach(float NextValue);
    
    UFUNCTION(BlueprintCallable)
    void SetForcePartBreak();
    
    UFUNCTION(BlueprintCallable)
    void SetForceCapturable(bool bInForceCapturable);
    
    UFUNCTION(BlueprintCallable)
    void SetExStatusPoint(FName StatusName, int32 Point);
    
    UFUNCTION(BlueprintCallable)
    void SetDisableNaturalUpdate(FName Key, bool Disable);
    
    UFUNCTION(BlueprintCallable)
    void SetDisableNaturalHealing(FName Key, bool Disable);
    
    UFUNCTION(BlueprintCallable)
    void SetDecreaseFullStomachRates(const FName Name, float Rate);
    
    UFUNCTION(BlueprintCallable)
    void SetCanTargetFromAI(bool bInCanTargetFromAI);
    
    UFUNCTION(BlueprintCallable)
    void ResetLastJumpedLocation();
    
    UFUNCTION(BlueprintCallable)
    void RemovePassiveSkill(FName SkillId);
    
    UFUNCTION(meta = (EnableBPCallableIfPalUE))
    void RemoveEquipWaza(EPalWazaID WazaID);
    
    UFUNCTION(BlueprintCallable)
    void RemoveDecreaseFullStomachRates(const FName Name);
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllOnUpdateReviveTimerDelegate(UObject* InWidgetPointer);
    
    UFUNCTION(BlueprintCallable)
    void RecuperateInMedicalBed();
    
    UFUNCTION(BlueprintCallable)
    void PartyPalMealInventoryFood();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_TransientEquipWazaOverride();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_SaveParameter();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_PhantomActorReplicateArray();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_IndividualId();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_IndividualActor();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRemoveSavedStatus(const UPalStatusComponent* StatusComponent, EPalStatusID StatusID);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnReceivedWordFilteringResult(const FString& ResponseBody, bool bResponseOK, int32 ResponseCode);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnChangedBlockedUsersByUserId(const FString& UserId);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnChangedBlockedUsers();
    
public:
    UFUNCTION(BlueprintCallable)
    void NaturalUpdateSaveParameter(const EPalCharacterNaturalUpdateType Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsWorldTreeAuraPal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsUncapturable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsStatusPointAllMax();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsStatusPointAddable(FName StatusName, int32& AddablePoint);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSleeping() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSkinApplied() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRespawnReady() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRedirectDamage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRarePal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPhaseHPLimitValid() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsParts() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPartnerSkillSealed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPartBroken() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPalLifeDrainPower_AttackUp() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOverrideLevel() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNoFallDamageLastJumpedLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNocturnal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNightOwl() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLevelMax() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInRaidArea() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInArena() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsImportedCharacter() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHPFullRecovered();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFullStomachDecreaseStoppedByFood() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsForceCapturable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFavoritePal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsExcludedFromTeamMission() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsEnablePlayerRespawnInHardcore() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDead() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAwakening() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAssignedToExpeditionIn(const FGuid& MapObjectConcreteInstanceId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAssignedToExpedition() const;
    
private:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float HungerParameterRate() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasWorkSuitabilityRank(const EPalWorkSuitability InWorkSuitability, const int32 SuitabilityRank) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasWorkSuitability(const EPalWorkSuitability InWorkSuitability) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasTransientEquipWazaOverride() const;
    
    UFUNCTION(BlueprintPure, meta=(EnableBPCallableIfPalUE))
    bool HasMasteredWaza(EPalWazaID WazaID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasGenusCategory(EPalGenusCategoryType Category);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasFunnelPartnerSkill();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasAnyWorkSuitability() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetWorkSuitabilityRankWithCharacterRank(const EPalWorkSuitability WorkSuitability) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<EPalWorkSuitability, int32> GetWorkSuitabilityRanksWithCharacterRankUnClamped() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<EPalWorkSuitability, int32> GetWorkSuitabilityRanksWithCharacterRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetWorkSuitabilityRank(const EPalWorkSuitability InWorkSuitability) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FPalWorkSuitabilityInfo> GetWorkSuitabilityPassiveAddRankList() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetWorkSpeedRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalBaseCampWorkerSickType GetWorkerSick() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetUnusedStatusPoint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetUniqueNPCID() const;
    
    UFUNCTION(BlueprintPure, meta=(EnableBPCallableIfPalUE))
    EPalTribeID GetTribeID() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTotalStatusPoint(FName StatusName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetStatusPointList(TArray<FPalGotStatusPoint>& OutPointList) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetStatusPoint(FName StatusName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetSkinName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FGuid GetSkinAppliedCharacterId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalSizeType GetSizeType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetShotAttack_withBuff() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetShotAttack() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FFixedPoint64 GetShieldMaxHP();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FFixedPoint64 GetShieldHP();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FGuid GetSecurityPoliceTargetPlayerId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FPalIndividualCharacterSaveParameter GetSaveParameter() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSanityValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSanityRate() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRespawnTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FPalFoodRegeneInfo GetRegeneItemName() const;
    
private:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRatePassiveSkillInBaseCamp(EPalPassiveSkillEffectType EffectType, const FPalPassiveSkillEffectKeyOption& EffectOption) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRatePartnerSkill(EPalPassiveSkillEffectType EffectType) const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetRankUpExp() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<EPalWorkSuitability, int32> GetRankBasedWorkSuitabilityBonuses() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetRankBasedWorkSuitabilityBonus(const EPalWorkSuitability WorkSuitability) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalStatusPhysicalHealthType GetPhysicalHealth() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<float> GetPhaseHPLimitArray() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FName> GetPassiveSkillList();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPassiveRateBySkillEffect(EPalPassiveSkillEffectType EffectType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPassiveRateByEquipment(EPalPassiveSkillEffectType EffectType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalIndividualCharacterParameter* GetParentParameter() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPalSoulRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FPalInstanceID GetPalId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPalEnhancementStatusRate_Defense() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPalEnhancementStatusRate_Attack() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetOverrideLevel() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalWeaponType GetNPCWeaponType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetNickNameWithOnlineID(FString& outName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetNickNameByCheckBlockedUser(FString& outName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetNickname(FString& outName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMeleeAttack_withBuff() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMeleeAttack() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetMaxSanityValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FFixedPoint64 GetMaxHP_withBuff() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxHP() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetMaxFullStomach() const;
    
    UFUNCTION(BlueprintPure, meta=(EnableBPCallableIfPalUE))
    TArray<EPalWazaID> GetMasteredWaza() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetLevel() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetLastJumpedLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APalCharacter* GetIndividualActor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalStatusHungerType GetHungerType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetHPRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FFixedPoint64 GetHP() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalGroupType GetGroupType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FGuid GetGroupId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalGenderType GetGenderType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetFullStomachRate() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetFullStomachDecreasingRate() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetFullStomach() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetFriendshipRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetFriendshipPoint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetFoodStatusRate(EPalFoodStatusEffectType EffectType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetFavoriteIndex() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetExStatusPoint(FName StatusName) const;
    
    UFUNCTION(BlueprintPure)
    int64 GetExp() const;
    
    UFUNCTION(BlueprintPure, meta=(EnableBPCallableIfPalUE))
    TArray<EPalWazaID> GetEquipWaza() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FPalContainerId GetEquipItemContainerId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FPalIndividualCharacterEquipItemContainerHandler GetEquipItemContainerHandler() const;
    
    UFUNCTION(BlueprintPure, meta=(EnableBPCallableIfPalUE))
    TArray<EPalWazaID> GetEquipableWaza() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetEffectFoodTimeRate_FullStomachKeep() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetEffectFoodTimeRate() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetEffectFoodName_FullStomachKeep() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetEffectFoodName() const;
    
    UFUNCTION(BlueprintCallable)
    bool GetDisableNaturalUpdate();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetDefense_withBuff() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetDefense() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetDefenceRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalWorkSuitability GetCurrentWorkSuitability() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetCurrentPhaseHPLimit(FFixedPoint64& OutPhaseHPLimit) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCraftSpeedSickRate() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCraftSpeedByWorkSuitability(const EPalWorkSuitability WorkSuitability) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCraftSpeedBuffRate(const EPalWorkSuitability WorkSuitability) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCraftSpeed_withBuff_WorkSuitability(const EPalWorkSuitability Suitability) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCraftSpeed_withBuff() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCraftSpeed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCharacterID() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSoftClassPtr<APalCharacter> GetCharacterClass();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalBaseCampWorkerEventType GetBaseCampWorkerEventType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FGuid GetBaseCampId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBaseCampCraftSpeedBuffRate() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetAttackRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetArenaRankPoint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalArenaRank GetArenaRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetAffectSanityValue() const;
    
    UFUNCTION(BlueprintCallable)
    void FullRecoveryHP();
    
    UFUNCTION(BlueprintCallable)
    void EndRecuperatingInMedicalBed();
    
    UFUNCTION(BlueprintCallable)
    void EnableWorldTreeAuraPal();
    
    UFUNCTION(BlueprintCallable)
    void DecrementUnusedStatusPoint();
    
    UFUNCTION(BlueprintCallable)
    void DecreaseShieldHPByDamage(int32 Damage);
    
    UFUNCTION(BlueprintCallable)
    void ClearTransientEquipWazaOverride();
    
    UFUNCTION(BlueprintCallable)
    void ClearEquipWaza();
    
    UFUNCTION(BlueprintCallable)
    void CleanupOnRevive();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanTargetFromAI() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanAddTalentByItem(FName ItemName) const;
    
    UFUNCTION(BlueprintCallable)
    void AddPassiveSkill(FName AddSkill, FName OverrideSkill);
    
    UFUNCTION(BlueprintCallable)
    void AddHP(FFixedPoint64 PlusHP);
    
    UFUNCTION(BlueprintCallable)
    void AddFriendShip(int32 Value, bool bApplyPassiveSkill);
    
    UFUNCTION(meta = (EnableBPCallableIfPalUE))
    void AddEquipWaza(EPalWazaID WazaID);
    
};

