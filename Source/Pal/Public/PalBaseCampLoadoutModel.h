#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/Object.h"
#include "PalInstanceID.h"
#include "PalOtomoLoadoutData.h"
#include "PalOtomoLoadoutElementData.h"
#include "PalBaseCampLoadoutModel.generated.h"

class UPalIndividualCharacterContainer;
class UPalIndividualCharacterHandle;
class UPalIndividualCharacterParameter;
class UPalIndividualCharacterSlot;
class UPalUIBaseCampLoadoutSnapshotHandle;
class UPalWordFilterWaiter;

UCLASS(Blueprintable)
class PAL_API UPalBaseCampLoadoutModel : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FChanged);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FChanged OnChanged;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<UPalWordFilterWaiter*, FString> PresetNameFilterWaiters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FPalInstanceID, UPalIndividualCharacterSlot*> AvailableSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPalIndividualCharacterContainer*> ObservedContainers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPalIndividualCharacterHandle*> ReplicatedHandles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPalIndividualCharacterParameter*> ObservedParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FPalInstanceID> ReplicatedIds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalIndividualCharacterParameter* SnapshotParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalUIBaseCampLoadoutSnapshotHandle* SnapshotHandle;
    
public:
    UPalBaseCampLoadoutModel();

    UFUNCTION(BlueprintCallable)
    void Shutdown();
    
    UFUNCTION(BlueprintCallable)
    FPalOtomoLoadoutData ResolvePreset(int32 Index, bool Compact);
    
    UFUNCTION(BlueprintCallable)
    UPalIndividualCharacterHandle* ResolveDetail(const FPalOtomoLoadoutElementData& Element);
    
    UFUNCTION(BlueprintCallable)
    void RenamePreset(int32 Index, const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    void ReleaseReplication();
    
private:
    UFUNCTION(BlueprintCallable)
    void PresetNameFiltered(UPalWordFilterWaiter* Waiter, const FString& FilteredString);
    
    UFUNCTION(BlueprintCallable)
    void ParameterReady(UPalIndividualCharacterHandle* Handle, UPalIndividualCharacterParameter* Parameter);
    
public:
    UFUNCTION(BlueprintCallable)
    bool OverwritePreset(int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPalAssignedToExpedition(const FPalInstanceID& PalInstanceID) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsApplyPending() const;
    
    UFUNCTION(BlueprintCallable)
    void Initialize(FGuid InBaseCampId, FGuid InMapObjectId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FPalOtomoLoadoutData> GetPresets() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetOverwriteConfirmMessage(int32 Index) const;
    
private:
    UFUNCTION(BlueprintCallable)
    void ExpeditionChanged();
    
public:
    UFUNCTION(BlueprintCallable)
    void DeletePreset(int32 Index);
    
private:
    UFUNCTION(BlueprintCallable)
    void ContainerChanged(UPalIndividualCharacterContainer* Container);
    
public:
    UFUNCTION(BlueprintCallable)
    bool ApplyPreset(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    int32 AddPreset(const FString& Name);
    
};

