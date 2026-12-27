#include "PalBuildObjectCharacterTeamMission.h"

APalBuildObjectCharacterTeamMission::APalBuildObjectCharacterTeamMission(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIgnoreSnap = true;
    this->CharacterMoveSpeedMax = 0.00f;
    this->PerformanceType = EPalBuildObjectCharacterTeamMissionPerformanceType::WalkOnSpline;
    this->WarpPerformanceMaxSeconds = 10.00f;
    this->WarpCharacterVisual = NULL;
    this->bStartedWarpPerformance = false;
    this->WarpPerformanceStartSeconds = 0.00f;
    this->ProgressTimeInPerformance = 0.00f;
}

void APalBuildObjectCharacterTeamMission::RefreshMissionVisual() {
}




void APalBuildObjectCharacterTeamMission::OnChangedState_ServerInternal(const EPalMapObjectCharacterTeamMissionState LastMissionState, const EPalMapObjectCharacterTeamMissionState CurrentMissionState) {
}

void APalBuildObjectCharacterTeamMission::OnChangedMissionStateForVisual(const EPalMapObjectCharacterTeamMissionState LastMissionState, const EPalMapObjectCharacterTeamMissionState CurrentMissionState) {
}

void APalBuildObjectCharacterTeamMission::FinishWarpPerformance() {
}

void APalBuildObjectCharacterTeamMission::BroadcastStopMissionPerformance_Multicast_Implementation() {
}

void APalBuildObjectCharacterTeamMission::BroadcastStartMissionPerformance_Multicast_Implementation(const TArray<FPalBuildObjectCharacterTeamMissionPerformanceStartCharacterData>& StartCharacterDataList) {
}


