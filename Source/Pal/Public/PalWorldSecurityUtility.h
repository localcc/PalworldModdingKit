#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "PalWorldSecurityUtility.generated.h"

class AActor;
class APalAIController;
class APalCharacter;

UCLASS(Blueprintable)
class UPalWorldSecurityUtility : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UPalWorldSecurityUtility();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsWantedPolice(APalCharacter* Target);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsWantedCharacter(APalCharacter* Target);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsCriminalCharacter(APalCharacter* Target);
    
    UFUNCTION(BlueprintCallable)
    static bool FindWantedsInSight(APalCharacter* Target, TArray<APalCharacter*>& Wanteds);
    
    UFUNCTION(BlueprintCallable)
    static bool FindLineOfSightLocationAroundTarget(APalAIController* Controller, AActor* Target, float Radius, int32 DivNum, float EyeHeight, FVector& OutLocation);
    
    UFUNCTION(BlueprintCallable)
    static bool FindCriminalsInSight(APalCharacter* Target, TArray<APalCharacter*>& Criminals);
    
};

