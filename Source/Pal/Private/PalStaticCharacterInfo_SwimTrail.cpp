#include "PalStaticCharacterInfo_SwimTrail.h"

FPalStaticCharacterInfo_SwimTrail::FPalStaticCharacterInfo_SwimTrail() {
    this->bDisable = false;
    this->ScaleRate = 1.00f;
    this->bOverrideStartMoveSpeed = false;
    this->StartMoveSpeed = 240.00f;
    this->bOverrideLargeMaxSwimSpeed = false;
    this->LargeMaxSwimSpeed = 1000.00f;
    this->bOverrideStopGraceSeconds = false;
    this->StopGraceSeconds = 0.20f;
    this->bOverrideSpeedRate = false;
    this->SpeedRate = 1.00f;
    this->bOverrideSpeedMax = false;
    this->SpeedMax = 1000.00f;
    this->bOverrideContactDetectionType = false;
    this->ContactDetectionType = EPalSwimTrailContactDetectionType::PhysicsAssetBody;
    this->bOverrideContactHeightToleranceRate = false;
    this->ContactHeightToleranceRate = 0.30f;
    this->bOverrideVerticalSharpness = false;
    this->VerticalSharpness = 1.00f;
    this->bOverrideLateralAllowanceRate = false;
    this->LateralAllowanceRate = 1.00f;
    this->bOverrideLateralSharpness = false;
    this->LateralSharpness = 2.00f;
    this->bOverrideForwardOffsetRate = false;
    this->ForwardOffsetRate = 0.00f;
    this->bOverrideLocationOffset = false;
}

