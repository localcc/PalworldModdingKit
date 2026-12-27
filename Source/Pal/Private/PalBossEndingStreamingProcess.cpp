#include "PalBossEndingStreamingProcess.h"

UPalBossEndingStreamingProcess::UPalBossEndingStreamingProcess() {
    this->StreamingLevel = NULL;
    this->CutsceneActor = NULL;
    this->FadeParameter = NULL;
}

void UPalBossEndingStreamingProcess::OnCutsceneFinished(bool bSkipped) {
}


