#include "SpreadSheetToCsvSettings.h"

USpreadSheetToCsvSettings::USpreadSheetToCsvSettings() {
    this->OAuthScopes = TEXT("https://www.googleapis.com/auth/spreadsheets.readonly");
    this->CallbackPort = 0;
    this->TokenStorageRelativePath = TEXT("SpreadSheetToCsv/oauth_tokens.json");
}


