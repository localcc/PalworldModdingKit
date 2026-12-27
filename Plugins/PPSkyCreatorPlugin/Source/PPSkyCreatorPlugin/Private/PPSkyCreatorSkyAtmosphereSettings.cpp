#include "PPSkyCreatorSkyAtmosphereSettings.h"

FPPSkyCreatorSkyAtmosphereSettings::FPPSkyCreatorSkyAtmosphereSettings() {
    this->RayleighScatteringScale = 0.04f;
    this->RayleighExponentialDistribution = 8.00f;
    this->MieScatteringScale = 0.00f;
    this->MieAbsorptionScale = 0.04f;
    this->MieAnisotropy = 0.72f;
    this->MieExponentialDistribution = 1.20f;
    this->AbsorptionScale = 0.00f;
    this->HeightFogContribution = 1.00f;
}

