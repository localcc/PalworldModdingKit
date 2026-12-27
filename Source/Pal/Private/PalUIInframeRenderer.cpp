#include "PalUIInframeRenderer.h"
#include "Templates/SubclassOf.h"

APalUIInframeRenderer::APalUIInframeRenderer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CaptureCameraOffsetDataTable = NULL;
    this->CaptureVariantPrefixes.AddDefaulted(4);
    this->TextureStreamingTimeout = 1.00f;
}

TArray<UMeshComponent*> APalUIInframeRenderer::SetupAttachedMeshes(TSubclassOf<AActor> actorClass, USkeletalMeshComponent* AttachTarget, USceneCaptureComponent2D* CaptureComponent) {
    return TArray<UMeshComponent*>();
}

FName APalUIInframeRenderer::ResolveCaptureCharacterID(const FName CharacterID) const {
    return NAME_None;
}

bool APalUIInframeRenderer::IsSpiderPal(const TSubclassOf<AActor>& TargetActorClass) const {
    return false;
}

UPalStaticCharacterParameterComponent* APalUIInframeRenderer::GetStaticParameteComponentFromActorClassr(const TSubclassOf<AActor>& TargetActorClass) {
    return NULL;
}

USkeletalMeshComponent* APalUIInframeRenderer::GetSkeletalMeshComponentFromActorClass(const TSubclassOf<AActor>& TargetActorClass) {
    return NULL;
}

bool APalUIInframeRenderer::FindCaptureCameraOffset(const FName CaptureCharacterID, FPalUICaptureCameraOffsetData& OutData) const {
    return false;
}

TArray<UMeshComponent*> APalUIInframeRenderer::CreateAttachedMeshesFromActorClass(TSubclassOf<AActor> actorClass, USkeletalMeshComponent* AttachTarget) {
    return TArray<UMeshComponent*>();
}

void APalUIInframeRenderer::ClearOverrideMaterials(USkeletalMeshComponent* TargetSkeletalMesh) {
}

void APalUIInframeRenderer::ClearAttachedMeshes() {
}

bool APalUIInframeRenderer::AreCaptureTexturesFullyStreamedIn(AActor* Target) {
    return false;
}


