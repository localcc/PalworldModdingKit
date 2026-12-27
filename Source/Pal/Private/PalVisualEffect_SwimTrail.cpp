#include "PalVisualEffect_SwimTrail.h"

UPalVisualEffect_SwimTrail::UPalVisualEffect_SwimTrail() {
    this->IsCallEndOnComponentEndPlay = true;
    this->bIsEnableForDedicatedServer = false;
    this->FadeOutTimer = 0.00f;
    this->StartEffectFadeOut = false;
    this->SmallSplashEffect = NULL;
    this->LargeSplashEffect = NULL;
    this->StartMoveSpeed = 240.00f;
    this->LargeMaxSwimSpeed = 1000.00f;
    this->StopGraceSeconds = 0.20f;
    this->BodySizeBaseRadius = 35.00f;
    this->bOverrideLargeBodySizeBaseRadius = false;
    this->LargeBodySizeBaseRadius = 35.00f;
    this->SpeedRate = 1.00f;
    this->SpeedMax = 1000.00f;
    this->ContactDetectionType = EPalSwimTrailContactDetectionType::PhysicsAssetBody;
    this->ContactHeightToleranceRate = 0.30f;
    this->VerticalSharpness = 1.00f;
    this->LateralAllowanceRate = 1.00f;
    this->LateralSharpness = 2.00f;
    this->ForwardOffsetRate = 0.00f;
    this->WarpDistance = 500.00f;
    this->FadeOutMaxWaitSeconds = 5.00f;
    this->ScaleParameterName = TEXT("Scale");
    this->SpeedParameterName = TEXT("Speed");
    this->QuatParameterName = TEXT("Quat");
    this->ActiveTrail = NULL;
    this->FadingTrail = NULL;
}



UNiagaraComponent* UPalVisualEffect_SwimTrail::GetFadingTrail() const {
    return NULL;
}


