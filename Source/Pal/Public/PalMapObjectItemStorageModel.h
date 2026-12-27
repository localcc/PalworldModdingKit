#pragma once
#include "CoreMinimal.h"
#include "PalMapObjectConcreteModelBase.h"
#include "PalMapObjectItemStorageModel.generated.h"

class UPalItemContainer;

UCLASS(Blueprintable, MinimalAPI)
class UPalMapObjectItemStorageModel : public UPalMapObjectConcreteModelBase {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bAutoDestroyIfEmpty;
    
public:
    UPalMapObjectItemStorageModel();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnUpdateContainerContentInServer(UPalItemContainer* Container);
    
};

