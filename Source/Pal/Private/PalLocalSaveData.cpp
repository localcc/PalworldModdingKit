#include "PalLocalSaveData.h"

FPalLocalSaveData::FPalLocalSaveData() {
    this->Local_IsBuildMenuChecked = false;
    this->Local_PlayTime = 0;
    this->Local_DoctorSurgiCount = 0;
    this->Local_DoctorLastSurgiDay = 0;
    this->Local_ImportedWorldTreeDragonOtomoFromGPS = false;
    this->bUnlockedBlueprintCategoryInBuildMenu = false;
    this->Local_MapObjectPaintPaletteSelectedIndex = 0;
    this->Local_ShowSkyIslandCloudOnWorldMapUI = true;
    this->Local_RecyclerIncludeBaseCampRelics = true;
    this->Local_IncubatorIncludeBaseCampEgg = true;
    this->Local_bCheckedGameClearRecord = false;
}

