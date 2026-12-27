#include "PalEditorWeaponDisplayConfirmSetup.h"

APalEditorWeaponDisplayConfirmSetup::APalEditorWeaponDisplayConfirmSetup(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FloorMapObjectId = TEXT("WeaponDisplay_Floor");
    this->WallMapObjectId = TEXT("WeaponDisplay_Wall");
    this->bSpawnFloor = true;
    this->bSpawnWall = true;
    this->TargetTypesA.AddDefaulted(2);
    this->bOnlyLegalInGame = true;
    this->bOneItemPerVisual = true;
    this->bShowNotPermittedItems = true;
    this->FloorNumInLine = 12;
    this->WallNumInLine = 30;
    this->WallDistance = 600.00f;
    this->ReportDelaySeconds = 120.00f;
    this->bEnableAdjustTool = true;
    this->Root = NULL;
    this->WallMesh = NULL;
}


