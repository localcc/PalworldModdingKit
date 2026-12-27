#pragma once
#include "CoreMinimal.h"
#include "EPalItemSlotPressType.h"
#include "PalItemAndNum.h"
#include "PalUserWidgetOverlayUI.h"
#include "PalUIIndividualItemFilterView.generated.h"

class UListView;
class UObject;
class UPalItemContainer;
class UPalUIItemChestFilterModel;
class UUserWidget;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class PAL_API UPalUIIndividualItemFilterView : public UPalUserWidgetOverlayUI {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalUIItemChestFilterModel> WeakModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UListView> WeakCandidateList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UListView> WeakRegisteredList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UWidget> WeakFilterFocusTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UWidget> WeakSearchText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UWidget> WeakSearchSubmitButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UWidget> WeakClearFocusTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UWidget> WeakLastFocusedControl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, UObject*> RegisteredItemDataById;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UListView> WeakLastFocusedList;
    
public:
    UPalUIIndividualItemFilterView();

    UFUNCTION(BlueprintCallable)
    void ToggleCandidateItem(FName StaticItemId, EPalItemSlotPressType PressType);
    
    UFUNCTION(BlueprintCallable)
    void ShutdownIndividualFilterView();
    
    UFUNCTION(BlueprintCallable)
    void RemoveRegisteredItem(FName StaticItemId, EPalItemSlotPressType PressType);
    
    UFUNCTION(BlueprintCallable)
    void RefreshIndividualFilterView();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OpenCandidateFilter();
    
    UFUNCTION(BlueprintCallable)
    void InitializeIndividualFilterView(UPalUIItemChestFilterModel* Model, UListView* Candidates, UListView* Registered, UWidget* FilterFocusTarget, UWidget* SearchText);
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleModelUpdated(UPalItemContainer* Container);
    
public:
    UFUNCTION(BlueprintCallable)
    void HandleIndividualClearShortcut();
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleFocusClearButtonShortcut();
    
    UFUNCTION(BlueprintCallable)
    void HandleFocusCandidateFilterShortcut();
    
    UFUNCTION(BlueprintCallable)
    void HandleEntryFocused(UUserWidget* Entry);
    
    UFUNCTION(BlueprintCallable)
    void HandleCommonCancel();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FName GetItemDataStaticId(UObject* Item) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UWidget* GetIndividualFilterFocusTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UWidget* GetIndividualEntryFocusTarget(UUserWidget* Entry) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UObject* CreateRegisteredItemData(const FPalItemAndNum& ItemInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ConfigureIndividualEntry(UUserWidget* Entry, bool bCandidate, bool bRegistered);
    
};

