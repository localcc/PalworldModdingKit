#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "EPalExpCalcType.h"
#include "EPalItemTypeB.h"
#include "EPalUIItemUseRequestResult.h"
#include "EPalWazaID.h"
#include "EPalWorkSuitability.h"
#include "Templates/SubclassOf.h"
#include "PalUIItemUseHandler.generated.h"

class UAkAudioEvent;
class UPalHUDDispatchParameterBase;
class UPalIndividualCharacterHandle;
class UPalIndividualCharacterParameter;
class UPalIndividualCharacterSlot;
class UPalItemSlot;
class UPalStaticCharacterParameterComponent;
class UPalStaticItemDataBase;
class UPalUIItemUseHandler;
class UPalUserWidgetStackableUI;

UCLASS(Blueprintable)
class PAL_API UPalUIItemUseHandler : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUsedUpDelegate, bool, bWaitDialog);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FRefreshDelegate, bool, bKeepDetail);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FContentVisibilityDelegate, bool, bVisible);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRefreshDelegate OnRefresh;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUsedUpDelegate OnUsedUp;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FContentVisibilityDelegate OnRequestContentVisibility;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EPalItemTypeB, TSoftObjectPtr<UAkAudioEvent>> ConsumeAkEventMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UAkAudioEvent> PlayerEatAkEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UAkAudioEvent> PalEatAkEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UAkAudioEvent> ExpItemLevelUpAkEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UAkAudioEvent> ExpItemExpUpAkEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UAkAudioEvent> AwakeningAkEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SickCuredMsgId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RankUpMsgId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SkillLearnedMsgId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WorkSuitabilityRankUpMsgId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PalAwakeningMsgId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalHUDDispatchParameterBase> AwakeningParameterClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalUserWidgetStackableUI> AwakeningBackgroundWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalUserWidgetStackableUI> AwakeningOverlayWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AwakeningWaitTimeRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AwakeningWaitTimeOffset;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalItemSlot* TargetSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalStaticItemDataBase* CurrentItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalIndividualCharacterParameter* WatchingTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalIndividualCharacterParameter* SelectNumTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPalIndividualCharacterParameter*> CanLevelUpList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPalIndividualCharacterParameter*> CanLevelUpListCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPalIndividualCharacterParameter*> ExpChangeWatchList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPalIndividualCharacterParameter*> FriendshipRankChangeWatchList;
    
public:
    UPalUIItemUseHandler();

    UFUNCTION(BlueprintCallable)
    void Teardown();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ShouldMuteClickSE(UPalIndividualCharacterHandle* TargetHandle) const;
    
    UFUNCTION(BlueprintCallable)
    void Setup(UPalItemSlot* InTargetSlot);
    
    UFUNCTION(BlueprintCallable)
    EPalUIItemUseRequestResult RequestUseItemToSlot(UPalIndividualCharacterSlot* TargetCharacterSlot);
    
    UFUNCTION(BlueprintCallable)
    EPalUIItemUseRequestResult RequestUseItem(UPalIndividualCharacterHandle* TargetHandle);
    
    UFUNCTION(BlueprintCallable)
    void Refresh(bool bKeepDetail);
    
private:
    UFUNCTION(meta=(EnableBPCallableIfPalUE))
    void OnWazaMachineUsed(UPalIndividualCharacterParameter* IndividualParameter, EPalWazaID WazaID);
    
    UFUNCTION()
    void OnWatchedPalExpChanged(int64 addExp, int64 NowExp, EPalExpCalcType ExpType);
    
    UFUNCTION(BlueprintCallable)
    void OnWatchedFriendshipRankChanged(UPalIndividualCharacterParameter* IndividualParameter, int32 NewFriendshipRank, int32 OldRank, bool bFavoriteChanged);
    
    UFUNCTION(BlueprintCallable)
    void OnUpdateSlotContent(UPalItemSlot* Slot);
    
    UFUNCTION(BlueprintCallable)
    void OnResultDialogClosed(bool bResult);
    
    UFUNCTION(BlueprintCallable)
    void OnPalWorkSuitabilityChanged(EPalWorkSuitability WorkSuitability);
    
    UFUNCTION(BlueprintCallable)
    void OnPalTalentChanged();
    
    UFUNCTION(BlueprintCallable)
    void OnPalRankChanged(int32 NowRank, int32 OldRank);
    
    UFUNCTION(BlueprintCallable)
    void OnPalAwakened();
    
    UFUNCTION(BlueprintCallable)
    void OnMedicineUsed();
    
    UFUNCTION(BlueprintCallable)
    void OnAwakeningOverlayClosed(UPalHUDDispatchParameterBase* Param);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDialogLiving() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalItemSlot* GetTargetSlot() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UPalStaticCharacterParameterComponent* GetStaticCharacterParameterComponentForIndividual(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalIndividualCharacterParameter* GetSelectNumTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UPalIndividualCharacterHandle* GetLocalPlayerIndividualHandle(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintPure, meta=(EnableBPCallableIfPalUE))
    EPalWazaID GetCurrentWazaID() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalStaticItemDataBase* GetCurrentItem() const;
    
    UFUNCTION(BlueprintCallable)
    bool EvaluateTargetSlot(UPalIndividualCharacterSlot* TargetCharacterSlot);
    
    UFUNCTION(BlueprintCallable)
    bool EvaluateTarget(UPalIndividualCharacterHandle* TargetHandle);
    
    UFUNCTION(BlueprintCallable)
    static UPalUIItemUseHandler* CreateItemUseHandler(UObject* Owner, TSubclassOf<UPalUIItemUseHandler> HandlerClass);
    
    UFUNCTION(BlueprintCallable)
    void ConfirmUseWithNum(int32 UseNum);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanUseToTarget(UPalIndividualCharacterParameter* TargetParameter) const;
    
    UFUNCTION(BlueprintCallable)
    void CancelSelectNum();
    
};

