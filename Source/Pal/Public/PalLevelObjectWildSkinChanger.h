#pragma once
#include "CoreMinimal.h"
#include "EPalInteractiveObjectIndicatorType.h"
#include "PalInteractiveObjectIndicatorInterface.h"
#include "PalLevelObjectActor.h"
#include "Templates/SubclassOf.h"
#include "PalLevelObjectWildSkinChanger.generated.h"

class AActor;
class UPalUserWidgetOverlayUI;

UCLASS(Blueprintable)
class PAL_API APalLevelObjectWildSkinChanger : public APalLevelObjectActor, public IPalInteractiveObjectIndicatorInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalUserWidgetOverlayUI> SkinChangerWidget;
    
public:
    APalLevelObjectWildSkinChanger(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OpenSkinChanger();
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleTriggerInteract(AActor* Other, EPalInteractiveObjectIndicatorType IndicatorType);
    

    // Fix for true pure virtual functions not being implemented
};

