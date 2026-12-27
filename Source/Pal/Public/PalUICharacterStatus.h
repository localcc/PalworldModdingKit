#pragma once
#include "CoreMinimal.h"
#include "EPalWazaID.h"
#include "PalUserWidgetOverlayUI.h"
#include "PalUICharacterStatus.generated.h"

class UPalIndividualCharacterHandle;

UCLASS(Blueprintable, EditInlineNew)
class PAL_API UPalUICharacterStatus : public UPalUserWidgetOverlayUI {
    GENERATED_BODY()
public:
    UPalUICharacterStatus();

protected:
    UFUNCTION(BlueprintCallable)
    void TogglePartnerSkillSealed(UPalIndividualCharacterHandle* TargetHandle);
    
    UFUNCTION(BlueprintCallable)
    void ToggleFavoritePal(UPalIndividualCharacterHandle* targetHandle);
    
    UFUNCTION(meta=(EnableBPCallableIfPalUE))
    void RemoveActiveSkill(UPalIndividualCharacterHandle* targetHandle, EPalWazaID targetWazaID);
    
    UFUNCTION(BlueprintCallable)
    void DropCharacter(UPalIndividualCharacterHandle* targetHandle);
    
    UFUNCTION(BlueprintCallable)
    void ChangeNickname(UPalIndividualCharacterHandle* targetHandle, const FText& NewNickName);
    
    UFUNCTION(meta=(EnableBPCallableIfPalUE))
    void ChangeActiveSkill(UPalIndividualCharacterHandle* targetHandle, EPalWazaID changeWazaID, EPalWazaID newWazaID);
    
    UFUNCTION(meta=(EnableBPCallableIfPalUE))
    void AddActiveSkill(UPalIndividualCharacterHandle* targetHandle, EPalWazaID newWazaID);
    
};

