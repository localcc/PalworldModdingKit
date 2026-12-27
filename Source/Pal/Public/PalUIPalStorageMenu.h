#pragma once
#include "CoreMinimal.h"
#include "PalUserWidgetOverlayUI.h"
#include "PalUIPalStorageMenu.generated.h"

class UPalUserWidgetStackableUI;

UCLASS(Blueprintable, EditInlineNew)
class PAL_API UPalUIPalStorageMenu : public UPalUserWidgetOverlayUI {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalUserWidgetStackableUI> BaseCampLoadoutWidgetClass;
    
public:
    UPalUIPalStorageMenu();

};

