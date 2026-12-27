#include "PPSkyCreatorVolumetricCloudSettings.h"

FPPSkyCreatorVolumetricCloudSettings::FPPSkyCreatorVolumetricCloudSettings() {
    this->StratusCoverage = 0.00f;
    this->StratusCoverageVariation = 0.50f;
    this->StratusHeightVariation = 0.50f;
    this->StratocumulusCoverage = 0.75f;
    this->StratocumulusCoverageVariation = 0.50f;
    this->StratocumulusHeightVariation = 0.50f;
    this->CumulusCoverage = 0.75f;
    this->CumulusCoverageVariation = 0.50f;
    this->CumulusHeightVariation = 0.50f;
    this->CumulonimbusCoverage = 0.00f;
    this->CumulonimbusAnvil = 0.00f;
    this->CumulonimbusHeightVariation = 0.50f;
    this->DensityBottom = 0.00f;
    this->DensityMiddle = 0.05f;
    this->DensityTop = 0.10f;
    this->BeersPowderIntensity = 0.25f;
    this->BeersPowderDepth = 100.00f;
    this->BottomOcclusion = 0.00f;
    this->BottomOcclusionHeight = 0.25f;
    this->PhaseG = 0.60f;
    this->PhaseG2 = -0.40f;
    this->PhaseBlend = 0.50f;
    this->MultiScatteringContribution = 0.50f;
    this->MultiScatteringOcclusion = 0.10f;
    this->MultiScatteringEccentricity = 0.50f;
    this->NoiseShapeIntensityA = 0.50f;
    this->NoiseShapeIntensityB = 0.62f;
    this->NoiseShapeIntensityC = 0.25f;
    this->NoiseShapeIntensityD = 0.12f;
    this->TurbulenceIntensity = 0.25f;
}

