#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/WorldSettings.h"
#include "Templates/SubclassOf.h"
#include "PalWorldSettings.generated.h"

class UDataLayerAsset;
class UPalArenaWorldSubsystem;
class UPalAudioWorldSubsystem;
class UPalDungeonWorldSubsystem;
class UPalFunnelCharacterManager;
class UPalIncidentSystem;
class UPalInvaderManager;
class UPalLaunchRecoverySubsystem;
class UPalOptionSubsystem;
class UPalRaidBossAreaWorldSubsystem;
class UPalStageWorldSubsystem;
class UPalStaticMeshImposterSubsystem;
class UPalTimeManager;

UCLASS(Blueprintable)
class PAL_API APalWorldSettings : public AWorldSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalStageWorldSubsystem> StageWorldSubsystemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalDungeonWorldSubsystem> DungeonWorldSubsystemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector DungeonCreateInitialLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataLayerAsset* FieldEnvironmentDataLayerAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalAudioWorldSubsystem> AudioWorldSubsystemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPalTimerEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalOptionSubsystem> OptionWorldSubsystemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalTimeManager> TimeManagerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalInvaderManager> InvaderManagerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalIncidentSystem> IncidentSystemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalFunnelCharacterManager> FunnelCharacterManagerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UPalArenaWorldSubsystem> ArenaWorldSubsystemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalRaidBossAreaWorldSubsystem> RaidBossAreaWorldSubsystemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalLaunchRecoverySubsystem> LaunchRecoverySubsystemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPalStaticMeshImposterSubsystem> StaticMeshImposterSubsystemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRequestCharacterMake;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldCreatePostProcessHeightFog;
    
    APalWorldSettings(const FObjectInitializer& ObjectInitializer);

};

