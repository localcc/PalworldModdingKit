#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/Object.h"
#include "EPalUIFixedAssignManageListSortType.h"
#include "PalInstanceID.h"
#include "PalUIBaseCampWorkFixedAssignInfo.h"
#include "PalUIBaseCampWorkFixedAssignManageModel.generated.h"

class UPalBaseCampWorkCollectionReplicationList;
class UPalIndividualCharacterContainer;
class UPalIndividualCharacterParameter;
class UPalIndividualCharacterSlot;
class UPalMapObjectConcreteModelBase;
class UPalMapObjectMultiProductModel;
class UPalUIBaseCampWorkFixedAssignManageModel;
class UPalWorkBase;

UCLASS(Blueprintable)
class PAL_API UPalUIBaseCampWorkFixedAssignManageModel : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FReturnSelfDelegate, UPalUIBaseCampWorkFixedAssignManageModel*, Self);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FReturnSelfDelegate OnUpdateWorkInBaseCampDelegate;
    
private:
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<TWeakObjectPtr<UPalMapObjectMultiProductModel>> BoundMultiProductModels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalMapObjectConcreteModelBase> FilterTargetConcreteModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalIndividualCharacterSlot> PendingFixedAssignSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalWorkBase> PendingFixedAssignWork;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<int32> PendingFixedAssignLocationIndices;
    
public:
    UPalUIBaseCampWorkFixedAssignManageModel();

    UFUNCTION(BlueprintCallable)
    void SortFixedAssignableWorks(EPalUIFixedAssignManageListSortType SortType, const TArray<FPalUIBaseCampWorkFixedAssignInfo>& OriginalArray, TArray<FPalUIBaseCampWorkFixedAssignInfo>& OutArray);
    
    UFUNCTION(BlueprintCallable)
    void SetFilterTargetConcreteModel(UPalMapObjectConcreteModelBase* InTargetModel);
    
    UFUNCTION(BlueprintCallable)
    void RequestUnassignWork(const FGuid& WorkId, const FPalInstanceID& IndividualId);
    
    UFUNCTION(BlueprintCallable)
    void RequestUnassignAllFixedAssignments(const FPalUIBaseCampWorkFixedAssignInfo& TargetInfo);
    
    UFUNCTION(BlueprintCallable)
    void RequestUnassign(const FPalUIBaseCampWorkFixedAssignInfo& TargetInfo, const FPalInstanceID& IndividualId);
    
    UFUNCTION(BlueprintCallable)
    void RequestStartReplicateWorkInBaseCamp();
    
    UFUNCTION(BlueprintCallable)
    void RequestFixedAssignWork(const FGuid& WorkId, const FPalInstanceID& IndividualId);
    
    UFUNCTION(BlueprintCallable)
    bool RequestFixedAssignOrPrepareLocationSelection(const FPalUIBaseCampWorkFixedAssignInfo& TargetInfo, UPalIndividualCharacterSlot* TargetSlot, TArray<int32>& OutLocationIndices);
    
    UFUNCTION(BlueprintCallable)
    void RequestFixedAssign(const FPalUIBaseCampWorkFixedAssignInfo& TargetInfo, const FPalInstanceID& IndividualId);
    
    UFUNCTION(BlueprintCallable)
    void RequestEndReplicateWorkInBaseCamp();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnUpdateWorkInBaseCamp(UPalBaseCampWorkCollectionReplicationList* ReplicationList);
    
    UFUNCTION(BlueprintCallable)
    void OnProductModeChanged(UPalMapObjectMultiProductModel* Model, FName NewProductId);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSelectingFixedAssignLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasBasePalOperationPermissionByLocalPlayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPalIndividualCharacterContainer* GetTargetBaseCampWorkerCharacterContainer() const;
    
    UFUNCTION(BlueprintCallable)
    void GetFixedAssignableWorks(TArray<FPalUIBaseCampWorkFixedAssignInfo>& OutWorks);
    
    UFUNCTION(BlueprintCallable)
    bool ConfirmFixedAssignLocation(int32 LocationIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanFixedAssign(const FPalUIBaseCampWorkFixedAssignInfo& TargetInfo, UPalIndividualCharacterParameter* TargetCharacterParameter) const;
    
    UFUNCTION(BlueprintCallable)
    void CancelFixedAssignLocationSelection();
    
};

