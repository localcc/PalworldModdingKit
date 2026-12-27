#pragma once
#include "CoreMinimal.h"
#include "CommonInputTypeEnum.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Engine/DataTable.h"
#include "InputCoreTypes.h"
#include "Styling/SlateBrush.h"
#include "EPalAdditionalEffectType.h"
#include "EPalBaseCampWorkerEventType.h"
#include "EPalBaseCampWorkerSickType.h"
#include "EPalBuildObjectTypeA.h"
#include "EPalBuildObjectTypeB.h"
#include "EPalBuildObjectTypeForUIDisplay.h"
#include "EPalElementType.h"
#include "EPalGenusCategoryType.h"
#include "EPalInteractiveObjectActionType.h"
#include "EPalItemTypeA.h"
#include "EPalKeyConfigAxisFilterType.h"
#include "EPalMapObjectMaterialSubType.h"
#include "EPalMapObjectOperationResult.h"
#include "EPalPlayerInventoryType.h"
#include "EPalRelicType.h"
#include "EPalUIConditionType.h"
#include "EPalWazaID.h"
#include "EPalWorkSuitability.h"
#include "EPalWorkType.h"
#include "PalBuildObjectDataSetTypeUIDisplay.h"
#include "PalCharacterContainerSortInfo.h"
#include "PalInstanceID.h"
#include "PalSlateNavigationSetting.h"
#include "PalUIDisplayCharacterBaseParameterInfo.h"
#include "PalUIMapObjectStatusIndicatorWorkSuitabilityDisplayData.h"
#include "PalUIPaldexFilterInfo.h"
#include "PalUIUtility.generated.h"

class UObject;
class UPalIndividualCharacterHandle;
class UPalIndividualCharacterParameter;
class UPalIndividualCharacterSlot;
class UPalItemSlot;
class UPalMapObjectConcreteModelBase;
class UPalTextBlockBase;
class UPalUserWidget;
class UUserWidget;
class UWidget;

