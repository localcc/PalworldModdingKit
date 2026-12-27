#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Engine/EngineTypes.h"
#include "EPalBuildObjectCharacterTeamMissionPerformanceType.h"
#include "EPalMapObjectCharacterTeamMissionState.h"
#include "PalBuildObject.h"
#include "PalBuildObjectCharacterTeamMissionCharacterLoadProgress.h"
#include "PalBuildObjectCharacterTeamMissionPerformanceInProgressDataArray.h"
#include "PalBuildObjectCharacterTeamMissionPerformanceStartCharacterData.h"
#include "PalBuildObjectCharacterTeamMissionPerformanceWaitData.h"
#include "PalBuildObjectCharacterTeamMission.generated.h"

class UPalCharacterVisualSkeletalMeshComponent;
class USplineComponent;

UCLASS(Blueprintable)
class PAL_API APalBuildObjectCharacterTeamMission : public APalBuildObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIgnoreSnap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CharacterMoveSpeedMax;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FFloatInterval HeadRunnerInSplineIntervalRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalBuildObjectCharacterTeamMissionPerformanceType PerformanceType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FComponentReference WarpCharacterLocationRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WarpPerformanceMaxSeconds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPalCharacterVisualSkeletalMeshComponent* WarpCharacterVisual;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bStartedWarpPerformance;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    double WarpPerformanceStartSeconds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPalBuildObjectCharacterTeamMissionPerformanceWaitData> WaitPerformanceDataList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<USplineComponent*, FPalBuildObjectCharacterTeamMissionPerformanceInProgressDataArray> InProgressPerformanceDataArrayBySplineMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ProgressTimeInPerformance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FSoftObjectPath, FPalBuildObjectCharacterTeamMissionCharacterLoadProgress> CharacterLoadProgressMap;
    
public:
    APalBuildObjectCharacterTeamMission(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void RefreshMissionVisual();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnUpdateMissionVisualEvent(const bool bInMission);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStartWarpPerformanceEvent(UPalCharacterVisualSkeletalMeshComponent* CharacterVisual);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCreateAndInitTransformNewVisualEvent(UPalCharacterVisualSkeletalMeshComponent* NewVisualComponent);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnChangedState_ServerInternal(const EPalMapObjectCharacterTeamMissionState LastMissionState, const EPalMapObjectCharacterTeamMissionState CurrentMissionState);
    
    UFUNCTION(BlueprintCallable)
    void OnChangedMissionStateForVisual(const EPalMapObjectCharacterTeamMissionState LastMissionState, const EPalMapObjectCharacterTeamMissionState CurrentMissionState);
    
protected:
    UFUNCTION(BlueprintCallable)
    void FinishWarpPerformance();
    
private:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void BroadcastStopMissionPerformance_Multicast();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void BroadcastStartMissionPerformance_Multicast(const TArray<FPalBuildObjectCharacterTeamMissionPerformanceStartCharacterData>& StartCharacterDataList);
    
};

