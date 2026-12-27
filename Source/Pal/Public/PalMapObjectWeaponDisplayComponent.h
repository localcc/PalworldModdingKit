#pragma once
#include "CoreMinimal.h"
#include "Components/SceneComponent.h"
#include "EPalWeaponDisplayAnchorType.h"
#include "EPalWeaponDisplayMountType.h"
#include "EPalWeaponDisplaySource.h"
#include "PalMapObjectWeaponDisplayComponent.generated.h"

class UMeshComponent;
class UPalMapObjectConcreteModelBase;
class UPalMapObjectWeaponDisplayModel;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UPalMapObjectWeaponDisplayComponent : public USceneComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalWeaponDisplayMountType MountType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPalWeaponDisplayAnchorType AnchorType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SurfaceOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxDrawDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCastShadow;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USceneComponent* DisplayRootComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<USceneComponent*> DisplayPartComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UMeshComponent* DisplayMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EPalWeaponDisplaySource DisplaySource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FName RequestedStaticItemId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float DisplayRotationDegrees;
    
public:
    UPalMapObjectWeaponDisplayComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnUpdateDisplayStaticItemId(UPalMapObjectWeaponDisplayModel* Model);
    
    UFUNCTION(BlueprintCallable)
    void OnUpdateDisplayRotation(UPalMapObjectWeaponDisplayModel* Model);
    
    UFUNCTION(BlueprintCallable)
    void OnSetConcreteModel(UPalMapObjectConcreteModelBase* ConcreteModel);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetRequestedStaticItemId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalWeaponDisplayMountType GetMountType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPalWeaponDisplaySource GetDisplaySource() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetDisplayRotationDegrees() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UMeshComponent* GetDisplayMeshComponent() const;
    
};

