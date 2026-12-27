#include "PalItemUtility.h"

UPalItemUtility::UPalItemUtility() {
}

bool UPalItemUtility::TryGetItemVisualBlueprintClass(const UObject* WorldContextObject, const FName StaticItemId, TSoftClassPtr<AActor>& VisualBlueprintClass) {
    return false;
}

void UPalItemUtility::RetainItemFilterPreferenceIds(TArray<FName>& FilterIds, const TArray<FName>& RetainFilterIds) {
}

FName UPalItemUtility::RelicTypeToItemId(const UObject* WorldContextObject, EPalRelicType RelicType) {
    return NAME_None;
}

bool UPalItemUtility::IsValid(const FPalItemRecipe& Recipe) {
    return false;
}

bool UPalItemUtility::IsStatusPointResetItem(const UPalStaticItemDataBase* ItemData) {
    return false;
}

bool UPalItemUtility::IsRepairableItem(UObject* WorldContextObject, const FPalItemId& TargetItemId) {
    return false;
}

bool UPalItemUtility::IsItemEffectiveOnCharacterParameter(const UObject* WorldContextObject, const UPalStaticItemDataBase* ItemData, UPalIndividualCharacterParameter* TargetIndividual) {
    return false;
}

bool UPalItemUtility::IsItemEffectiveOnCharacter(const UObject* WorldContextObject, const UPalStaticItemDataBase* ItemData, APalCharacter* TargetCharacter) {
    return false;
}

bool UPalItemUtility::IsEnhanceStatItem(const UObject* WorldObjectContext, const FName& StaticItemId) {
    return false;
}

bool UPalItemUtility::IsEmptyAllSlots(const TArray<UPalItemSlot*> Slots) {
    return false;
}

bool UPalItemUtility::IsEmpty(const FPalItemAndNum& ItemInfo) {
    return false;
}

void UPalItemUtility::GetProductItemRequiredMaterialInfos(const UObject* WorldContextObject, const UPalMapObjectConcreteModelBase* OwnerConcreteModel, const FName RecipeID, TArray<FPalStaticItemIdAndNum>& OutRequiredMaterialInfos) {
}

void UPalItemUtility::GetProductItemRequiredMaterialInfoMap(const UObject* WorldContextObject, const UPalMapObjectConcreteModelBase* OwnerConcreteModel, const FName RecipeID, TMap<FName, int32>& OutRequiredMaterialInfoMap) {
}

TArray<FName> UPalItemUtility::GetItemFilterPreferenceIdsForStaticItems(const UObject* WorldContextObject, const TArray<FName>& StaticItemIds) {
    return TArray<FName>();
}

UPalItemSlot* UPalItemUtility::CreateLocalItemSlot(UObject* WorldContextObject, const FName StaticItemId, const int32 Stack) {
    return NULL;
}

int64 UPalItemUtility::CountLocalPlayerInventoryItemNum64(const UObject* WorldContextObject, const FName& StaticItemId) {
    return 0;
}

int64 UPalItemUtility::CountLocalPlayerInsideBaseCampItemNum64(const UObject* WorldContextObject, const FName& StaticItemId) {
    return 0;
}

int64 UPalItemUtility::CountLocalPlayerAndInsideBaseCampItemNum64(const UObject* WorldContextObject, const FGuid& PlayerUId, const FName& StaticItemId) {
    return 0;
}

void UPalItemUtility::CollectLocalPlayerQuickStackTargetItemInfos(const UObject* WorldContextObject, TArray<FName> StaticItemIds, TArray<FPalStaticItemIdAndNum>& OutItemInfos) {
}

void UPalItemUtility::CollectLocalPlayerControllableItemInfos_ByTypeB_WithSort(const UObject* WorldContextObject, TArray<EPalItemTypeB> ItemTypes, TArray<FPalStaticItemIdAndNum>& OutItemInfos, const EPalItemInfoCollectType CollectType) {
}

void UPalItemUtility::CollectLocalPlayerControllableItemInfos_ByTypeB(const UObject* WorldContextObject, TArray<EPalItemTypeB> ItemTypes, TArray<FPalStaticItemIdAndNum>& OutItemInfos, const EPalItemInfoCollectType CollectType) {
}

void UPalItemUtility::CollectLocalPlayerControllableItemInfos(const UObject* WorldContextObject, TArray<FName> StaticItemIds, TArray<FPalStaticItemIdAndNum>& OutItemInfos, const EPalItemInfoCollectType CollectType) {
}

void UPalItemUtility::CollectLocalPlayerControllableAllItemInfos(const UObject* WorldContextObject, TArray<FPalStaticItemIdAndNum>& OutItemInfos, const EPalItemInfoCollectType CollectType) {
}

bool UPalItemUtility::CanUseEnhanceStatItemInCurrentWorld(const UObject* WorldObjectContext, const FName& StaticItemId) {
    return false;
}

bool UPalItemUtility::CanItemLevelUp(const UPalStaticItemDataBase* ItemData, UPalIndividualCharacterParameter* TargetParameter) {
    return false;
}

bool UPalItemUtility::CanDropFromInventory(const UObject* WorldContextObject, const FName& StaticItemId) {
    return false;
}

bool UPalItemUtility::CanDisposeFromInventory(const UObject* WorldContextObject, const FName& StaticItemId) {
    return false;
}


