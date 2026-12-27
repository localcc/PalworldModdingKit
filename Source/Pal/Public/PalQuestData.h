#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/Object.h"
#include "PalCommonQuestRewardData.h"
#include "PalDataTableRowName_PalHumanData.h"
#include "PalDataTableRowName_PalMonsterData.h"
#include "PalOrderedQuestSaveData.h"
#include "PalQuestBlockGroup.h"
#include "PalQuestData.generated.h"

class UPalQuestBlock;
class UPalQuestData;

UCLASS(Blueprintable)
class PAL_API UPalQuestData : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdatedQuestDelegate, UPalQuestData*, UpdatedQuest);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnReadyQuestData, UPalQuestData*, SelfQuest);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCompleteQuestDelegate, UPalQuestData*, CompletedQuest);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdatedQuestDelegate OnUpdatedQuestInServerDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompleteQuestDelegate OnCompletedQuestInServerDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnReadyQuestData OnReadyQuestData;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_CurrentBlock, meta=(AllowPrivateAccess=true))
    TArray<UPalQuestBlock*> NowQuestBlocks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_QuestBlockIndex, meta=(AllowPrivateAccess=true))
    int32 QuestBlockIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_QuestId, meta=(AllowPrivateAccess=true))
    FName QuestId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<UPalQuestBlock>> QuestBlockList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPalQuestBlockGroup> QuestBlockGroupList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName QuestTitleMsgId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName QuestDescriptionMsgId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> AutoOrderQuests;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalCommonQuestRewardData CommonRewardData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideRewardDisplay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideDescriptionOnFirstBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPalDataTableRowName_PalMonsterData> DisplayRewardPals;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPalDataTableRowName_PalHumanData> DisplayRewardNPCs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPlayOrderEffect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPlayCompleteEffect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FPalOrderedQuestSaveData CachedSaveData;
    
public:
    UPalQuestData();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void TakeAdditionalReward();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnUpdatedQuestBlock_ServerInternal(UPalQuestBlock* UpdatedBlock);
    
    UFUNCTION(BlueprintCallable)
    void OnRequestReturnBlock_ServerInternal(UPalQuestBlock* UpdatedBlock);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_QuestId();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_QuestBlockIndex();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_CurrentBlock();
    
    UFUNCTION(BlueprintCallable)
    void OnCompletedQuestBlock_ServerInternal(UPalQuestBlock* CompletedBlock);
    
public:
    UFUNCTION(BlueprintCallable)
    void LoadQuestBlockForUI(const int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHideRewardDisplay() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHideDescriptionDisplay() const;
    
    UFUNCTION(BlueprintCallable)
    void InitializeForUI(const FGuid& InOwnerPlayerUId, const FName& InQuestName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetSortedQuestBlocksForUI(TArray<UPalQuestBlock*>& OutBlocks) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetQuestNameText(FText& OutText) const;
    
protected:
    UFUNCTION(BlueprintCallable)
    TArray<FName> GetQuestNameMsgIdRowNames() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<FName> GetQuestIdRowNames() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetQuestId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetQuestDescriptionText(FText& OutText) const;
    
protected:
    UFUNCTION(BlueprintCallable)
    TArray<FName> GetQuestDescriptionMsgIdRowNames() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetQuestBlocks(TArray<UPalQuestBlock*>& OutBlocks) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FGuid GetOwnerPlayerUId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    TArray<FName> GetDisplayRewardCharacterIds() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    FPalCommonQuestRewardData GetCustomDisplayRewardData();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetCommonRewardData(FPalCommonQuestRewardData& OutData);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void FormatQuestTitleText(const FText& InOriginalText, FText& OutText) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void FormatQuestDescriptionText(const FText& InOriginalText, FText& OutText) const;
    
};

