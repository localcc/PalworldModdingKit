#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "EPalItemContainerFilterMode.h"
#include "PalItemAndNum.h"
#include "PalUIItemChestFilterMulticastDelegateDelegate.h"
#include "PalUIItemChestFilterModel.generated.h"

class IPalMapObjectItemContainerAccessInterface;
class UPalMapObjectItemContainerAccessInterface;
class UDataTable;
class UPalDialogParameterBase;
class UPalItemContainer;
class UPalMapObjectConcreteModelBase;
class UPalMapObjectItemContainerModule;

UCLASS(Blueprintable)
class PAL_API UPalUIItemChestFilterModel : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalUIItemChestFilterMulticastDelegate OnUpdateFilterPreferenceDelegate;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UDataTable* ItemDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalMapObjectConcreteModelBase> WeakTargetModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalItemContainer> WeakBoundItemContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalItemContainer> WeakPendingClearContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalDialogParameterBase> WeakPendingClearDialog;
    
public:
    UPalUIItemChestFilterModel();

    UFUNCTION(BlueprintCallable)
    void Setup(UPalMapObjectConcreteModelBase* InConcreteModel, UDataTable* InItemDataTable);
    
    UFUNCTION(BlueprintCallable)
    void RequestClearIndividualItemFiltersWithConfirmation();
    
    UFUNCTION(BlueprintCallable)
    void RequestClearIndividualItemFilters();
    
    UFUNCTION(BlueprintCallable)
    void RequestChangeIndividualItemFilter(const FName StaticItemId, const bool bOn);
    
    UFUNCTION(BlueprintCallable)
    void RequestChangeFilterActivation(const EPalItemContainerFilterMode ActiveMode);
    
    UFUNCTION(BlueprintCallable)
    void RequestChangeFilter(const FName InFilterName, const bool bOn);
    
    UFUNCTION(BlueprintCallable)
    void RequestAllUncheck();
    
    UFUNCTION(BlueprintCallable)
    void RequestAllCheck();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnUpdateFilterPreference(UPalItemContainer* Container);
    
    UFUNCTION(BlueprintCallable)
    void OnConfirmClearIndividualItemFilters(bool bConfirmed, UPalDialogParameterBase* Parameter);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsIndividualItemAllowed(const FName StaticItemId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalMapObjectItemContainerModule* GetItemContainerModule() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TScriptInterface<IPalMapObjectItemContainerAccessInterface> GetItemContainerAccess() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalItemContainer* GetItemContainer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void GetIndividualFilterCandidateList(TArray<FPalItemAndNum>& Items, TArray<FName>& StaticItemIds) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FPalItemAndNum> GetIndividualFilterCandidateItems() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FPalItemAndNum> GetIndividualAllowedItems() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<FName, FName> GetFilterIdAndDisplayTextId() const;
    
    UFUNCTION(BlueprintCallable)
    void Dispose();
    
};

