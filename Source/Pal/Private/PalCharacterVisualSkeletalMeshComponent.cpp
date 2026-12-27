#include "PalCharacterVisualSkeletalMeshComponent.h"

UPalCharacterVisualSkeletalMeshComponent::UPalCharacterVisualSkeletalMeshComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UPalCharacterVisualSkeletalMeshComponent::UpdateCharacterWithPlayWalk(const FName InCharacterId, const float MaxMoveSpeed, const FName InSkinName) {
}

void UPalCharacterVisualSkeletalMeshComponent::UpdateCharacterWithPlayGeneralMontage(const FName InCharacterId, const EPalGeneralMontageType GeneralMontageType, const bool bImmediately) {
}

void UPalCharacterVisualSkeletalMeshComponent::UpdateCharacter(const FName InCharacterId) {
}

void UPalCharacterVisualSkeletalMeshComponent::SetRelativeTransformWithDefaultOffset(const FTransform& InTransform) {
}

float UPalCharacterVisualSkeletalMeshComponent::GetMoveSpeed() const {
    return 0.0f;
}


