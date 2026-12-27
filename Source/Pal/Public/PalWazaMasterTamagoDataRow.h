#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EPalWazaID.h"
#include "PalWazaMasterTamagoDataRow.generated.h"

USTRUCT(BlueprintType)
struct FPalWazaMasterTamagoDataRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PalId;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true, EnableBPReadWriteIfPalUE))
    EPalWazaID WazaID;
    
    PAL_API FPalWazaMasterTamagoDataRow();
};

