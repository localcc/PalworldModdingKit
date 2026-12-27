#pragma once
#include "CoreMinimal.h"
#include "PalOtomoLoadoutData.h"
#include "PalUserWidgetOverlayUI.h"
#include "PalUIOtomoLoadoutBase.generated.h"

class UPalWordFilterWaiter;

UCLASS(Blueprintable, EditInlineNew)
class PAL_API UPalUIOtomoLoadoutBase : public UPalUserWidgetOverlayUI {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPalOtomoLoadoutData> CurrentLoadoutData;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<UPalWordFilterWaiter*, FString> PresetNameFilterWaiterMap;
    
public:
    UPalUIOtomoLoadoutBase();

    UFUNCTION(BlueprintCallable)
    void RequestApplyLoadoutData(int32 LoadoutIndex);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnUpdatedPresetNames();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnCompletedPresetNameFilter(UPalWordFilterWaiter* Waiter, const FString& FilteredString);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetPresetDisplayName(int32 LoadoutIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetOverwriteConfirmMessage(int32 LoadoutIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetLocalPlayerOtomoLoadout(TArray<FPalOtomoLoadoutData>& OutData);
    
    UFUNCTION(BlueprintCallable)
    bool DeletePresetData(int32 LoadoutIndex);
    
    UFUNCTION(BlueprintCallable)
    void ChangeLoadoutPresetName(const FString& NewName, int32 LoadoutIndex);
    
    UFUNCTION(BlueprintCallable)
    bool ChangeLoadoutPresetData(int32 LoadoutIndex);
    
    UFUNCTION(BlueprintCallable)
    bool AddCurrentOtomoLoadoutData();
    
};

