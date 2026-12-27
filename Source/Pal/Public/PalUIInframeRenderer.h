#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PalUICaptureCameraOffsetData.h"
#include "Templates/SubclassOf.h"
#include "PalUIInframeRenderer.generated.h"

class UDataTable;
class UMeshComponent;
class UPalStaticCharacterParameterComponent;
class USceneCaptureComponent2D;
class USkeletalMeshComponent;

UCLASS(Blueprintable)
class PAL_API APalUIInframeRenderer : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* CaptureCameraOffsetDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> CaptureVariantPrefixes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TextureStreamingTimeout;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UMeshComponent*> AttachedMeshComponents;
    
public:
    APalUIInframeRenderer(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    TArray<UMeshComponent*> SetupAttachedMeshes(TSubclassOf<AActor> actorClass, USkeletalMeshComponent* AttachTarget, USceneCaptureComponent2D* CaptureComponent);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName ResolveCaptureCharacterID(const FName CharacterID) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSpiderPal(const TSubclassOf<AActor>& TargetActorClass) const;
    
    UFUNCTION(BlueprintCallable)
    UPalStaticCharacterParameterComponent* GetStaticParameteComponentFromActorClassr(const TSubclassOf<AActor>& TargetActorClass);
    
    UFUNCTION(BlueprintCallable)
    USkeletalMeshComponent* GetSkeletalMeshComponentFromActorClass(const TSubclassOf<AActor>& TargetActorClass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool FindCaptureCameraOffset(const FName CaptureCharacterID, FPalUICaptureCameraOffsetData& OutData) const;
    
public:
    UFUNCTION(BlueprintCallable)
    static TArray<UMeshComponent*> CreateAttachedMeshesFromActorClass(TSubclassOf<AActor> actorClass, USkeletalMeshComponent* AttachTarget);
    
protected:
    UFUNCTION(BlueprintCallable)
    void ClearOverrideMaterials(USkeletalMeshComponent* TargetSkeletalMesh);
    
    UFUNCTION(BlueprintCallable)
    void ClearAttachedMeshes();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool AreCaptureTexturesFullyStreamedIn(AActor* Target);
    
};

