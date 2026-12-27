#include "PalPlayerLocalRecordData.h"

UPalPlayerLocalRecordData::UPalPlayerLocalRecordData() {
    this->Local_IsBuildMenuChecked = false;
    this->Local_PlayTime = 0;
    this->Local_DoctorSurgiCount = 0;
    this->Local_DoctorLastSurgiDay = 0;
    this->Local_ImportedWorldTreeDragonOtomoFromGPS = false;
    this->Local_MapObjectPaintPaletteSelectedIndex = 0;
    this->Local_ShowSkyIslandCloudOnWorldMapUI = true;
    this->Local_RecyclerIncludeBaseCampRelics = true;
    this->Local_IncubatorIncludeBaseCampEgg = true;
    this->Local_bCheckedGameClearRecord = false;
}

void UPalPlayerLocalRecordData::TryAddPalEncountFlags(const EPalTribeID InTribeID) {
}

void UPalPlayerLocalRecordData::ResetQuickStackExceptList() {
}

void UPalPlayerLocalRecordData::RemoveQuickStackExceptId(const FName StaticItemId) {
}

bool UPalPlayerLocalRecordData::GetImportedWorldTreeDragonOtomoFromGPS() const {
    return false;
}

bool UPalPlayerLocalRecordData::AddQuickStackExceptId(const FName StaticItemId) {
    return false;
}


