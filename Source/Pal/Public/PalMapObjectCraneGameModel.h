#pragma once
#include "CoreMinimal.h"
#include "PalMapObjectConcreteModelBase.h"
#include "PalMapObjectCraneGameModel.generated.h"

class APalPlayerState;
class UPalMapObjectCraneGameModel;

UCLASS(Blueprintable)
class PAL_API UPalMapObjectCraneGameModel : public UPalMapObjectConcreteModelBase {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnUpdateBGMMuteInLocal, UPalMapObjectCraneGameModel*, Model, bool, bIsMuted);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateBGMMuteInLocal OnUpdateBGMMuteInLocalDelegate;
    
    UPalMapObjectCraneGameModel();

    UFUNCTION(BlueprintCallable)
    void SetBGMMutedInLocal(const bool bIsMuted);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnCompleteLocalPlayerSetup(APalPlayerState* PlayerState);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBGMMutedInLocal() const;
    
};

