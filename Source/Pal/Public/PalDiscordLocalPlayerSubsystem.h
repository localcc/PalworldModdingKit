#pragma once
#include "CoreMinimal.h"
#include "Subsystems/LocalPlayerSubsystem.h"
#include "PalDiscordLocalPlayerSubsystem.generated.h"

class UPalDiscordClient;

UCLASS(Blueprintable)
class UPalDiscordLocalPlayerSubsystem : public ULocalPlayerSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPalDiscordClient* Client;
    
public:
    UPalDiscordLocalPlayerSubsystem();

};

