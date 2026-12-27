#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "PalCharacter.h"
#include "PalDeadInfo.h"
#include "PalInstanceID.h"
#include "Templates/SubclassOf.h"
#include "PalFunnelCharacter.generated.h"

class APalPlayerCharacter;
class UAnimMontage;
class UPalAIActionFunnelSkillBase;
class UPalActionComponent;
class UPalFunnelSkillModule;

UCLASS(Blueprintable)
class PAL_API APalFunnelCharacter : public APalCharacter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalAIActionFunnelSkillBase> FunnelSkillAIActionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalFunnelSkillModule> FunnelSkillModuleClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_OwnerCharacterId, meta=(AllowPrivateAccess=true))
    FPalInstanceID OwnerCharacterId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<APalCharacter> AssistOwnerPal;
    
public:
    APalFunnelCharacter(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetOwnerCharacterId(const FPalInstanceID NewOwnerCharacterId);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetLocationNearTrainer();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void PlayPickupMontageOnClients(UAnimMontage* Montage);
    
private:
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void PlayPickupMontage_ToAll(UAnimMontage* Montage);
    
    UFUNCTION(BlueprintCallable)
    void OnTrainerMoveToRespawnLocation(APalPlayerCharacter* Player, FVector Location);
    
    UFUNCTION(BlueprintCallable)
    void OnTrainerDead(FPalDeadInfo DeadInfo);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSpawned();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_OwnerCharacterId();
    
    UFUNCTION(BlueprintCallable)
    void OnOwnerDead(FPalDeadInfo DeadInfo);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInactive(bool NoEffect);
    
    UFUNCTION(BlueprintCallable)
    void OnFinishEndEffect();
    
    UFUNCTION(BlueprintCallable)
    void OnAssistActionEnded(const UPalActionComponent* ActionComp);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnActive(bool NoEffect);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOwnerPartnerSkillSealed() const;
    
private:
    UFUNCTION(BlueprintCallable)
    void InactivateSelf();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APalCharacter* GetTrainer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetRank() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APalCharacter* GetOwnerPal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCharacterID() const;
    
private:
    UFUNCTION(BlueprintCallable)
    void ActivateSelf();
    
};