UCLASS(Blueprintable)
class PAL_API UPalUIUtility : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UPalUIUtility();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ToggleFavoritePalBySlot(const UObject* WorldContextObject, UPalIndividualCharacterSlot* TargetSlot);
    
    UFUNCTION(BlueprintPure, meta=(WorldContext="WorldContextObject", EnableBPCallableIfPalUE))
    static TArray<EPalWazaID> SortWazasByElementAndPower(const UObject* WorldContextObject, const TArray<EPalWazaID>& WazaIDs);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void SortRelicTypeArrayForUIDisplay(const UObject* WorldContextObject, const TArray<EPalRelicType>& OriginalArray, TArray<EPalRelicType>& OutArray);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool ShouldShowSaddleNotRequiredForBaseCampEffectText(const UObject* WorldContextObject, const FName& CharacterID);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetVisibilityHUD(const UObject* WorldContextObject, bool IsVisible);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetNumberToSeparatedTextBlock(const UObject* WorldContextObject, const TArray<int32>& numberArray, UPARAM(Ref) TArray<UPalTextBlockBase*>& textBlockArray, float topZeroTextOpacity);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetGameClearRecordChecked(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetEnableCommonUIInput(const UObject* WorldContextObject, const FName flagName, bool IsEnable);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetCustomSlateNavigation(const UObject* WorldContextObject, const FPalSlateNavigationSetting& NavigationSetting);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UWidget* SelectFocusableWidget(UWidget* Preferred, UWidget* Fallback);
    
    UFUNCTION(BlueprintPure)
    static int32 RoundSliderValueToStep(double Value, int32 Step, int32 Min, int32 Max);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ResetSlateNavigation(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ResetEnableCommonUIInput(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsValidHexString(const FString& HexString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsToggleInteract(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsToggleBuildMode(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsShiftDown_ForUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsRightShiftDown_ForUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsRightControlDown_ForUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsRightAltDown_ForUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsLocalPlayerGameCleared(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsLeftShiftDown_ForUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsLeftControlDown_ForUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsLeftAltDown_ForUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsGameClearRecordChecked(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsEnableCommonUIInput(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsDefaultPaldeckFilterInfo(const UObject* WorldContextObject, const FPalUIPaldexFilterInfo& FilterInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsDefaultCharacterContainerSortInfo(const UObject* WorldContextObject, const FPalCharacterContainerSortInfo& SortInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsCoopKeyConflictWithInteract(const UObject* WorldContextObject, EPalInteractiveObjectActionType ActionType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsControlDown_ForUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsBulletSelectKeyConflictWithInteract(const UObject* WorldContextObject, EPalInteractiveObjectActionType ActionType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsAltDown_ForUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetWorldMapName(const UObject* WorldContextObject, const FName WorldMapId, FText& OutText);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetWorkSuitabilityNameWithMaterialSubType(const UObject* WorldContextObject, const EPalWorkSuitability WorkSuitability, const EPalMapObjectMaterialSubType MaterialSubType, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetWorkSuitabilityName(const UObject* WorldContextObject, const EPalWorkSuitability WorkSuitability, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetWorkSickName(const UObject* WorldContextObject, const EPalBaseCampWorkerSickType SickType, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetWorkNameFromHandle(const UObject* WorldContextObject, UPalIndividualCharacterHandle* targetHandle, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetWorkName(const UObject* WorldContextObject, const EPalWorkType WorkType, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetWorkingDetailNameFromHandle(const UObject* WorldContextObject, UPalIndividualCharacterHandle* targetHandle, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetWorkingDetailName(const UObject* WorldContextObject, const EPalWorkType WorkType, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetWorkerComment(const UObject* WorldContextObject, UPalIndividualCharacterHandle* targetHandle, FText& outName);
    
    UFUNCTION(BlueprintPure, meta = (WorldContext = "WorldContextObject", EnableBPCallableIfPalUE))
    static void GetWazaName(const UObject* WorldContextObject, EPalWazaID WazaID, FText& outName);

    UFUNCTION(BlueprintPure, meta=(WorldContext="WorldContextObject", EnableBPCallableIfPalUE))
    static void GetWazaDesc(const UObject* WorldContextObject, EPalWazaID WazaID, FText& outDesc);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetWaitForWorkableDetailName(const UObject* WorldContextObject, const EPalWorkType WorkType, FText& outName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool GetUIInputActionRowHandle(const UObject* WorldContextObject, const FName& ActionName, FDataTableRowHandle& outHandle);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static TArray<FPalUIMapObjectStatusIndicatorWorkSuitabilityDisplayData> GetUIDisplayWorkSuitabilityDataByMapObjectId(const UObject* WorldContextObject, const FName& MapObjectId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetUIDIsplayShotAtaackParameterInfo(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter, FPalUIDisplayCharacterBaseParameterInfo& OutParameterInfo);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GetUIDisplayPalCondition(const UObject* WorldContextObject, TArray<EPalUIConditionType>& OutArray, UPalIndividualCharacterHandle* targetHandle);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetUIDisplayNewUnlockedBuildObjectFlagMap(const UObject* WorldContextObject, TMap<EPalBuildObjectTypeA, bool>& OutMap);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetUIDIsplayHPParameterInfo(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter, FPalUIDisplayCharacterBaseParameterInfo& OutParameterInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetUIDisplayFavoriteBuildObjectList(const UObject* WorldContextObject, TMap<EPalBuildObjectTypeForUIDisplay, FPalBuildObjectDataSetTypeUIDisplay>& OutMap);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetUIDIsplayDefenseParameterInfo(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter, FPalUIDisplayCharacterBaseParameterInfo& OutParameterInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetUIDIsplayCraftSpeedParameterInfo(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter, FPalUIDisplayCharacterBaseParameterInfo& OutParameterInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetTechnologyDescription(const UObject* WorldContextObject, const FName& technologyName, FText& OutDescription);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetTeamMissionName(const UObject* WorldContextObject, const FName& MissionId, FText& OutMissionName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetSortedPassiveSkillNameArray(const UObject* WorldContextObject, TArray<FString>& OutPassiveNameArray, TArray<FName>& OutPassiveIdArray);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetSortedEssentialItemSlotArray_ForUIDisplay(const UObject* WorldContextObject, TArray<UPalItemSlot*>& OutArray);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetSkinName(const UObject* WorldContextObject, const FName& SkinName, FText& OutSKinName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetRelicStatusName(const UObject* WorldContextObject, const EPalRelicType RelicType, FText& OutText);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetRelicStatusDescription(const UObject* WorldContextObject, const EPalRelicType RelicType, FText& OutText);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetRecipeProductIdByStaticItemId(const UObject* WorldContextObject, const FName StaticItemId, FName& OutProductItemId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetPlayerInframeRenderTargetResolution();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetPassiveSkillName(const UObject* WorldContextObject, const FName& PassiveSkillId, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetPartnerSkillName(const UObject* WorldContextObject, const FName& CharacterID, FText& OutText, const bool IsSubCoop);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetPalShortDescription(const UObject* WorldContextObject, const FName& CharacterID, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetPalRestrictItemID(const UObject* WorldContextObject, const FName& CharacterID, FName& ItemId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetPalLongDescription(const UObject* WorldContextObject, const FName& CharacterID, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetPalGenusCategoryName(const UObject* WorldContextObject, EPalGenusCategoryType GenusCategory, FText& outName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GetPalFirstActivatedInfo(const UObject* WorldContextObject, const FName& CharacterID, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetPalElementTypeName(const UObject* WorldContextObject, EPalElementType ElementType, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static int32 GetPalConditionUrgency(const UObject* WorldContextObject, EPalUIConditionType Condition);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetPalConditionName(const UObject* WorldContextObject, const EPalUIConditionType ConditionType, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetPalConditionDesc(const UObject* WorldContextObject, const EPalUIConditionType ConditionType, FText& outDesc);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FGuid GetNextOwnedBaseCampIdForMapById(const UObject* WorldContextObject, const FGuid& CurrentBaseCampId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FGuid GetNextOwnedBaseCampIdForMap(const UObject* WorldContextObject, const FVector& WorldLocation, float SkipDistance);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetMaxCharsPerLineForDialogue();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FSlateBrush GetMappedKeyIcon(const UObject* WorldContextObject, const FName InputActionName, ECommonInputType InputType, EPalKeyConfigAxisFilterType FilterType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetMapObjectOperationResultText(const UObject* WorldContextObject, const EPalMapObjectOperationResult operationType, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FName GetMapObjectNameTextId(const UObject* WorldContextObject, const FName& MapObjectName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetMapObjectName(const UObject* WorldContextObject, const FName& MapObjectName, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FSlateBrush GetKeyIconByKey(const UObject* WorldContextObject, const FKey Key, ECommonInputType InputType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetItemTypeAName(const UObject* WorldContextObject, const EPalItemTypeA ItemTypeA, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetItemName(const UObject* WorldContextObject, const FName& StaticItemId, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetItemDescription(const UObject* WorldContextObject, const FName& StaticItemId, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetInventoryCategoryName(const UObject* WorldContextObject, EPalPlayerInventoryType inventoryType, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogTotalCaptureCountText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogTechnologyText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogPlayTimeText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogMostCapturedPalText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static int32 GetGameClearDialogLog4Value(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetGameClearDialogLog3Values(const UObject* WorldContextObject, int32& OutDefeatedBossCount, int32& OutTotalBossCount);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static int32 GetGameClearDialogLog2Value(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetGameClearDialogLog1Values(const UObject* WorldContextObject, int32& OutCapturedSpeciesCount, int32& OutTotalSpeciesCount);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogFishingCountText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogFastTravelText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogDungeonClearCountText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogDifficultyText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogBaseCampLevelText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetGameClearDialogArenaRankText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetFormatedFirstActivatedInfoTextFixedRank(const UObject* WorldContextObject, const FName& CharacterID, int32 Rank, FText& outFormatedText);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetFormatedFirstActivatedInfoText(const UObject* WorldContextObject, const FPalInstanceID& InstanceId, FText& outFormatedText);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetFilteredUIDisplayBuildObjectList(const UObject* WorldContextObject, const TMap<EPalBuildObjectTypeForUIDisplay, FPalBuildObjectDataSetTypeUIDisplay>& InMap, TMap<EPalBuildObjectTypeForUIDisplay, FPalBuildObjectDataSetTypeUIDisplay>& OutMap);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText GetFailedToLoadWorldDataText(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetDisplayNickName(const UObject* WorldContextObject, const FName CharacterID, const FName UniqueNPCID, FString& OutNickName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FPalUIPaldexFilterInfo GetDefaultPaldeckFilterInfo(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FPalCharacterContainerSortInfo GetDefaultCharacterContainerSortInfo(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetBuildObjectUIDIsplayCategoryTextId(const UObject* WorldContextObject, const EPalBuildObjectTypeForUIDisplay DisplayType, FText& OutText);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetBuildObjectDesc(const UObject* WorldContextObject, const FName& buildObjectName, FText& outDesc);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetBuildObjectCategoryBName(const UObject* WorldContextObject, const EPalBuildObjectTypeB TypeB, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetBuildObjectCategoryAName(const UObject* WorldContextObject, const EPalBuildObjectTypeA TypeA, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetBaseCampEventName(const UObject* WorldContextObject, const EPalBaseCampWorkerEventType EventType, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetAllTagFromText(const UObject* WorldContextObject, const FText& targetText, TArray<FString>& outTagArray);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetAdditionalEffectName(const UObject* WorldContextObject, EPalAdditionalEffectType EffectType, FText& outName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FText FormatGroupPassiveEffectValueTags(const UObject* WorldContextObject, const FName& PassiveSkillId, const FText& Text);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UPalUserWidget* FindOwningActivatableWidget(const UObject* WorldContextObject, const UWidget* Widget);
    
    UFUNCTION(BlueprintCallable)
    static UWidget* FindFocusedWidgetInHierarchy(UUserWidget* RootWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void FilteringWorkSpaceRecipe(const UObject* WorldContextObject, const UPalMapObjectConcreteModelBase* OwnerConcreteModel, const TArray<FName>& RecipeIDArray, TArray<FName>& OutFilteredArray);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void FilterEquipPassiveListForDisplay(const UObject* WorldContextObject, const TArray<FName>& passiveList, TArray<FName>& outPassiveList);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static float ConvertReviveTimerToUIDisplayRemainReviveTime(const UObject* WorldContextObject, float ReviveTimer, float ReviveSpeedMultiplier);
    
    UFUNCTION(BlueprintPure)
    static FText ConvertNumToTextWithDigitLimit(int64 Num, int32 MaxDigits);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FColor ConvertHexToColor(const FString& HexString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString ConvertFullWidthHexToHalfWidth(const FString& Input);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString ConvertColorToHex(const FColor& Color);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool CanDisplayTalentDetailUI(const UObject* WorldContextObject, UPalIndividualCharacterParameter* TargetCharacterParameter);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool CanDisplayBlueprintCategoryInBuildRadialMenu(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void AddNewLineTextLinguistically(int32 MaxCharsPerLine, const FString& InString, FString& OutString);
    
};

