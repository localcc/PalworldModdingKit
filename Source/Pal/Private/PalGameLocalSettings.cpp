#include "PalGameLocalSettings.h"

UPalGameLocalSettings::UPalGameLocalSettings() {
    this->GraphicsLevel = EPalOptionGraphicsLevel::High;
    this->DefaultGraphicsLevel = EPalOptionGraphicsLevel::High;
    this->bRunedBenchMark = true;
    this->bHasAppliedUserSetting = true;
    this->AntiAliasingType = AAM_TSR;
    this->DLSSMode = EPalOptionUpscalingLevel::Performance;
    this->DLSSFrameGenerationMode = EPalDLSSGMode::Auto;
    this->DLSSGeneratedFrames = 1;
    this->ReflexMode = EPalReflexMode::On;
    this->FSRMode = EPalOptionUpscalingLevel::Off;
    this->FSRFrameGenerationMode = EPalFSRFrameGenerationMode::Off;
    this->GraphicsCommonQuality = 2;
    this->SelectedWindowMode = 1;
    this->bAppliedSteamDeckSettings = false;
    this->bNotifyGuildMemberJoined = false;
    this->bNotifyGuildMemberLeft = false;
    this->bNotifyGuildMemberLogin = false;
    this->bNotifyGuildMemberLogout = false;
    this->bHideJoinByIPInput = false;
    this->LastShownFirstLaunchUIVersion = TEXT("1.1.0.106683");
}

void UPalGameLocalSettings::SetHideJoinByIPInput(bool bHide) {
}

void UPalGameLocalSettings::SetGuildNotificationEnabled(EPalGuildNotificationType Type, bool bEnabled) {
}

bool UPalGameLocalSettings::RequireBenchMarkScalaBility() {
    return false;
}

bool UPalGameLocalSettings::GetHideJoinByIPInput() {
    return false;
}

bool UPalGameLocalSettings::GetGuildNotificationEnabled(EPalGuildNotificationType Type) const {
    return false;
}


