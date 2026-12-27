#include "PalItemContainerTileView.h"

UPalItemContainerTileView::UPalItemContainerTileView(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ItemContainer = NULL;
}

void UPalItemContainerTileView::SetLastHoveredItemSlot(UPalItemSlot* itemSlot) {
}

void UPalItemContainerTileView::SetItemContainer(UPalItemContainer* InItemContainer) {
}

bool UPalItemContainerTileView::RequestQuickMove(UPalItemSlot* itemSlot, UPalItemContainer* TargetContainer, EPalItemSlotPressType PressType) {
    return false;
}

void UPalItemContainerTileView::OnUpdateItemContainer(UPalItemContainer* UpdatedContainer) {
}

void UPalItemContainerTileView::OnDisposeItemContainer() {
}

UWidget* UPalItemContainerTileView::GetLastHoveredSlotButton() const {
    return NULL;
}

UWidget* UPalItemContainerTileView::GetFocusTarget() const {
    return NULL;
}


