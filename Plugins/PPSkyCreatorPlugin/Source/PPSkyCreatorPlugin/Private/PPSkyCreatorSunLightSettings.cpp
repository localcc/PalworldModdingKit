#include "PPSkyCreatorSunLightSettings.h"

FPPSkyCreatorSunLightSettings::FPPSkyCreatorSunLightSettings() {
    this->Intensity = 10.00f;
    this->Temperature = 5500.00f;
    this->VolumetricScatteringIntensity = 1.00f;
    this->CloudShadowStrength = 1.00f;
    this->CloudShadowOnAtmosphereStrength = 0.50f;
    this->CloudShadowOnSurfaceStrength = 0.90f;
}

