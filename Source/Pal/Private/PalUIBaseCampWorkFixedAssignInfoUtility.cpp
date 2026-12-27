#include "PalUIBaseCampWorkFixedAssignInfoUtility.h"

UPalUIBaseCampWorkFixedAssignInfoUtility::UPalUIBaseCampWorkFixedAssignInfoUtility() {
}

bool UPalUIBaseCampWorkFixedAssignInfoUtility::TryGetWorkerSuitabilityDisplayInfo(UPalIndividualCharacterParameter* IndividualParameter, const TArray<EPalWorkSuitability>& RequiredSuitabilities, const TArray<int32>& RequiredRanks, int32 DisplayIndex, EPalWorkSuitability& OutSuitability, int32& OutRank, bool& OutIsInsufficient) {
    return false;
}

bool UPalUIBaseCampWorkFixedAssignInfoUtility::TryGetRecipeProductItemStaticId(UPalMapObjectConcreteModelBase* ConcreteModel, FName& OutStaticItemId) {
    return false;
}

EPalWorkType UPalUIBaseCampWorkFixedAssignInfoUtility::GetWorkType(const FPalUIBaseCampWorkFixedAssignInfo& Info) {
    return EPalWorkType::None;
}

TArray<int32> UPalUIBaseCampWorkFixedAssignInfoUtility::GetWorkSuitabilityRequiredRanks(const FPalUIBaseCampWorkFixedAssignInfo& Info) {
    return TArray<int32>();
}

TArray<EPalWorkSuitability> UPalUIBaseCampWorkFixedAssignInfoUtility::GetWorkSuitability(const FPalUIBaseCampWorkFixedAssignInfo& Info) {
    return TArray<EPalWorkSuitability>();
}

UPalWorkProgress* UPalUIBaseCampWorkFixedAssignInfoUtility::GetWorkProgress(const FPalUIBaseCampWorkFixedAssignInfo& Info) {
    return NULL;
}

UPalWorkBase* UPalUIBaseCampWorkFixedAssignInfoUtility::GetWorkBase(const FPalUIBaseCampWorkFixedAssignInfo& Info) {
    return NULL;
}

UPalMapObjectConcreteModelBase* UPalUIBaseCampWorkFixedAssignInfoUtility::GetOwnerMapObjectConcreteModel(const FPalUIBaseCampWorkFixedAssignInfo& Info) {
    return NULL;
}

FGuid UPalUIBaseCampWorkFixedAssignInfoUtility::GetFixedAssignableInfoId(const FPalUIBaseCampWorkFixedAssignInfo& Info) {
    return FGuid{};
}

int32 UPalUIBaseCampWorkFixedAssignInfoUtility::GetAssignableNum(const FPalUIBaseCampWorkFixedAssignInfo& Info) {
    return 0;
}

bool UPalUIBaseCampWorkFixedAssignInfoUtility::CanSelectFixedAssignWork(const FPalUIBaseCampWorkFixedAssignInfo& Info) {
    return false;
}


