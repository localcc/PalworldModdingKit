#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "EPalConvertItemProductionMode.h"
#include "EPalUIConvertItemRequestStartResponse.h"
#include "PalOptionWorldSettings.h"
#include "PalProductionReservationMaterialInfo.h"
#include "PalUIConvertItemModel.generated.h"

class UPalMapObjectConvertItemModel;
class UPalUIProductSettingModel;

UCLASS(Blueprintable, MinimalAPI)
class UPalUIConvertItemModel : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUpdateProductionReservationMaxNumDelegate, int32, MaxProductNum);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FReturnBoolDelegate, bool, bOn);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FReturnBoolDelegate OnUpdateCanTransportOut;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateProductionReservationMaxNumDelegate OnUpdateProductionReservationMaxNum;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalUIProductSettingModel* ProductSettingModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalMapObjectConvertItemModel> WeakConvertItemModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bCanTransportOut;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EPalConvertItemProductionMode SelectedProductionMode;
    
public:
    UPalUIConvertItemModel();

    UFUNCTION(BlueprintCallable)
    void UpdateProductSetting_TransportToStorage(const bool bOn);
    
    UFUNCTION(BlueprintCallable)
    bool TryGetConcreteModel(UPalMapObjectConvertItemModel*& Model);
    
    UFUNCTION(BlueprintCallable)
    void StartProductionForMode(EPalConvertItemProductionMode Mode);
    
    UFUNCTION(BlueprintCallable)
    void StartProduction();
    
    UFUNCTION(BlueprintCallable)
    void SelectProductionMode(EPalConvertItemProductionMode Mode);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnChangeWorldSettings(const FPalOptionWorldSettings& PrevSettings, const FPalOptionWorldSettings& NewSettings);
    
public:
    UFUNCTION(BlueprintCallable)
    void Initialize(UPalMapObjectConvertItemModel* InModel);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalConvertItemProductionMode GetSelectedProductionMode() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetProductionReservationMaterialPreview(TArray<FPalProductionReservationMaterialInfo>& OutMaterials) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxProductionReservationNum() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetBuildObjectName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalUIConvertItemRequestStartResponse CanStartProductionForMode(EPalConvertItemProductionMode Mode) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalUIConvertItemRequestStartResponse CanStartProduction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 CalcMaxProductableNumForSelectedMode() const;
    
};

