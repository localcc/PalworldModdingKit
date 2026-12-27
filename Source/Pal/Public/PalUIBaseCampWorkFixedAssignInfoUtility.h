#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "EPalWorkSuitability.h"
#include "EPalWorkType.h"
#include "PalUIBaseCampWorkFixedAssignInfo.h"
#include "PalUIBaseCampWorkFixedAssignInfoUtility.generated.h"

class UPalIndividualCharacterParameter;
class UPalMapObjectConcreteModelBase;
class UPalWorkBase;
class UPalWorkProgress;

UCLASS(Blueprintable)
class UPalUIBaseCampWorkFixedAssignInfoUtility : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UPalUIBaseCampWorkFixedAssignInfoUtility();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool TryGetWorkerSuitabilityDisplayInfo(UPalIndividualCharacterParameter* IndividualParameter, const TArray<EPalWorkSuitability>& RequiredSuitabilities, const TArray<int32>& RequiredRanks, int32 DisplayIndex, EPalWorkSuitability& OutSuitability, int32& OutRank, bool& OutIsInsufficient);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool TryGetRecipeProductItemStaticId(UPalMapObjectConcreteModelBase* ConcreteModel, FName& OutStaticItemId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static EPalWorkType GetWorkType(const FPalUIBaseCampWorkFixedAssignInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<int32> GetWorkSuitabilityRequiredRanks(const FPalUIBaseCampWorkFixedAssignInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<EPalWorkSuitability> GetWorkSuitability(const FPalUIBaseCampWorkFixedAssignInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPalWorkProgress* GetWorkProgress(const FPalUIBaseCampWorkFixedAssignInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPalWorkBase* GetWorkBase(const FPalUIBaseCampWorkFixedAssignInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPalMapObjectConcreteModelBase* GetOwnerMapObjectConcreteModel(const FPalUIBaseCampWorkFixedAssignInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FGuid GetFixedAssignableInfoId(const FPalUIBaseCampWorkFixedAssignInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetAssignableNum(const FPalUIBaseCampWorkFixedAssignInfo& Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool CanSelectFixedAssignWork(const FPalUIBaseCampWorkFixedAssignInfo& Info);
    
};

