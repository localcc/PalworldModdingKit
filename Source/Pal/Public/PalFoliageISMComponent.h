#pragma once
#include "CoreMinimal.h"
#include "Engine/CollisionProfile.h"
#include "FoliageInstancedStaticMeshComponent.h"
#include "PalFoliageISMComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class PAL_API UPalFoliageISMComponent : public UFoliageInstancedStaticMeshComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideRuntimeCollisionProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCollisionProfileName RuntimeCollisionProfile;
    
public:
    UPalFoliageISMComponent(const FObjectInitializer& ObjectInitializer);

};

