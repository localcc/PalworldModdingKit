#include "PalVisualEffectBase.h"

UPalVisualEffectBase::UPalVisualEffectBase() {
    this->bIsEndVisualEffect = false;
    this->bCanDeleteInstance = true;
    this->VisualEffectID = EPalVisualEffectID::None;
    this->IsCallEndOnComponentEndPlay = false;
    this->bIsEnableForDedicatedServer = true;
}

void UPalVisualEffectBase::TickVisualEffect_Implementation(float DeltaTime) {
}

void UPalVisualEffectBase::TerminatingTickVisualEffect_Implementation(float DeltaTime) {
}

void UPalVisualEffectBase::RefreshVisualEffect_Implementation() {
}

void UPalVisualEffectBase::OnEndVisualEffect_Implementation() {
}

void UPalVisualEffectBase::OnDeleteInstance_Implementation() {
}

void UPalVisualEffectBase::OnBreakVisualEffect_Implementation(bool bByConflict) {
}

void UPalVisualEffectBase::OnBeginVisualEffect_Implementation() {
}

bool UPalVisualEffectBase::IsEndVisualEffect_Implementation() {
    return false;
}

USkeletalMeshComponent* UPalVisualEffectBase::GetPlayerHeadMesh() const {
    return NULL;
}

AActor* UPalVisualEffectBase::GetOwner() const {
    return NULL;
}

USkeletalMeshComponent* UPalVisualEffectBase::GetMonsterRideNPCMesh() const {
    return NULL;
}

TArray<UMaterialInstanceDynamic*> UPalVisualEffectBase::GetMainMeshMaterials() const {
    return TArray<UMaterialInstanceDynamic*>();
}

USkeletalMeshComponent* UPalVisualEffectBase::GetMainMesh() const {
    return NULL;
}

TArray<UMaterialInstanceDynamic*> UPalVisualEffectBase::GetMainAndRideNPCMeshMaterials() const {
    return TArray<UMaterialInstanceDynamic*>();
}

TArray<UMaterialInstanceDynamic*> UPalVisualEffectBase::GetMainAndHeadMeshMaterials() const {
    return TArray<UMaterialInstanceDynamic*>();
}

float UPalVisualEffectBase::GetFloatParameter(FName Name, float DefaultValue) {
    return 0.0f;
}

TArray<EPalVisualEffectID> UPalVisualEffectBase::GetConflictIDList() const {
    return TArray<EPalVisualEffectID>();
}

APalCharacter* UPalVisualEffectBase::GetCharacter() const {
    return NULL;
}

float UPalVisualEffectBase::GetBodySizeEffectScale(float Divisor) const {
    return 0.0f;
}

void UPalVisualEffectBase::GetAllMesh(TArray<USceneComponent*>& OutComponent) const {
}

bool UPalVisualEffectBase::CanDeleteInstance_Implementation() {
    return false;
}


