#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EPalRaidBattleGuildCheckResult.h"
#include "EPalRaidBossBattleFinishType.h"
#include "PalRaidBossDataRow.h"
#include "PalRaidBossSpawnInfo.h"
#include "PalWorldSubsystem.h"
#include "Templates/SubclassOf.h"
#include "PalRaidBossManager.generated.h"

class AActor;
class APalCharacter;
class APalMapObject;
class UDataTable;
class UPalRaidBossComponent;

UCLASS(Blueprintable)
class PAL_API UPalRaidBossManager : public UPalWorldSubsystem {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnRaidBossBattleTimerRestoreUIDelegate, FGuid, campID);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnRaidBossBattleTimerEndDelegate, FGuid, campID, EPalRaidBossBattleFinishType, FinishType);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnRaidBossBattleStartDelegate, FGuid, CampID);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnRaidBossBattleFinishDelegate, FGuid, CampID, EPalRaidBossBattleFinishType, FinishType);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRaidBossBattleStartDelegate OnRaidBossBattleStartDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRaidBossBattleFinishDelegate OnRaidBossBattleFinishDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRaidBossBattleTimerEndDelegate OnRaidBossBattleTimerEndDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRaidBossBattleTimerRestoreUIDelegate OnRaidBossBattleTimerRestoreUIDelegate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* RaidBossDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeLimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BattleAreaRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BattleSequencePlayRangeScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NPCTargetCount_ForForcePlayerTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> LargeDownHPRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> RaidBossBattleActorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GiftSuccessItemRangeScale;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TMap<FGuid, UPalRaidBossComponent*> RaidComponentMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FGuid GroupGuid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TSet<FName> CachedPreloadItemIds;
    
public:
    UPalRaidBossManager();

    UFUNCTION(BlueprintCallable)
    bool IsRaidBossOfferItem(FName ItemName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInProcessRaidBattleInByOwnerBaseCampId(const FGuid& OwnerBaseCampId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNPCTargetCount_ForForcePlayerTarget() const;
    
    UFUNCTION(BlueprintCallable)
    UPalRaidBossComponent* FindRaidComponent_ByRaidBoss(APalCharacter* RaidBoss);
    
    UFUNCTION(BlueprintCallable)
    UPalRaidBossComponent* FindRaidComponent_ByBuildObject(APalMapObject* BuildObject);
    
    UFUNCTION(BlueprintCallable)
    UPalRaidBossComponent* FindRaidComponent(FGuid BaseCampId);
    
    UFUNCTION(BlueprintCallable)
    FPalRaidBossSpawnInfo FindRaidBossInfoByCharacterID(FName CharacterID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FPalRaidBossDataRow FindRaidBossDataByCharacterID(FName CharacterID) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FPalRaidBossDataRow FindRaidBossData(FName ItemName) const;
    
    UFUNCTION(BlueprintCallable)
    void EnsureRaidBossWazaPreloaded_ServerInternal(FName StaticItemId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void CheckRaidBattleAllowedInGuildOfPlayer(const FGuid& RequestPlayerUId, EPalRaidBattleGuildCheckResult& OutResult) const;
    
};

