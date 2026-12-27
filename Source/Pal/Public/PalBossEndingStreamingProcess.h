#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PalBossEndingStreamingProcess.generated.h"

class APalCutsceneActor;
class ULevelStreamingDynamic;
class UPalHUDDispatchParameter_FadeWidget;

UCLASS(Blueprintable)
class UPalBossEndingStreamingProcess : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ULevelStreamingDynamic* StreamingLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    APalCutsceneActor* CutsceneActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalHUDDispatchParameter_FadeWidget* FadeParameter;
    
public:
    UPalBossEndingStreamingProcess();

private:
    UFUNCTION(BlueprintCallable)
    void OnCutsceneFinished(bool bSkipped);
    
};

