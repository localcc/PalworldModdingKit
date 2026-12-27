#include "PalMovieSceneCutscenePlayRateTrack.h"
#include "Evaluation/MovieSceneEvalTemplate.h"
#include "Sections/MovieSceneFloatSection.h"

UPalMovieSceneCutscenePlayRateTrack::UPalMovieSceneCutscenePlayRateTrack() {
}

bool UPalMovieSceneCutscenePlayRateTrack::SupportsType(TSubclassOf<UMovieSceneSection> SectionClass) const {
    return SectionClass == UMovieSceneFloatSection::StaticClass();
}

FMovieSceneEvalTemplatePtr UPalMovieSceneCutscenePlayRateTrack::CreateTemplateForSection(const UMovieSceneSection& InSection) const {
    return FMovieSceneEvalTemplatePtr();
}

UMovieSceneSection* UPalMovieSceneCutscenePlayRateTrack::CreateNewSection() {
    return NewObject<UMovieSceneFloatSection>(this, UMovieSceneFloatSection::StaticClass(), NAME_None, RF_Transactional);
}