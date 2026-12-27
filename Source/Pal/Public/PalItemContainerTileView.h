#pragma once
#include "CoreMinimal.h"
#include "CommonTileView.h"
#include "EPalItemSlotPressType.h"
#include "PalItemContainerTileView.generated.h"

class UPalItemContainer;
class UPalItemSlot;
class UWidget;

UCLASS(Blueprintable)
class PAL_API UPalItemContainerTileView : public UCommonTileView {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalItemContainer* ItemContainer;
    
public:
    UPalItemContainerTileView(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetLastHoveredItemSlot(UPalItemSlot* itemSlot);
    
    UFUNCTION(BlueprintCallable)
    void SetItemContainer(UPalItemContainer* InItemContainer);
    
    UFUNCTION(BlueprintCallable)
    bool RequestQuickMove(UPalItemSlot* itemSlot, UPalItemContainer* TargetContainer, EPalItemSlotPressType PressType);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnUpdateItemContainer(UPalItemContainer* UpdatedContainer);
    
    UFUNCTION(BlueprintCallable)
    void OnDisposeItemContainer();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UWidget* GetLastHoveredSlotButton() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UWidget* GetFocusTarget() const;
    
};

