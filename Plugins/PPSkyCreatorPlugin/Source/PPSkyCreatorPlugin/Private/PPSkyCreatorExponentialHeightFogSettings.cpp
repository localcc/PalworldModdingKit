#include "PPSkyCreatorExponentialHeightFogSettings.h"

FPPSkyCreatorExponentialHeightFogSettings::FPPSkyCreatorExponentialHeightFogSettings() {
    this->FogDensity = 0.00f;
    this->FogHeightFalloff = 0.06f;
    this->FogStartDistance = 0.00f;
    this->SecondFogDensity = 0.00f;
    this->SecondFogHeightFalloff = 0.60f;
    this->DirectionalInscatteringExponent = 8.00f;
    this->DirectionalInscatteringStartDistance = 2000.00f;
    this->VolumetricFogScatteringDistribution = 0.20f;
    this->VolumetricFogExtinctionScale = 1.00f;
}

