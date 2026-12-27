#pragma once
#include "CoreMinimal.h"
#include "Evaluation/MovieSceneEvalTemplate.h"
#include "Channels/MovieSceneFloatChannel.h"
#include "PalMovieSceneCutscenePlayRateSectionTemplate.generated.h"

USTRUCT(BlueprintType)
struct FPalMovieSceneCutscenePlayRateSectionTemplate : public FMovieSceneEvalTemplate {
    GENERATED_BODY()
public:
private:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FMovieSceneFloatChannel PlayRateCurve;
    
public:
    PAL_API FPalMovieSceneCutscenePlayRateSectionTemplate();
};

