#include "PPSkyCreatorWeatherMaterialFXSettings.h"

FPPSkyCreatorWeatherMaterialFXSettings::FPPSkyCreatorWeatherMaterialFXSettings() {
    this->WetnessAmount = 0.00f;
    this->PuddlesAmount = 0.00f;
    this->RainRipplesAmount = 0.00f;
    this->RainRipplesIntensity = 0.10f;
    this->RainRipplesForceMinRadius = 0.50f;
    this->RainRipplesForceMaxRadius = 1.00f;
    this->RainRipplesRingsNumber = 2.00f;
    this->RainRipplesRingsDelay = 8.00f;
    this->RainRipplesDamping = 0.05f;
    this->WindRipplesIntensity = 0.25f;
    this->WindRipplesSpeed = 1.00f;
    this->SnowAmount = 0.00f;
    this->SnowIntensity = 0.50f;
    this->SnowSparklesThreshold = 0.95f;
}

