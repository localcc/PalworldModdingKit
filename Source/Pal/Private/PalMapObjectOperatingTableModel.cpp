#include "PalMapObjectOperatingTableModel.h"

UPalMapObjectOperatingTableModel::UPalMapObjectOperatingTableModel() {
}

void UPalMapObjectOperatingTableModel::RequestReverseGender_ServerInternal(const int32 RequestPlayerId, const FPalNetArchive& Archive) {
}

void UPalMapObjectOperatingTableModel::RequestReverseGender(const UPalIndividualCharacterHandle* targetHandle) {
}

void UPalMapObjectOperatingTableModel::RequestRequestChangePassiveSkill_ServerInternal(const int32 RequestPlayerId, const FPalNetArchive& Archive) {
}

void UPalMapObjectOperatingTableModel::RequestChangePassiveSkill(const UPalIndividualCharacterHandle* targetHandle, int32 skillIndex, FName PassiveSkill) {
}

int32 UPalMapObjectOperatingTableModel::CalcOperatingTablePrice(int32 BasePrice, const APalPlayerCharacter* TargetPlayer) {
    return 0;
}


