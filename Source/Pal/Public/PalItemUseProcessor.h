#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalInstanceID.h"
#include "PalItemUseProcessor.generated.h"

class UPalStaticItemDataBase;

UCLASS(Blueprintable)
class UPalItemUseProcessor : public UObject {
    GENERATED_BODY()
public:
    UPalItemUseProcessor();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    int32 UseItemToCharacter_ServerInternal(UPalStaticItemDataBase* StaticItemData, const int32 UseCount, const FPalInstanceID& TargetCharacterID);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanUseItemToCharacter(UPalStaticItemDataBase* StaticItemData, const FPalInstanceID& TargetCharacterID);
    
};

