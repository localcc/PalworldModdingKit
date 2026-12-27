#pragma once
#include "CoreMinimal.h"
#include "Compilation/IMovieSceneTrackTemplateProducer.h"
#include "Tracks/MovieSceneFloatTrack.h"
#include "PalMovieSceneCutscenePlayRateTrack.generated.h"

UCLASS(Blueprintable)
class PAL_API UPalMovieSceneCutscenePlayRateTrack : public UMovieSceneFloatTrack, public IMovieSceneTrackTemplateProducer {
    GENERATED_BODY()
public:
    UPalMovieSceneCutscenePlayRateTrack();

public:
    virtual bool SupportsType(TSubclassOf<UMovieSceneSection> SectionClass) const override;

    virtual FMovieSceneEvalTemplatePtr CreateTemplateForSection(const UMovieSceneSection& InSection) const override;

    virtual UMovieSceneSection* CreateNewSection() override;
};

