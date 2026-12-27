#pragma once
#include "CoreMinimal.h"
#include "PalUserWidgetOverlayUI.h"
#include "PalUIRelicRecyclerMenu.generated.h"

class UCheckBox;
class UCommonButtonBase;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class PAL_API UPalUIRelicRecyclerMenu : public UPalUserWidgetOverlayUI {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UCommonButtonBase* SetAllButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UCommonButtonBase* TransportCheckButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UCommonButtonBase* StorageButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UCheckBox* IncludeBaseCampCheckBox;
    
public:
    UPalUIRelicRecyclerMenu();

private:
    UFUNCTION(BlueprintCallable)
    void HandleTransportCheckClicked();
    
    UFUNCTION(BlueprintCallable)
    void HandleSwitchPower();
    
    UFUNCTION(BlueprintCallable)
    void HandleStorageClicked();
    
    UFUNCTION(BlueprintCallable)
    void HandleSetAllClicked();
    
    UFUNCTION(BlueprintCallable)
    void HandleIncludeBaseCampStateChanged(bool bIsChecked);
    
};

