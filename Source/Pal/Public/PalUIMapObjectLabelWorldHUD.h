#pragma once
#include "CoreMinimal.h"
#include "PalUserWidgetWorldHUD.h"
#include "PalUIMapObjectLabelWorldHUD.generated.h"

class UTextBlock;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class PAL_API UPalUIMapObjectLabelWorldHUD : public UPalUserWidgetWorldHUD {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* Text_InteractTargetName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* Overlay_CustomName;
    
public:
    UPalUIMapObjectLabelWorldHUD();

};

