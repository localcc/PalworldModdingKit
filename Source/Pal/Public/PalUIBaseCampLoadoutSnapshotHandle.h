#pragma once
#include "CoreMinimal.h"
#include "PalIndividualCharacterHandleReference.h"
#include "PalUIBaseCampLoadoutSnapshotHandle.generated.h"

class UPalIndividualCharacterParameter;

UCLASS(Blueprintable)
class UPalUIBaseCampLoadoutSnapshotHandle : public UPalIndividualCharacterHandleReference {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalIndividualCharacterParameter* Parameter;
    
public:
    UPalUIBaseCampLoadoutSnapshotHandle();

};

