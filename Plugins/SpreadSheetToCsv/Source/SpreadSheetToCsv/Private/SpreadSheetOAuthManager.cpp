#include "SpreadSheetOAuthManager.h"

USpreadSheetOAuthManager::USpreadSheetOAuthManager() {
}

void USpreadSheetOAuthManager::RefreshAccessToken() {
}

bool USpreadSheetOAuthManager::IsAuthenticated() const {
    return false;
}

EOAuthState USpreadSheetOAuthManager::GetAuthState() const {
    return EOAuthState::NotAuthenticated;
}

void USpreadSheetOAuthManager::ClearAuthentication() {
}

void USpreadSheetOAuthManager::Authenticate() {
}


