#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "EPalItemInfoCollectType.h"
#include "EPalItemTypeB.h"
#include "EPalRelicType.h"
#include "PalItemAndNum.h"
#include "PalItemId.h"
#include "PalItemRecipe.h"
#include "PalStaticItemIdAndNum.h"
#include "PalItemUtility.generated.h"

class AActor;
class APalCharacter;
class UObject;
class UPalIndividualCharacterParameter;
class UPalItemSlot;
class UPalMapObjectConcreteModelBase;
class UPalStaticItemDataBase;

UCLASS(Blueprintable)
class UPalItemUtility : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UPalItemUtility();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool TryGetItemVisualBlueprintClass(const UObject* WorldContextObject, const FName StaticItemId, TSoftClassPtr<AActor>& VisualBlueprintClass);
    
    UFUNCTION(BlueprintCallable)
    static void RetainItemFilterPreferenceIds(UPARAM(Ref) TArray<FName>& FilterIds, const TArray<FName>& RetainFilterIds);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FName RelicTypeToItemId(const UObject* WorldContextObject, EPalRelicType RelicType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsValid(const FPalItemRecipe& Recipe);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsStatusPointResetItem(const UPalStaticItemDataBase* ItemData);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsRepairableItem(UObject* WorldContextObject, const FPalItemId& TargetItemId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsItemEffectiveOnCharacterParameter(const UObject* WorldContextObject, const UPalStaticItemDataBase* ItemData, UPalIndividualCharacterParameter* TargetIndividual);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsItemEffectiveOnCharacter(const UObject* WorldContextObject, const UPalStaticItemDataBase* ItemData, APalCharacter* TargetCharacter);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsEnhanceStatItem(const UObject* WorldObjectContext, const FName& StaticItemId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsEmptyAllSlots(const TArray<UPalItemSlot*> Slots);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsEmpty(const FPalItemAndNum& ItemInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetProductItemRequiredMaterialInfos(const UObject* WorldContextObject, const UPalMapObjectConcreteModelBase* OwnerConcreteModel, const FName RecipeID, TArray<FPalStaticItemIdAndNum>& OutRequiredMaterialInfos);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetProductItemRequiredMaterialInfoMap(const UObject* WorldContextObject, const UPalMapObjectConcreteModelBase* OwnerConcreteModel, const FName RecipeID, TMap<FName, int32>& OutRequiredMaterialInfoMap);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static TArray<FName> GetItemFilterPreferenceIdsForStaticItems(const UObject* WorldContextObject, const TArray<FName>& StaticItemIds);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UPalItemSlot* CreateLocalItemSlot(UObject* WorldContextObject, const FName StaticItemId, const int32 Stack);
    
    UFUNCTION(BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static int64 CountLocalPlayerInventoryItemNum64(const UObject* WorldContextObject, const FName& StaticItemId);
    
    UFUNCTION(BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static int64 CountLocalPlayerInsideBaseCampItemNum64(const UObject* WorldContextObject, const FName& StaticItemId);
    
    UFUNCTION(BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static int64 CountLocalPlayerAndInsideBaseCampItemNum64(const UObject* WorldContextObject, const FGuid& PlayerUId, const FName& StaticItemId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void CollectLocalPlayerQuickStackTargetItemInfos(const UObject* WorldContextObject, TArray<FName> StaticItemIds, TArray<FPalStaticItemIdAndNum>& OutItemInfos);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void CollectLocalPlayerControllableItemInfos_ByTypeB_WithSort(const UObject* WorldContextObject, TArray<EPalItemTypeB> ItemTypes, TArray<FPalStaticItemIdAndNum>& OutItemInfos, const EPalItemInfoCollectType CollectType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void CollectLocalPlayerControllableItemInfos_ByTypeB(const UObject* WorldContextObject, TArray<EPalItemTypeB> ItemTypes, TArray<FPalStaticItemIdAndNum>& OutItemInfos, const EPalItemInfoCollectType CollectType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void CollectLocalPlayerControllableItemInfos(const UObject* WorldContextObject, TArray<FName> StaticItemIds, TArray<FPalStaticItemIdAndNum>& OutItemInfos, const EPalItemInfoCollectType CollectType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void CollectLocalPlayerControllableAllItemInfos(const UObject* WorldContextObject, TArray<FPalStaticItemIdAndNum>& OutItemInfos, const EPalItemInfoCollectType CollectType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool CanUseEnhanceStatItemInCurrentWorld(const UObject* WorldObjectContext, const FName& StaticItemId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool CanItemLevelUp(const UPalStaticItemDataBase* ItemData, UPalIndividualCharacterParameter* TargetParameter);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool CanDropFromInventory(const UObject* WorldContextObject, const FName& StaticItemId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool CanDisposeFromInventory(const UObject* WorldContextObject, const FName& StaticItemId);
    
};

