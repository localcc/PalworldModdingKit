#pragma once
#include "CoreMinimal.h"
#include "PalAIActionCompositeBaseCampSpecialWorker.h"
#include "PalAIActionCompositeBaseCampKingWhale.generated.h"

UCLASS(Blueprintable)
class PAL_API UPalAIActionCompositeBaseCampKingWhale : public UPalAIActionCompositeBaseCampSpecialWorker {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HomingBubbleCoolTime;
    
public:
    UPalAIActionCompositeBaseCampKingWhale();

};

