#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EPalBossBattleCombatResult.h"
#include "EPalBossBattleDifficulty.h"
#include "EPalBossType.h"
#include "EPalDeadType.h"
#include "PalBossBattleCutsceneSkip.h"
#include "PalBossBattleStaticInfo.h"
#include "PalGameWorldDataSaveInterface.h"
#include "PalWorldSubsystem.h"
#include "Templates/SubclassOf.h"
#include "PalBossBattleManager.generated.h"

class AActor;
class APalBossTower;
class APalCharacter;
class APalCutsceneActor;
class APalPlayerCharacter;
class UPalBossBattleInstanceModel;
class UPalBossBattleSequencer;
class UPalEndingCutsceneProcess;
class UPalIndividualCharacterHandle;

UCLASS(Blueprintable)
class PAL_API UPalBossBattleManager : public UPalWorldSubsystem, public IPalGameWorldDataSaveInterface {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnLocalPlayerBossBattleSuccessDelegate, APalPlayerCharacter*, LocalJoinedPlayer, EPalBossType, BossType);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCombatStartUIDelegate, APalBossTower*, BossTower);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnCombatEndUIActionDelegate, EPalBossBattleCombatResult, CombatResult, bool, bIsSkipUI);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLocalPlayerBossBattleSuccessDelegate OnLocalBossBattleSuccessDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCombatStartUIDelegate OnCombatStartUIDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCombatEndUIActionDelegate OnCombatEndUIAction;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PlayerRespawnTimeLimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BGMFadeDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, float> MultiPlayerBossHPMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalBossBattleSequencer> BossBattleSequencerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EPalBossType, FPalBossBattleStaticInfo> BossInfoMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<APalCutsceneActor> EndingCutsceneClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalEndingCutsceneProcess* EndingCutsceneProcess;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalBossType HardUnlockTiggerBoss;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RecommendLevelPlus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<EPalBossType, UPalBossBattleInstanceModel*> InstanceModelMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FPalBossBattleCutsceneSkip CutsceneSkipOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<EPalBossType, UPalBossBattleSequencer*> BossBattleSequencerMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FGuid GroupGuid;
    
public:
    UPalBossBattleManager();

    UFUNCTION(BlueprintCallable)
    void UnlockAchievement(EPalBossType BossType);
    
    UFUNCTION(BlueprintCallable)
    void UnloadBossBattle_ServerInternal(EPalBossType BossType);
    
    UFUNCTION(BlueprintCallable)
    void SetCutsceneSkipOverride(const FPalBossBattleCutsceneSkip& InOverride);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnBossCharacterSpawned(APalCharacter* SpawnedCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnBossBattleCombatStart(EPalBossType BossType);
    
public:
    UFUNCTION(BlueprintCallable)
    void LoadAsyncBossBattle_ServerInternal(EPalBossType BossType);
    
    UFUNCTION(BlueprintCallable)
    void KillPartnerSkillRevivingPlayersForUnrevivableAttack_ServerInternal(const AActor* BossActor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocalPlayerJoinedBossBattle(EPalBossType BossType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFieldBossType(EPalBossType BossType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalDeadType GetUnrevivableAttackDeadType(const AActor* BossActor, const AActor* Victim) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetTopWarpPointTransform(EPalBossType BossType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FPalBossBattleStaticInfo GetStaticInfo(EPalBossType BossType) const;
    
    UFUNCTION(BlueprintCallable)
    FTransform GetPlayerSpawnTransformForMultiPlayer(int32 Index, FVector Location, FRotator Rotate, float Offset);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxJoinablePlayerNum();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalBossBattleSequencer* GetLocalBossBattleSequencer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetIsServer();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalBossType GetHardUnlockTiggerBoss() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBossHPMultiPlayerRate(int32 JoinedPlayerNum, EPalBossType BossType, EPalBossBattleDifficulty Difficulty);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetBossDefeatTechPoints(EPalBossType BossType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalBossBattleSequencer* GetBossBattleSequencerByActor(const AActor* Actor) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetBossBattleRecommendLevelPlus();
    
    UFUNCTION(BlueprintCallable)
    FString GetBossAchievementIndex(EPalBossType BossType) const;
    
private:
    UFUNCTION(BlueprintCallable)
    void EmptyInstanceCleanup();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanStartBossBattle(EPalBossType BossType);
    
    UFUNCTION(BlueprintCallable)
    bool CanEntryDifficulty(EPalBossType BossType, EPalBossBattleDifficulty Difficulty, const APalPlayerCharacter* Player) const;
    
    UFUNCTION(BlueprintCallable)
    void BossBattleExit(EPalBossType BossType, APalPlayerCharacter* ExitPlayer);
    
    UFUNCTION(BlueprintCallable)
    void BossBattleEntryCancel(EPalBossType BossType, APalPlayerCharacter* EntryPlayer);
    
    UFUNCTION(BlueprintCallable)
    void BossBattleEntry(EPalBossType BossType, EPalBossBattleDifficulty Difficulty, APalPlayerCharacter* EntryPlayer);
    
    UFUNCTION(BlueprintCallable)
    void AddGroupCharacter(UPalIndividualCharacterHandle* AddIndividualHandle);
    

    // Fix for true pure virtual functions not being implemented
};

