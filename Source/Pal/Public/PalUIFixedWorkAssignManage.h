#pragma once
#include "CoreMinimal.h"
#include "PalUserWidgetOverlayUI.h"
#include "PalUIFixedWorkAssignManage.generated.h"

class UCommonButtonBase;
class UCommonInputSubsystem;
class UPalUIBaseCampWorkFixedAssignManageModel;
class UUserWidget;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class PAL_API UPalUIFixedWorkAssignManage : public UPalUserWidgetOverlayUI {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPalUIBaseCampWorkFixedAssignManageModel> PendingFixedAssignModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UUserWidget> PendingFixedAssignWorkListWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UWidget> PendingWorkerFocusTargetWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UWidget> PendingWorkerListWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UCommonInputSubsystem> PendingFixedAssignInputSubsystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UCommonButtonBase*> PendingFixedAssignLocationButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UCommonButtonBase> PendingFixedAssignLocationFocusButton;
    
public:
    UPalUIFixedWorkAssignManage();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    UWidget* ResolveFixedAssignManageDesiredFocusTarget(bool bIsSelectingWorkerMode, UWidget* WorkerModeTarget, UWidget* WorkModeTarget) const;
    
private:
    UFUNCTION(BlueprintCallable)
    void OnPendingFixedAssignModelUpdated(UPalUIBaseCampWorkFixedAssignManageModel* Model);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFixedAssignLocationSelectionEnded();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSelectingFixedAssignLocation() const;
    
    UFUNCTION(BlueprintCallable)
    void CancelFixedAssignLocationSelection(bool bRestoreWorkerFocus);
    
    UFUNCTION(BlueprintCallable)
    bool BeginFixedAssignLocationSelection(UPalUIBaseCampWorkFixedAssignManageModel* Model, UUserWidget* WorkListWidget, UWidget* WorkerListWidget, UWidget* WorkerFocusTargetWidget);
    
    UFUNCTION(BlueprintCallable)
    void AddFixedAssignLocationCandidate(int32 LocationIndex, UCommonButtonBase* LocationButton);
    
    UFUNCTION(BlueprintCallable)
    bool ActivateFixedAssignLocationSelection();
    
};

