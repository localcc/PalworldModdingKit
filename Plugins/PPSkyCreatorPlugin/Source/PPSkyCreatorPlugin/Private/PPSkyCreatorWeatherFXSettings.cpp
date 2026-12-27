#include "PPSkyCreatorWeatherFXSettings.h"

FPPSkyCreatorWeatherFXSettings::FPPSkyCreatorWeatherFXSettings() {
    this->RainAmount = 0.00f;
    this->RainGravity = -1000.00f;
    this->RainLifetimeMin = 0.30f;
    this->RainLifetimeMax = 0.60f;
    this->RainSizeMin = 0.10f;
    this->RainSizeMax = 0.80f;
    this->RainSplashLifetimeMin = 0.20f;
    this->RainSplashLifetimeMax = 0.30f;
    this->SnowAmount = 0.00f;
    this->SnowGravity = -100.00f;
    this->SnowTurbulence = 100.00f;
    this->SnowLifetimeMin = 1.00f;
    this->SnowLifetimeMax = 2.00f;
    this->SnowSizeMin = 1.00f;
    this->SnowSizeMax = 2.00f;
    this->EnableLightnings = false;
    this->LightningSpawnIntervalMin = 1.00f;
    this->LightningSpawnIntervalMax = 10.00f;
    this->LightningLifetime = 0.25f;
    this->LightningBoltSpawnChance = 50.00f;
    this->LightningBoltWidthMin = 0.00f;
    this->LightningBoltWidthMax = 0.01f;
    this->LightningBoltLengthMin = 2.00f;
    this->LightningBoltLengthMax = 4.00f;
    this->LightningBoltCurveFrequency = 0.50f;
    this->LightningBoltCurveStrengthMin = 0.02f;
    this->LightningBoltCurveStrengthMax = 0.08f;
    this->LightningBoltJitterStrength = 0.00f;
    this->LightningBranchSpawnChance = 10.00f;
    this->LightningBranchScaleMin = 0.00f;
    this->LightningBranchScaleMax = 0.00f;
    this->RainbowAmount = 0.00f;
    this->RainbowRadius = 10000.00f;
    this->RainbowThickness = 800.00f;
    this->SecondaryRainbowRadius = 14000.00f;
    this->SecondaryRainbowThickness = 1600.00f;
}

