#pragma once
#include "CoreMinimal.h"
#include "PalDataTableRowName_NPCUniqueData.h"
#include "PalDataTableRowName_PalHumanData.h"
#include "PalFlowNode_NPCTalkBase.h"
#include "PalInstanceID.h"
#include "PalOtomoPalSpawnInfo.h"
#include "PalFlowNode_GetCharacter.generated.h"

class UObject;

UCLASS(Abstract, Blueprintable)
class PAL_API UPalFlowNode_GetCharacter : public UPalFlowNode_NPCTalkBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalOtomoPalSpawnInfo OtomoPalInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalDataTableRowName_PalHumanData NPCID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPalDataTableRowName_NPCUniqueData UniqueNPCID;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* CachedWorldContextObject;
    
public:
    UPalFlowNode_GetCharacter();

private:
    UFUNCTION(BlueprintCallable)
    void OnCreatedIndividual(FPalInstanceID IndividualId);
    
};

