#pragma once
#include "CoreMinimal.h"
#include "Channels/MovieSceneFloatChannel.h"
#include "MovieSceneSection.h"
#include "PalMovieSceneCutscenePlayRateSection.generated.h"

UCLASS(Blueprintable)
class PAL_API UPalMovieSceneCutscenePlayRateSection : public UMovieSceneSection {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FMovieSceneFloatChannel PlayRateCurve;
    
    UPalMovieSceneCutscenePlayRateSection();

};

