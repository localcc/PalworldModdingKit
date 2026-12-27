#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "EOAuthState.h"
#include "OnOAuthStateChangedDelegate.h"
#include "SpreadSheetOAuthManager.generated.h"

UCLASS(Blueprintable)
class SPREADSHEETTOCSV_API USpreadSheetOAuthManager : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOAuthStateChanged OnAuthStateChanged;
    
    USpreadSheetOAuthManager();

    UFUNCTION(BlueprintCallable)
    void RefreshAccessToken();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAuthenticated() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EOAuthState GetAuthState() const;
    
    UFUNCTION(BlueprintCallable)
    void ClearAuthentication();
    
    UFUNCTION(BlueprintCallable)
    void Authenticate();
    
};

