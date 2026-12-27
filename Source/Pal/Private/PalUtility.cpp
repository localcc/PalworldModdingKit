#include "PalUtility.h"
#include "Templates/SubclassOf.h"
#include "PalGameInstance.h"
#include "PalGameSetting.h"

UPalUtility::UPalUtility() {
}

void UPalUtility::UpdatePlayerCharacterParameter(const APalCharacter* Character) {
}

void UPalUtility::UpdateLocalPlayerParameter(const UObject* WorldContextObject) {
}

void UPalUtility::UnRegisterActorTickFunction(AActor* Actor) {
}

void UPalUtility::UnlockBaseCampLevelAchievement(const UObject* WorldContextObject, const int32 Level) {
}

void UPalUtility::UnlockAchievement(const UObject* WorldContextObject, const FString& AchievementId, const int32 Progress) {
}

bool UPalUtility::TryGetHeadWorldPosition(APalCharacter* Character, FVector& OutLocation) {
    return false;
}

FString UPalUtility::ToPointerAddress(const UObject* Obj) {
    return TEXT("");
}

void UPalUtility::TeleportToPlayerByIndex(APalPlayerController* Controller, int32 PlayerIndex) {
}

void UPalUtility::TeleportInitLocation(APalPlayerCharacter* Target) {
}

bool UPalUtility::TeleportAroundLoccation(APalCharacter* Target, const FVector& Location, const FQuat& Rotation) {
    return false;
}

bool UPalUtility::Teleport(APalCharacter* Target, const FVector& Location, const FQuat& Rotation, const bool bNoCheck, const bool bAroundCheck) {
    return false;
}

bool UPalUtility::SynchronizedGroup(const UObject* WorldContextObject, UPalIndividualCharacterHandle* FromHandle, UPalIndividualCharacterHandle* ToHandle) {
    return false;
}

FString UPalUtility::SteamLanguageNameToCultureName(const UObject* WorldContextObject, const FString& SteamLanguageName) {
    return TEXT("");
}

bool UPalUtility::SphereOverlapLimitVolume(const UObject* WorldContextObject, EPalLimitVolumeFlag LimitVolumeFlag, const FVector Center, const float Radius) {
    return false;
}

void UPalUtility::SpectatorOn(const UObject* WorldContextObject) {
}

void UPalUtility::SpectatorOff(const UObject* WorldContextObject) {
}

AController* UPalUtility::SpawnControllerAndPossess(TSubclassOf<AController> ControllerClass, APawn* ControlActor) {
    return NULL;
}

bool UPalUtility::SpawnActorBroadcast(const UObject* WorldContextObject, UClass* actorClass, AActor* NetworkOwner, AActor* Owner, FName Name, FTransform SpawnTransform, TSubclassOf<AController> Controller, FGuid& SpawnGUID, FNetworkSpawnActorDelegate SpawnDelegate) {
    return false;
}

TMap<int32, FName> UPalUtility::SortIntNameMap(const TMap<int32, FName>& InMap, const bool IsAscend) {
    return TMap<int32, FName>();
}

void UPalUtility::SortActorListByLabel(TArray<AActor*>& ActorList) {
}

void UPalUtility::SortActorListByDistance(TArray<AActor*>& ActorList, const FVector& BaseLocation) {
}

FVector UPalUtility::Slerp(FVector Start, FVector End, float T) {
    return FVector{};
}

void UPalUtility::ShowUI(const UObject* WorldContextObject, const EPalWidgetBlueprintType WBPType, UPalHUDDispatchParameterBase* Parameter) {
}

bool UPalUtility::ShouldHideCaptureReticleForCharacter(const APalCharacter* Character) {
    return false;
}

void UPalUtility::SetYawApplyRate(AActor* Actor, float Rate, FName flagName) {
}

void UPalUtility::SetWorldTreeTerrainHLODEnabled(const UObject* WorldContextObject, bool bInsideWorldTreeBox) {
}

void UPalUtility::SetVoiceID(AActor* TargetActor, int32 VoiceID) {
}

void UPalUtility::SetVisibleComponentInDataLayer(const UObject* WorldContextObject, UDataLayerInstance* TargetDataLayer, bool bEnable) {
}

void UPalUtility::SetUnRidingCharacterCollision(APalCharacter* Character) {
}

FTransform UPalUtility::SetTransformQuat(FTransform TargetTransform, FQuat NewQuat) {
    return FTransform{};
}

FTimerHandle UPalUtility::SetTimerWithGaugeWidget(UObject* Object, const FPalTimerGaugeWidgetCreateInfo& createInfo) {
    return FTimerHandle{};
}

void UPalUtility::SetTelemetry(const UObject* WorldContextObject, const FName& Key, const FString& Value, FName Namespace) {
}

void UPalUtility::SetStatusPoint(UPalIndividualCharacterHandle* Handle, FName StatusName, int32 Point) {
}

void UPalUtility::SetSpeedCollisionEnable(AActor* Actor, bool bEnable) {
}

void UPalUtility::SetSaveServerPassword(const UObject* WorldContextObject, bool bSave) {
}

void UPalUtility::SetRidingCharacterCollision(APalCharacter* Character) {
}

void UPalUtility::SetPassword(const UObject* WorldContextObject, const FString& Password) {
}

void UPalUtility::SetOtomoCollisionProfile(APalCharacter* Character) {
}

void UPalUtility::SetOpacityForCharacter(AActor* Character, float opacityIntensity) {
}

void UPalUtility::SetOpacityFlagForCharacter(AActor* Character, float opacityIntensity, FName flagName) {
}

void UPalUtility::SetMovementComponentFlags(UPalCharacterMovementComponent* MovementComponent, FName flagName, bool bDisable) {
}

void UPalUtility::SetMoveDisableFlag(AActor* Actor, bool isDisable, FName flagName) {
}

void UPalUtility::SetHPByRateToHandle(UPalIndividualCharacterHandle* Handle, float Rate) {
}

void UPalUtility::SetHPByRateToCharacter(APalCharacter* Character, float Rate) {
}

void UPalUtility::SetFolderPathForBP(AActor* TargetActor, FName FolderName) {
}

void UPalUtility::SetEnableSkyCreator(const UObject* WorldContextObject, bool bEnable) {
}

void UPalUtility::SetEnableCameraFade(AActor* Character, bool bIsEnable) {
}

void UPalUtility::SetDirtyNavmeshArea(UObject* WorldContextObject, const FBox& Bounds) {
}

void UPalUtility::SetCoopFlag(APalCharacter* Trainer, APalCharacter* Otomo, bool bIsEnable) {
}

void UPalUtility::SetCharacterRagdollForRevive(APalCharacter* Character) {
}

void UPalUtility::SetCharacterRagdollForNooseTrap(APalCharacter* Character) {
}

void UPalUtility::SetCharacterRagdollForLiftup(APalCharacter* Character) {
}

void UPalUtility::SetCharacterRagdoll(APalCharacter* Character, bool IsKeepGravity, bool KeepRootCollision) {
}

void UPalUtility::SetCharacterLocationAtMainMeshFoot(APalCharacter* Character, const FVector& Location) {
}

void UPalUtility::SetBodyPartsGenerateOverlapEvents(APalCharacter* Character, bool IsEnable) {
}

void UPalUtility::SetBodyPartsCollisionProfileNotChangeEnabled(APalCharacter* Character, const FName ProfileName) {
}

void UPalUtility::SetBodyPartsCollisionProfile_WithFlag(APalCharacter* Character, const FName ProfileName, const FName flagName, const EPalBodyPartsFlagOverrideState OverwriteState) {
}

void UPalUtility::SetBodyPartsCollisionProfile(APalCharacter* Character, const FName ProfileName) {
}

void UPalUtility::SetBodyPartsCollisionEnable(APalCharacter* Character, bool bEnable) {
}

void UPalUtility::SetActorQuat(AActor* TargetActor, FQuat NewQuat) {
}

void UPalUtility::SendSystemToPlayerChat_Localize(const UObject* WorldContextObject, const FName& MessageId, const TMap<FString, FString>& MessageArgs, const TArray<FGuid>& ReceiverPlayerUIds) {
}

void UPalUtility::SendSystemToPlayerChat(const UObject* WorldContextObject, const FString& Message, const TArray<FGuid>& ReceiverPlayerUIds) {
}

void UPalUtility::SendSystemAnnounce_Localize(const UObject* WorldContextObject, const FName& MessageId, const TMap<FString, FString>& MessageArgs) {
}

void UPalUtility::SendSystemAnnounce(const UObject* WorldContextObject, const FString& Message) {
}

void UPalUtility::SendPlayerEventTelemetry(const UObject* WorldContextObject, const FString& action, const FString& action_category, const FString& action_value) {
}

FText UPalUtility::SelectText(const FText& A, const FText& B, bool bPickA) {
    return FText::GetEmpty();
}

void UPalUtility::SaveServerPassword(const UObject* WorldContextObject, const FString& ServerGUID, const FString& Password) {
}

float UPalUtility::RSign(const float V) {
    return 0.0f;
}

bool UPalUtility::RideTo(AActor* RiderActor, AActor* RidePal, bool bIsSkipAnimation) {
    return false;
}

void UPalUtility::ReturnOtomoPalToHolder(const AController* TargetController) {
}

void UPalUtility::ResetCharacterRootCollisionResponse(APalCharacter* Character) {
}

void UPalUtility::ResetBodyPartsCollisionProfileToDefault(APalCharacter* Character) {
}

void UPalUtility::RequestExecuteComponentTickNextFrame(UActorComponent* InComponent) {
}

void UPalUtility::RequestExecuteActorTickNextFrame(AActor* InActor) {
}

void UPalUtility::RemoveAroundInfoCollectorComponent(APalCharacter* Target) {
}

void UPalUtility::RefreshRagdollSkeletalMesh(APalCharacter* Character) {
}

void UPalUtility::RefreshParameterForCharacterAndHoldOtomo(APalCharacter* Character) {
}

bool UPalUtility::ProjectWorldToScreenBehindCamera(APlayerController* Player, const FVector& WorldPosition, FVector2D& ScreenPosition, bool& bTargetBehindCamera, bool bPlayerViewportRelative) {
    return false;
}

void UPalUtility::ProcessDeadAction(APalCharacter* Character) {
}

void UPalUtility::ProcessDamageAndPlayEffectsByDamageInfo(AActor* Attacker, AActor* Defender, const FPalDamageInfo& DamageInfo, bool bIsEnableHitEffect, const int32 ExceedHitCount) {
}

void UPalUtility::ProcessDamageAndPlayEffects(AActor* Attacker, AActor* Defender, const FPalMakeDamageInfo& NewMakeDamageInfo) {
}

void UPalUtility::PrepareNiagaraSystem(UNiagaraComponent* NiagaraComponent) {
}

bool UPalUtility::PointOvelapLimitVolume(const UObject* WorldContextObject, EPalLimitVolumeFlag LimitVolumeFlag, FVector Location) {
    return false;
}

void UPalUtility::PlayWorldCameraShake(const UObject* WorldContextObject, TSubclassOf<UCameraShakeBase> Shake, FVector Epicenter, float InnerRadius, float OuterRadius, float Falloff, bool bOrientShakeTowardsEpicenter) {
}

void UPalUtility::PlayMontageByMinLength(ACharacter* Character, UAnimMontage* Montange, float MinLength) {
}

void UPalUtility::PlayMontageByFixLength(ACharacter* Character, UAnimMontage* Montange, float FixLength) {
}

bool UPalUtility::PlayActionByWazaID(AActor* actionActor, AActor* TargetActor, EPalWazaID WazaID, bool bServerOnly) {
    return false;
}

bool UPalUtility::PlayAction(AActor* actionActor, AActor* TargetActor, EPalActionType ActionType) {
    return false;
}

void UPalUtility::Play2MontageByFixLength(ACharacter* Character, UAnimMontage* Montange, float FixLength, UAnimMontage* LoopMontange) {
}

void UPalUtility::PalCaptureSuccess(APalPlayerCharacter* AttackerPlayer, APalCharacter* Monster) {
}

bool UPalUtility::PalAIMoveToTargetLocation(APalAIController* Controller, FVector Goal) {
    return false;
}

bool UPalUtility::PalAIMoveToTargetActor(APalAIController* Controller, AActor* Target) {
    return false;
}

FGuid UPalUtility::OpenColorEditorMenu(const UObject* WorldContextObject, UPalHUDDispatchParameter_ColorEditor* Parameter) {
    return FGuid{};
}

bool UPalUtility::NotContainsAny(const TArray<UObject*> SourceArray, const TArray<UObject*> FindElms) {
    return false;
}

FFixedPoint64 UPalUtility::NextPointCalculate(FFixedPoint64 CurrentPoint, FFixedPoint64 CurrentMax, FFixedPoint64 NextMax) {
    return FFixedPoint64{};
}

TArray<int32> UPalUtility::MakeUniqueRandomIntArray(int32 Count, FRandomStream RandomStream) {
    return TArray<int32>();
}

FPalDamageInfo UPalUtility::MakeDamageInfoByWazaType(AActor* Attacker, AActor* Defencer, const USceneComponent* AttackerHitComponent, const USceneComponent* DefenderHitComponent, const FVector& HitLocation, TArray<int32> FoliageIndex, EPalWazaID WazaType, EPalBlowVelocityOwner BlowOwner, FVector NativeBlowVelocity, int32 referenceIndex, float DamageRatePerCollision) {
    return FPalDamageInfo{};
}

FPalDamageInfo UPalUtility::MakeDamageInfo(const FPalMakeDamageInfo& NewMakeDamageInfo) {
    return FPalDamageInfo{};
}

bool UPalUtility::LotteryInt(const int32 ProbabilityPercentage) {
    return false;
}

bool UPalUtility::LotteryFloat(const float ProbabilityPercentage) {
    return false;
}

bool UPalUtility::LotteryByIndividualIdFromActor(const AActor* Actor, const int32 OneInN, const FName Salt) {
    return false;
}

bool UPalUtility::LotteryByIndividualId(const FPalInstanceID& IndividualId, const int32 OneInN, const FName Salt) {
    return false;
}

bool UPalUtility::LoadServerPassword(const UObject* WorldContextObject, const FString& ServerGUID, FString& OutPassword) {
    return false;
}

void UPalUtility::LoadIconToImage(const UObject* WorldContextObject, TSoftObjectPtr<UTexture2D> TexturePath, UImage* TargetImage, UPalUtility::FLoadIconToImageDelegate Callback) {
}

float UPalUtility::LineTraceToTargetDistance_ForReticleBlockOwner(AActor* SelfActor, AActor* Target) {
    return 0.0f;
}

bool UPalUtility::LineTraceToTarget_ForAIAttack(AActor* SelfActor, AActor* Target, float Radius) {
    return false;
}

void UPalUtility::JudgePalCapture_TryAllPhase(const UPalIndividualCharacterHandle* targetHandle, const UPalIndividualCharacterHandle* throwCharacterHandle, int32 captureItemLevel, TArray<bool>& outJudgeFlagArray, bool Robbery, bool bIsSneakBonus) {
}

bool UPalUtility::JudgePalCapture(AActor* Pal) {
    return false;
}

bool UPalUtility::IsXSX(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsXB1(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsWorldOwner(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsWinGDK(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsWindows(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsWildNPC(const AActor* Actor) {
    return false;
}

bool UPalUtility::IsValidInstanceID(const FPalInstanceID& ID) {
    return false;
}

bool UPalUtility::IsValid_ThreadSafe(UObject* Object) {
    return false;
}

bool UPalUtility::IsUseMods() {
    return false;
}

bool UPalUtility::IsUpscalingSupported(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsUnderWorldOceanPlaneZ(const UObject* WorldContextObject, const FVector& Location) {
    return false;
}

bool UPalUtility::IsUGCFilter() {
    return false;
}

bool UPalUtility::IsUGCBlocked(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsTrialGame() {
    return false;
}

bool UPalUtility::IsTransactionalObject(const UObject* Object) {
    return false;
}

bool UPalUtility::IsSteamDeck(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsStandingOnActor(const AActor* StandingActor, const AActor* BaseActor) {
    return false;
}

bool UPalUtility::IsSneakAttackSuccessByLocation(const FVector& HitLocation, const AActor* Defender) {
    return false;
}

bool UPalUtility::IsSleepTimeForWildLife(APalAIController* Controller, float sleepStartHours, float sleepEndHours) {
    return false;
}

bool UPalUtility::IsServerPlayerUID(const UObject* WorldContextObject, FGuid PlayerUId) {
    return false;
}

bool UPalUtility::IsServer(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsRideableCharacterID(const UObject* WorldContextObject, FName CharacterID) {
    return false;
}

bool UPalUtility::IsRevivingByOtomoPartnerSkill(const APalPlayerCharacter* Player) {
    return false;
}

bool UPalUtility::IsRandomizedPlayerUID(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsPvP(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsPS5Trinity(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsPS5Base(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsPS5(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsPointOnBase(const UObject* WorldContextObject, const FVector& Point, const TArray<AActor*>& IgnoreActors, const TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, const float DrawDebugDuration) {
    return false;
}

bool UPalUtility::IsPointInDoor(const UObject* WorldContextObject, const FVector& Point, const TArray<AActor*>& IgnoreActors, const TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, const float DrawDebugDuration) {
    return false;
}

bool UPalUtility::IsPlayersOtomo(const AActor* Actor) {
    return false;
}

bool UPalUtility::IsPlayerOrOtomo(const AActor* Actor) {
    return false;
}

bool UPalUtility::IsPlayerControlActor(AActor* CheckActor) {
    return false;
}

bool UPalUtility::IsPIEUsingPlayerStart() {
    return false;
}

bool UPalUtility::IsPalMonster(const AActor* Actor) {
    return false;
}

bool UPalUtility::IsPalmi(const AActor* Actor) {
    return false;
}

bool UPalUtility::IsPalMeasurePerfMode(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsPalCharacter(AActor* Actor) {
    return false;
}

bool UPalUtility::IsOtomo(const AActor* Actor) {
    return false;
}

bool UPalUtility::IsOpenListenServer(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsNight(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsNetworkConnectionPoor(const UObject* WorldContextObject, float Threshold) {
    return false;
}

bool UPalUtility::IsNearTwoPoint(FVector point1, FVector point2, float Distance, bool ignoreHeight) {
    return false;
}

bool UPalUtility::IsNearTwoActorWithRootRadius(const AActor* actor1, const AActor* actor2, float Distance, bool ignoreHeight) {
    return false;
}

bool UPalUtility::IsNearTwoActorWithRadius(const AActor* actor1, const AActor* actor2, float Distance, bool ignoreHeight) {
    return false;
}

bool UPalUtility::IsNearTwoActor(const AActor* actor1, const AActor* actor2, float Distance, bool ignoreHeight) {
    return false;
}

bool UPalUtility::IsMultiplayRestricted(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsMultiplayer(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsMovieRenderGameMode(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsMeleeWeaponType(EPalWeaponType WeaponType) {
    return false;
}

bool UPalUtility::IsMatchCharacterContainerSortInfo(const UObject* WorldContextObject, const FPalCharacterContainerSortInfo& SortInfo, const FPalIndividualCharacterSaveParameter& SaveParameter) {
    return false;
}

bool UPalUtility::IsMac(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsLocalPlayerCampPal(const AActor* Actor) {
    return false;
}

bool UPalUtility::IsLocalControlCharacterOrOtomo(APalCharacter* Character) {
    return false;
}

bool UPalUtility::IsLocalControlActorOrPalmi(AActor* CheckActor) {
    return false;
}

bool UPalUtility::IsLocalControlActor(const AActor* CheckActor) {
    return false;
}

bool UPalUtility::IsLive(AActor* Actor) {
    return false;
}

bool UPalUtility::IsInsideStage(const AActor* TargetActor) {
    return false;
}

bool UPalUtility::IsInsideAnyPlayerActorBounds(const AActor* TargetActor, const FVector& DetectMargin, const float AdditionalDetectMarginAbove, const bool bIncludeInStage, const bool bDrawDebugBox) {
    return false;
}

bool UPalUtility::IsInClientConnection(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsInArenaByCharacter(const APalCharacter* Character) {
    return false;
}

bool UPalUtility::IsIgnoreNetworkVersionCheck(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsHandheldPC(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsHairAttachAccessory(const UObject* WorldContextObject, const FName& EquipmentArmorName) {
    return false;
}

bool UPalUtility::IsGDK(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsGameConsole(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsFullBodyEquipment(const UObject* WorldContextObject, const FName& EquipmentBodyName) {
    return false;
}

bool UPalUtility::IsFSRUpscalingSupported(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsFriend(const AActor* ActorA, const AActor* ActorB) {
    return false;
}

bool UPalUtility::IsForceQuitOnDisconnect(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsExternalModEnabled() {
    return false;
}

bool UPalUtility::IsExistsUsableTargetMedicine(const UObject* WorldContextObject, const UPalIndividualCharacterParameter* IndividualParameter, const TArray<FName>& StaticItemIds) {
    return false;
}

bool UPalUtility::IsExistsPlayerInRange(const UObject* WorldContextObject, const FVector& Location, float Radius) {
    return false;
}

bool UPalUtility::IsExistsInDoor(AActor* TargetActor, const TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, const float DrawDebugDuration) {
    return false;
}

bool UPalUtility::IsExecutionStatus(const APalCharacter* Character, EPalStatusID statusID) {
    return false;
}

bool UPalUtility::IsEnemy(const AActor* ActorA, const AActor* ActorB) {
    return false;
}

bool UPalUtility::IsEnableRandomizeSpawner(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsEnableCloudSave(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsEnableBotLocationFlag(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsElementWeak(EPalElementType AttackType, EPalElementType defenceType) {
    return false;
}

bool UPalUtility::IsElementStrong(EPalElementType AttackType, EPalElementType defenceType) {
    return false;
}

bool UPalUtility::IsEGS(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsEditorPreviewActor(AActor* Actor) {
    return false;
}

bool UPalUtility::IsEditorBuild() {
    return false;
}

bool UPalUtility::IsDyingPlayer(const APalPlayerCharacter* PlayerCharacter) {
    return false;
}

bool UPalUtility::IsDLSSUpscalingSupported(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsDLSSReflexAvailable() {
    return false;
}

bool UPalUtility::IsDLSSFGAvailable() {
    return false;
}

bool UPalUtility::IsDipEnabled_Safe(const UObject* WorldContextObject, EPalDipType Type, int32 Threshold) {
    return false;
}

bool UPalUtility::IsDevelopmentBuild() {
    return false;
}

bool UPalUtility::IsDestructionByCompleteBuilt(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsDefaultObject(const UObject* Object) {
    return false;
}

bool UPalUtility::IsDedicatedServer(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsDeadInHardcore(AActor* Actor) {
    return false;
}

bool UPalUtility::IsDead(const AActor* Actor) {
    return false;
}

bool UPalUtility::IsCurrentGPUDriverRecommended() {
    return false;
}

bool UPalUtility::IsCrossplayBlock() {
    return false;
}

bool UPalUtility::IsClientDedicatedServer(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsChatBlocked(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsCanPlaySinglePlay() {
    return false;
}

bool UPalUtility::IsCanPlayInviteCode() {
    return false;
}

bool UPalUtility::IsCanPlayDedicatedServerIP() {
    return false;
}

bool UPalUtility::IsCanPlayDedicatedServer(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsCanOpenExternalWebSite() {
    return false;
}

bool UPalUtility::IsBuildBotBaseCamp(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsBotMode(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsBotEnterDungeon(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsBaseCampPal(const AActor* Actor) {
    return false;
}

bool UPalUtility::IsApplicablePowerOnlyToDamageValue(AActor* Reciever) {
    return false;
}

bool UPalUtility::IsApplicableDamage(UObject* Causer, AActor* Receiver, UPrimitiveComponent* ReceivedComponent) {
    return false;
}

bool UPalUtility::IsAllyDamageImmune(APalCharacter* CauserCharacter, APalCharacter* ReceiverCharacter) {
    return false;
}

bool UPalUtility::IsAllLevelLoaded(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::IsAliveOrDyingFriendPlayers_ByUId(const UObject* WorldContextObject, FGuid PlayerUId) {
    return false;
}

bool UPalUtility::IsAIAttackAbleByPlayerCamera(const AActor* SelfActor, const AActor* TargetActor) {
    return false;
}

bool UPalUtility::InWazaMaxRange(APalCharacter* Attacker, EPalWazaID Waza, FVector TargetLocation, float TargetRadius) {
    return false;
}

void UPalUtility::InitializeHumanBoneInfo(UPalAnimInstance* AnimInstance) {
}

bool UPalUtility::InFrustumAndDitance_PreThreshold_ActorAttackTarget(const FVector& SelfLocation, const FRotator& SelfRotator, const AActor* TargetActor, const float ThresholdElev, const float ThresholdDepr, const float DistanceNear, const float DistanceFar) {
    return false;
}

bool UPalUtility::InFanShapAndDitance(const AActor* SelfActor, const AActor* TargetActor, float Degree, float Distance) {
    return false;
}

bool UPalUtility::InFanShapAimTarget(const AActor* SelfActor, const AActor* TargetActor, float Degree) {
    return false;
}

bool UPalUtility::InFanShap_TargetLocation_PlayerCamera(const FVector TargetLocation, const APalPlayerCharacter* Player, float Degree) {
    return false;
}

bool UPalUtility::InFanShap_TargetLocation(const AActor* SelfActor, const FVector TargetLocation, float Degree) {
    return false;
}

bool UPalUtility::InFanShap_PlayerCamera(const AActor* SelfActor, const APalPlayerCharacter* Player, float Degree) {
    return false;
}

bool UPalUtility::InFanShap(const AActor* SelfActor, const AActor* TargetActor, float Degree) {
    return false;
}

bool UPalUtility::InConeShapAndDitance_PreThreshold_Actor(const AActor* SelfActor, const AActor* TargetActor, float Threshold, float Distance) {
    return false;
}

bool UPalUtility::InConeShapAndDitance_PreThreshold(FVector SelfLocation, FRotator SelfRotator, FVector TargetLocation, float Threshold, float Distance) {
    return false;
}

bool UPalUtility::InConeShapAndDitance_Actor(const AActor* SelfActor, const AActor* TargetActor, float Degree, float Distance) {
    return false;
}

bool UPalUtility::InConeShapAndDitance(FVector SelfLocation, FRotator SelfRotator, FVector TargetLocation, float Degree, float Distance) {
    return false;
}

void UPalUtility::HeadBillboardEffectSetTransform(APalCharacter* Character, USceneComponent* Effect, const FVector AddOffset, EPalHeadFxPlacement Placement) {
}

bool UPalUtility::HasSavedServerPassword(const UObject* WorldContextObject, const FString& ServerGUID) {
    return false;
}

bool UPalUtility::HasResponseToChannelByPalTraceType(const AActor* Actor, EPalTraceTypeQuery Type, TEnumAsByte<ECollisionResponse> Response) {
    return false;
}

bool UPalUtility::HasResponseToChannelByPalObjectType(APalCharacter* Character, EPalObjectTypeQuery Type, TEnumAsByte<ECollisionResponse> Response) {
    return false;
}

bool UPalUtility::HasAliveFriendPlayers(APalCharacter* My) {
    return false;
}

void UPalUtility::GiveExpToAroundPlayerCharacter(const UObject* WorldContextObject, const FVector& Center, float Radius, float Exp, bool bCallDelegate) {
}

void UPalUtility::GiveExpToAroundCharacter(const UObject* WorldContextObject, const FVector& Center, float Radius, float Exp, TSubclassOf<APalCharacter> CharacterClass, bool bCallDelegate) {
}

void UPalUtility::GiftItem_FromOtomoCutMeat(const AActor* Otomo, const AActor* Trainer) {
}

UPalWorldSecuritySystem* UPalUtility::GetWorldSecuritySystem(const UObject* WorldContextObject) {
    return NULL;
}

float UPalUtility::GetWorldOceanPlaneZ(const UObject* WorldContextObject) {
    return 0.0f;
}

UPalWorldObjectRecordWorldSubsystem* UPalUtility::GetWorldObjectRecorder(const UObject* WorldContextObject) {
    return NULL;
}

float UPalUtility::GetWorkSpeed(APalCharacter* Character) {
    return 0.0f;
}

UPalWorkProgressManager* UPalUtility::GetWorkProgressManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalWildlifeSanctuarySubsystem* UPalUtility::GetWildlifeSanctuarySubsystem(const UObject* WorldContextObject) {
    return NULL;
}

void UPalUtility::GetWeakElementType(EPalElementType type1, EPalElementType type2, TArray<EPalElementType>& OutArray) {
}

int32 UPalUtility::GetWeakCount_ForUI(EPalElementType AttackElementType, EPalElementType defenceTypeA, EPalElementType defenceTypeB, EPalAttackType AttackType, EPalBodyPartsType BodyPartsType) {
    return 0;
}

int32 UPalUtility::GetWeakCount(EPalElementType AttackElementType, EPalElementType defenceTypeA, EPalElementType defenceTypeB) {
    return 0;
}

UPalWazaDatabase* UPalUtility::GetWazaDatabase(const UObject* WorldContextObject) {
    return NULL;
}

UPalVisualEffectDataBase* UPalUtility::GetVisualEffectDatabase(const UObject* WorldContextObject) {
    return NULL;
}

UPalTutorialManager* UPalUtility::GetTutorialManager(const UObject* WorldContextObject) {
    return NULL;
}

void UPalUtility::GetTribeIDNameFromParameter(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter, FName& outTribeIDName) {
}

void UPalUtility::GetTribeIDNameFromCharacterID(const UObject* WorldContextObject, const FName& CharacterID, FName& outTribeIDName) {
}

EPalTribeID UPalUtility::GetTribeIDFromCharacterID(const UObject* WorldContextObject, const FName& CharacterID) {
    return EPalTribeID::None;
}

bool UPalUtility::GetTrialGameTime(const UObject* WorldContextObject, int32& OutMinute) {
    return false;
}

bool UPalUtility::GetTrialGameSaveDirectoryName(FString& OutWorldSaveDirectoryName) {
    return false;
}

FQuat UPalUtility::GetTransformQuat(const FTransform SourceTransform) {
    return FQuat{};
}

APalPlayerController* UPalUtility::GetTrainerPlayerController_ForServer(AActor* Monster) {
    return NULL;
}

APalPlayerCharacter* UPalUtility::GetTrainerPlayer(const AActor* Monster) {
    return NULL;
}

int32 UPalUtility::GetTimeOffsetInSeconds(const UObject* WorldContextObject, FGameDateTime DateTime) {
    return 0;
}

UPalTimeManager* UPalUtility::GetTimeManager(const UObject* WorldContextObject) {
    return NULL;
}

FString UPalUtility::GetTelemetryBaseURL(const UObject* WorldContextObject) {
    return TEXT("");
}

UPalTechnologyData* UPalUtility::GetTechnologyDataByPlayerUID(const UObject* WorldContextObject, FGuid PlayerUId) {
    return NULL;
}

FVector UPalUtility::GetTargetActorAimSocketLocation(const AActor* TargetActor) {
    return FVector{};
}

UPalSupplyManager* UPalUtility::GetSupplyManager(const UObject* WorldContextObject) {
    return NULL;
}

int32 UPalUtility::GetStatusPoint(UPalIndividualCharacterHandle* Handle, FName StatusName) {
    return 0;
}

void UPalUtility::GetStatUnitResult(const UObject* WorldContextObject, float& FrameTime, float& GameThreadTime, float& RenderThreadTime, float& GPUTime) {
}

UPalPartnerSkillParameterComponent* UPalUtility::GetSpawnedOtomoPalPartnerSkill(const UObject* WorldContextObject) {
    return NULL;
}

UPalSkinManager* UPalUtility::GetSkinManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalSignificanceManager* UPalUtility::GetSignificanceManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalShopManager* UPalUtility::GetShopManager(const UObject* WorldContextObject) {
    return NULL;
}

FString UPalUtility::GetServerWorldDisplayName(const UObject* WorldContextObject) {
    return TEXT("");
}

EPalLogFormatType UPalUtility::GetServerLogFormatType(const UObject* WorldContextObject) {
    return EPalLogFormatType::Text;
}

bool UPalUtility::GetSaveServerPassword(const UObject* WorldContextObject) {
    return false;
}

UPalSaveGameManager* UPalUtility::GetSaveGameManager(const UObject* WorldContextObject) {
    return NULL;
}

float UPalUtility::GetSafeZero(float Value) {
    return 0.0f;
}

float UPalUtility::GetRTTJitter(const UObject* WorldContextObject) {
    return 0.0f;
}

APalCharacter* UPalUtility::GetRidePal(const APalPlayerCharacter* Player) {
    return NULL;
}

UPalRESTAPISubsystem* UPalUtility::GetRESTAPISubsystem(const UObject* WorldContextObject) {
    return NULL;
}

FTransform UPalUtility::GetRelativeTransformFromRoot(USceneComponent* SceneComponent) {
    return FTransform{};
}

UPalPlayerRecordData* UPalUtility::GetRecordDataByPlayerUID(const UObject* WorldContextObject, FGuid PlayerUId) {
    return NULL;
}

UPalRCONSubsystem* UPalUtility::GetRCONSubsystem(const UObject* WorldContextObject) {
    return NULL;
}

float UPalUtility::GetRangeToGround(AActor* Actor) {
    return 0.0f;
}

void UPalUtility::GetRandomPointList_Cone(int32 pointNum, int32 maxLoopCount, FVector Direct, float Degree, float MaxDistance, float PointRadius, FRandomStream RandomStream, const TArray<FVector>& InPointArray, TArray<FVector>& outPointArray, float HeightRatio) {
}

void UPalUtility::GetRandomPointList_Circular(int32 pointNum, int32 maxLoopCount, FVector2D Center, float Radius, float PointRadius, FRandomStream RandomStream, const TArray<FVector2D>& InPointArray, TArray<FVector2D>& outPointArray) {
}

void UPalUtility::GetRandomPointList(int32 pointNum, int32 maxLoopCount, float minXPos, float maxXPos, float minYPos, float maxYPos, float SizeX, float SizeY, FRandomStream RandomStream, const TArray<FVector2D>& InPointArray, TArray<FVector2D>& outPointArray) {
}

bool UPalUtility::GetRandomLoginPlayerUId(const UObject* WorldContextObject, FGuid& PlayerUId) {
    return false;
}

UPalRandomizerManager* UPalUtility::GetRandomizerManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalRaidBossManager* UPalUtility::GetRaidBossManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalQuestManager* UPalUtility::GetQuestManagerByPlayerUID(const UObject* WorldContextObject, FGuid PlayerUId) {
    return NULL;
}

FString UPalUtility::GetPocketpairAuthBaseURL(const UObject* WorldContextObject) {
    return TEXT("");
}

FString UPalUtility::GetPlayerUniqueIdToString(const FUniqueNetIdRepl& UserId) {
    return TEXT("");
}

FGuid UPalUtility::GetPlayerUIdByString(const UObject* WorldContextObject, const FString& PlayerUIdOrSteamId) {
    return FGuid{};
}

FGuid UPalUtility::GetPlayerUIDByActor(const AActor* playerActor) {
    return FGuid{};
}

APalPlayerState* UPalUtility::GetPlayerStateByUserId(const UObject* WorldContextObject, const FString& UserId) {
    return NULL;
}

APalPlayerState* UPalUtility::GetPlayerStateByPlayerUid(const UObject* WorldContextObject, const FGuid& PlayerUId) {
    return NULL;
}

APalPlayerState* UPalUtility::GetPlayerStateByPlayer(const APalPlayerCharacter* Player) {
    return NULL;
}

APalPlayerState* UPalUtility::GetPlayerState(const AActor* Player) {
    return NULL;
}

UPalPlayerSkinData* UPalUtility::GetPlayerSkinDataFromPlayerUId(const UObject* WorldContextObject, FGuid InPlayerUId) {
    return NULL;
}

UPalPlayerSkinData* UPalUtility::GetPlayerSkinDataFromCharacter(APalPlayerCharacter* InCharacter) {
    return NULL;
}

float UPalUtility::GetPlayerRespawnTime(const UObject* WorldContextObject, FGuid InPlayerUId) {
    return 0.0f;
}

UPalPlayerManager* UPalUtility::GetPlayerManager(const UObject* WorldContextObject) {
    return NULL;
}

bool UPalUtility::GetPlayerMakeInfo(const UObject* WorldContextObject, FPalPlayerDataCharacterMakeInfo& OutMakeInfo) {
    return false;
}

TArray<FString> UPalUtility::GetPlayerListDisplayMessages(const UObject* WorldContextObject) {
    return TArray<FString>();
}

FString UPalUtility::GetPlayerListDisplayMessage(const UObject* WorldContextObject) {
    return TEXT("");
}

TArray<FPlayerListItem> UPalUtility::GetPlayerList(const UObject* WorldContextObject) {
    return TArray<FPlayerListItem>();
}

int32 UPalUtility::GetPlayerEquipmentShield(const UObject* WorldContextObject, FGuid PlayerUId) {
    return 0;
}

float UPalUtility::GetPlayerEquipmentPassiveSkillValue_UID(const UObject* WorldContextObject, FGuid PlayerUId, EPalPassiveSkillEffectType EffectType) {
    return 0.0f;
}

float UPalUtility::GetPlayerEquipmentPassiveSkillValue(const APalPlayerCharacter* Player, EPalPassiveSkillEffectType EffectType) {
    return 0.0f;
}

void UPalUtility::GetPlayerEquipmentPassiveList(const UObject* WorldContextObject, FGuid PlayerUId, TArray<FName>& outPassiveList, bool bIncludeFieldBossReward) {
}

int32 UPalUtility::GetPlayerEquipmentHP(const UObject* WorldContextObject, FGuid PlayerUId) {
    return 0;
}

int32 UPalUtility::GetPlayerEquipmentDefense(const UObject* WorldContextObject, FGuid PlayerUId) {
    return 0;
}

UPalPlayerDataStorage* UPalUtility::GetPlayerDataStorage(const UObject* WorldContextObject) {
    return NULL;
}

APalPlayerController* UPalUtility::GetPlayerControllerByPlayerUId(const UObject* WorldContextObject, const FGuid& PlayerUId) {
    return NULL;
}

APalPlayerController* UPalUtility::GetPlayerControllerByPlayerId(const UObject* WorldContextObject, const int32 PlayerId) {
    return NULL;
}

APawn* UPalUtility::GetPlayerControlledPawn(const UObject* WorldContextObject) {
    return NULL;
}

APalCharacter* UPalUtility::GetPlayerControlledCharacter(const UObject* WorldContextObject) {
    return NULL;
}

APalPlayerCharacter* UPalUtility::GetPlayerCharacterByPlayerUID(const UObject* WorldContextObject, const FGuid PlayerUId) {
    return NULL;
}

APalPlayerCharacter* UPalUtility::GetPlayerCharacterByPlayerIndex(const UObject* WorldContextObject, const int32 PlayerIndex) {
    return NULL;
}

ACharacter* UPalUtility::GetPlayerCharacterByPlayerId(const UObject* WorldContextObject, const int32 PlayerId) {
    return NULL;
}

APalPlayerCharacter* UPalUtility::GetPlayerCharacter(const UObject* WorldContextObject) {
    return NULL;
}

EPalPlayerBodyShape UPalUtility::GetPlayerBodyShape(const UObject* WorldContextObject, const FName& EquipmentBodyName) {
    return EPalPlayerBodyShape::Normal;
}

EPalSupportedPlatformType UPalUtility::GetPlatformType(const UObject* WorldContextObject) {
    return EPalSupportedPlatformType::Unknown;
}

FName UPalUtility::GetPhysicsRootBoneName(AActor* Character) {
    return NAME_None;
}

FName UPalUtility::GetPhysicsBoneName(AActor* Character, EPalPhysicsBoneType boneType) {
    return NAME_None;
}

int32 UPalUtility::GetPhysicsBoneIndex(AActor* Character, EPalPhysicsBoneType boneType) {
    return 0;
}

TEnumAsByte<EPhysicalSurface> UPalUtility::GetPhysicalSurfaceTypeByActor(AActor* SelfActor, FName SocketName, const FVector& OffsetSt, const FVector& OffsetEd, bool& bHit) {
    return SurfaceType_Default;
}

TEnumAsByte<EPhysicalSurface> UPalUtility::GetPhysicalSurfaceType(const UObject* WorldContextObject, const FVector& RayStart, const FVector& RayEnd, bool& bHit) {
    return SurfaceType_Default;
}

FString UPalUtility::GetPassword(const UObject* WorldContextObject) {
    return TEXT("");
}

UPalPassiveSkillManager* UPalUtility::GetPassiveSkillManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalPlayerDataPalStorage* UPalUtility::GetPalStorageDataByPlayerUID(const UObject* WorldContextObject, FGuid PlayerUId) {
    return NULL;
}

UPalObjectCollector* UPalUtility::GetPalObjectCollector(const UObject* WorldContextObject) {
    return NULL;
}

void UPalUtility::GetPalMonsters(const UObject* WorldContextObject, TArray<APalCharacter*>& OutCharacters) {
}

APalPlayerCharacter* UPalUtility::GetPalmi(const UObject* WorldContextObject) {
    return NULL;
}

void UPalUtility::GetPalIconInfoByCharacterID(UObject* WorldContextObject, const FPalDataTableRowName_PalMonsterData& CharacterID, TSoftObjectPtr<UTexture2D>& outIcon, bool& outIsRare, bool& outIsBoss) {
}

UPalGameWorldSettings* UPalUtility::GetPalGameWorldSettings() {
    return NULL;
}

APalGameStateInGame* UPalUtility::GetPalGameStateInGame(const UObject* WorldContextObject) {
    return NULL;
}

APalGameState* UPalUtility::GetPalGameState(const UObject* WorldContextObject) {
    return NULL;
}

APalGameMode* UPalUtility::GetPalGameMode(const UObject* WorldContextObject) {
    return NULL;
}

UPalGameInstance* UPalUtility::GetPalGameInstance(const UObject* WorldContextObject) {
    return NULL;
}

UPalDebugSetting* UPalUtility::GetPalDebugSetting() {
    return NULL;
}

UPalCheatManager* UPalUtility::GetPalCheatManager(const UObject* WorldContextObject) {
    return NULL;
}

void UPalUtility::GetPalCharacters(const UObject* WorldContextObject, TArray<APalCharacter*>& OutCharacters) {
}

UObject* UPalUtility::GetOwnerOrOuter(const UObject* Object) {
    return NULL;
}

bool UPalUtility::GetOverrideLoginPlayerUId(const UObject* WorldContextObject, FGuid& PlayerUId) {
    return false;
}

FName UPalUtility::GetOverrideBodyType(const UObject* WorldContextObject, const FName& EquipmentBodyName) {
    return NAME_None;
}

TArray<int32> UPalUtility::GetOverlapFoliageIndexByComponent(UPrimitiveComponent* AttackComponent, UPrimitiveComponent* FolageComponent) {
    return TArray<int32>();
}

float UPalUtility::GetOutPacketLoss(const UObject* WorldContextObject) {
    return 0.0f;
}

float UPalUtility::GetOtomoWarpFarDistance(AActor* Otomo) {
    return 0.0f;
}

float UPalUtility::GetOtomoReturnFarDistance(AActor* Otomo) {
    return 0.0f;
}

UPalOtomoHolderComponentBase* UPalUtility::GetOtomoHolderComponent(const UObject* WorldContextObject) {
    return NULL;
}

UPalOtomoHolderComponentBase* UPalUtility::GetOtomoHolderByOtomoPal(AActor* OtomoPal) {
    return NULL;
}

FPalOptionWorldSettings UPalUtility::GetOptionWorldSettings(const UObject* WorldContextObject) {
    return FPalOptionWorldSettings{};
}

UPalOptionSubsystem* UPalUtility::GetOptionSubsystem(const UObject* WorldContextObject) {
    return NULL;
}

FPalOptionPadSettings UPalUtility::GetOptionPadSettings(const UObject* WorldContextObject) {
    return FPalOptionPadSettings{};
}

FPalOptionKeyboardSettings UPalUtility::GetOptionKeyboardSettings(const UObject* WorldContextObject) {
    return FPalOptionKeyboardSettings{};
}

FPalOptionGraphicsSettings UPalUtility::GetOptionGraphicsSettings(const UObject* WorldContextObject) {
    return FPalOptionGraphicsSettings{};
}

UPalOilrigManager* UPalUtility::GetOilrigManager(const UObject* WorldContextObject) {
    return NULL;
}

bool UPalUtility::GetOffFromPal(AActor* RiderActor, bool bIsSkipAnimation, bool bNoAnimCancel) {
    return false;
}

UPalObjectPoolManager* UPalUtility::GetObjectPoolManager(const UObject* WorldContextObject) {
    return NULL;
}

int32 UPalUtility::GetNumPlayers(const UObject* WorldContextObject) {
    return 0;
}

UPalNPCManager* UPalUtility::GetNPCManager(const UObject* WorldContextObject) {
    return NULL;
}

TSoftClassPtr<UPalShooterAnimeAssetBase> UPalUtility::GetNoWeaponIdleAnimationByCharacterMakeInfo(UObject* WorldContextObject, const FPalPlayerDataCharacterMakeInfo& CharacterMakeInfo) {
    return NULL;
}

APalNetworkTransmitter* UPalUtility::GetNetworkTransmitterByPlayerId(const UObject* WorldContextObject, const int32 PlayerId) {
    return NULL;
}

APalNetworkTransmitter* UPalUtility::GetNetworkTransmitterByPlayerCharacter(APalPlayerCharacter* Player) {
    return NULL;
}

APalNetworkTransmitter* UPalUtility::GetNetworkTransmitter(const UObject* WorldContextObject) {
    return NULL;
}

FString UPalUtility::GetNetMode(const UObject* WorldContextObject) {
    return TEXT("");
}

float UPalUtility::GetNearstPlayerDistance2D(const UObject* WorldContextObject, FVector Location) {
    return 0.0f;
}

APalCharacter* UPalUtility::GetNearestEnemyByLocation_FrontPlayerCamera(FVector Location, APalCharacter* myCharacter, APalPlayerCharacter* Player, float InDegree, float InDistance, float InHeight) {
    return NULL;
}

APalCharacter* UPalUtility::GetNearestEnemyByLocation(FVector Location, APalCharacter* myCharacter, float& OutMinRange, FPalFindEnemyOption InOption) {
    return NULL;
}

APalMapObject* UPalUtility::GetNearestEnemyBuildObject(AActor* Character) {
    return NULL;
}

bool UPalUtility::GetNavAgentLocation(const ACharacter* InCharacter, FVector& OutLocation) {
    return false;
}

float UPalUtility::GetMontageSectionLengthDefault(UAnimMontage* Montange) {
    return 0.0f;
}

float UPalUtility::GetMontageSectionLength(UAnimMontage* Montange, FName SectionName) {
    return 0.0f;
}

FVector UPalUtility::GetMontageRootLocationByCharacter(const UAnimMontage* Montage, float TimeSec, APalCharacter* PalCharacter, FVector RootMotionScale) {
    return FVector{};
}

FVector UPalUtility::GetMontageRootLocation(const UAnimMontage* Montage, float TimeSec) {
    return FVector{};
}

void UPalUtility::GetMontageNotifyStates(UAnimMontage* Montange, TArray<UAnimNotifyState*>& outStates, FName SectionName) {
}

UAnimNotify* UPalUtility::GetMontageNotify(const UAnimMontage* Montage, FName NotifyName) {
    return NULL;
}

void UPalUtility::GetMontageNotifies(const UAnimMontage* Montage, TArray<UAnimNotify*>& OutNotifies, FName NotifyName) {
}

UPalMoneyData* UPalUtility::GetMoneyDataByPlayerUID(const UObject* WorldContextObject, FGuid PlayerUId) {
    return NULL;
}

FString UPalUtility::GetMeasurePointSetName(const UObject* WorldContextObject) {
    return TEXT("");
}

int32 UPalUtility::GetMeasuredLocationIndex(const UObject* WorldContextObject) {
    return 0;
}

UPalMasterDataTables* UPalUtility::GetMasterDataTables(const UObject* WorldContextObject) {
    return NULL;
}

UPalMapObjectManager* UPalUtility::GetMapObjectManager(const UObject* WorldContextObject) {
    return NULL;
}

USkeletalMeshComponent* UPalUtility::GetMainMeshByActor(AActor* Actor) {
        return NULL;
}

UPalLogManager* UPalUtility::GetLogManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalLocationManager* UPalUtility::GetLocationManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalWorldMapUIData* UPalUtility::GetLocalWorldMapData(const UObject* WorldContextObject) {
    return NULL;
}

UPalTechnologyData* UPalUtility::GetLocalTechnologyData(const UObject* WorldContextObject) {
    return NULL;
}

UPalPlayerRecordData* UPalUtility::GetLocalRecordData(const UObject* WorldContextObject) {
    return NULL;
}

UPalQuestManager* UPalUtility::GetLocalQuestManager(const UObject* WorldContextObject) {
    return NULL;
}

FGuid UPalUtility::GetLocalPlayerUID(const UObject* WorldContextObject) {
    return FGuid{};
}

APalPlayerState* UPalUtility::GetLocalPlayerState(const UObject* WorldContextObject) {
    return NULL;
}

int32 UPalUtility::GetLocalPlayerID(const UObject* WorldContextObject) {
    return 0;
}

APlayerController* UPalUtility::GetLocalPlayerController(const UObject* WorldContextObject) {
    return NULL;
}

UPalPlayerDataPalStorage* UPalUtility::GetLocalPalStorageData(const UObject* WorldContextObject) {
    return NULL;
}

UPalPlayerInput* UPalUtility::GetLocalPalPlayerInput(const UObject* WorldContextObject) {
    return NULL;
}

APalPlayerController* UPalUtility::GetLocalPalPlayerController(const UObject* WorldContextObject) {
    return NULL;
}

UPalMoneyData* UPalUtility::GetLocalMoneyData(const UObject* WorldContextObject) {
    return NULL;
}

UPalPlayerInventoryData* UPalUtility::GetLocalInventoryData(const UObject* WorldContextObject) {
    return NULL;
}

TArray<FString> UPalUtility::GetLoadedPakFiles() {
    return TArray<FString>();
}

void UPalUtility::GetLegalPalList(const UObject* WorldContextObject, const bool IncludeNoDexIdPal, TArray<FName>& OutList) {
}

UPalItemIDManager* UPalUtility::GetItemIDManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalItemContainerManager* UPalUtility::GetItemContainerManager(const UObject* WorldContextObject) {
    return NULL;
}

bool UPalUtility::GetIsCharacterNeutral_ForPlayer(const UObject* WorldContextObject, APalPlayerCharacter* TargetPlayer, APalCharacter* TargetCharacter) {
    return false;
}

bool UPalUtility::GetIsCharacterNeutral(const UObject* WorldContextObject, const FName CharacterID, const int32 LevelDiff) {
    return false;
}

bool UPalUtility::GetIsCharacterCaptureable(const UObject* WorldContextObject, const FName CharacterID) {
    return false;
}

UPalPlayerInventoryData* UPalUtility::GetInventoryDataByPlayerUID(const UObject* WorldContextObject, FGuid PlayerUId) {
    return NULL;
}

UPalInvaderManager* UPalUtility::GetInvaderManager(const UObject* WorldContextObject) {
    return NULL;
}

float UPalUtility::GetInPacketLoss(const UObject* WorldContextObject) {
    return 0.0f;
}

bool UPalUtility::GetInitializedPlayerSaveParemter(const UObject* WorldContextObject, const int32 Level, FPalIndividualCharacterSaveParameter& outParameter) {
    return false;
}

bool UPalUtility::GetInitializedCharacterSaveParemter_PassiveSkillList(const UObject* WorldContextObject, const FName CharacterID, const FName UniqueNPCID, const int32 Level, const FGuid& OwnerPlayerUId, FPalIndividualCharacterSaveParameter& outParameter, bool DisableRandomPassiveSkill, TArray<FName> PassiveSkillList, bool RarePalAble) {
    return false;
}

bool UPalUtility::GetInitializedCharacterSaveParemter_ParamSetup(const UObject* WorldContextObject, const FName CharacterID, const FName UniqueNPCID, const int32 Level, const int32 TalentLevel, const FGuid& OwnerPlayerUId, FPalIndividualCharacterSaveParameter& outParameter, bool DisableRandomPassiveSkill, TArray<EPalWazaID> WazaList, TArray<FName> PassiveSkillList, int32 Rank, TArray<FPalCharacterStatusRank> StatusRank, bool RarePalAble, int32 FriendshipRank) {
    return false;
}

bool UPalUtility::GetInitializedCharacterSaveParemter_NPCOtomo(const UObject* WorldContextObject, const FName CharacterID, const FName UniqueNPCID, const int32 Level, const FGuid& OwnerPlayerUId, FPalIndividualCharacterSaveParameter& outParameter) {
    return false;
}

bool UPalUtility::GetInitializedCharacterSaveParemter(const UObject* WorldContextObject, const FName CharacterID, const FName UniqueNPCID, const int32 Level, const FGuid& OwnerPlayerUId, FPalIndividualCharacterSaveParameter& outParameter, bool DisableRandomPassiveSkill, bool RarePalAble) {
    return false;
}

FPalInstanceID UPalUtility::GetIndividualIDByActor(const AActor* Actor) {
    return FPalInstanceID{};
}

FPalInstanceID UPalUtility::GetIndividualID(const UPalIndividualCharacterHandle* Handle) {
    return FPalInstanceID{};
}

UPalIndividualCharacterParameter* UPalUtility::GetIndividualCharacterParameterByIstanceID(const UObject* WorldContextObject, const FPalInstanceID& InstanceId) {
    return NULL;
}

UPalIndividualCharacterParameter* UPalUtility::GetIndividualCharacterParameterByActor(const AActor* Actor) {
    return NULL;
}

UPalIndividualCharacterHandle* UPalUtility::GetIndividualCharacterHandleByActor(AActor* Actor) {
    return NULL;
}

UPalIncidentSystem* UPalUtility::GetIncidentSystem(const UObject* WorldContextObject) {
    return NULL;
}

void UPalUtility::GetHumanNPCs(const UObject* WorldContextObject, TArray<APalCharacter*>& OutCharacters) {
}

UPalHUDService* UPalUtility::GetHUDService(const UObject* WorldContextObject) {
    return NULL;
}

bool UPalUtility::GetHeadSleepFxAttachment(APalCharacter* Character, const FVector DefaultRelativeLocation, FName& OutAttachName, FVector& OutRelativeLocation) {
    return false;
}

FName UPalUtility::GetHairAttachAccessorySocketName(const UObject* WorldContextObject, const FName& HairEquipmentName, const FName& BodyTypeName) {
    return NAME_None;
}

UPalGroupGuildBase* UPalUtility::GetGuildByPlayerUId(const UObject* WorldContextObject, const FGuid& PlayerUId) {
    return NULL;
}

UPalGroupManager* UPalUtility::GetGroupManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalGlobalPalStorageSubsystem* UPalUtility::GetGlobalPalStorageSubsystem(const UObject* WorldContextObject) {
    return NULL;
}

UPalGameSetting* UPalUtility::GetGameSetting(const UObject* WorldContextObject) {
    UPalGameInstance* GameInstance = UPalGameInstance::GetInstance(WorldContextObject);
    if (GameInstance && GameInstance->GameSetting)
    {
        return GameInstance->GameSetting;
    }

    return GetMutableDefault<UPalGameSetting>();
}

UPalGamepadButtonImageDatabase* UPalUtility::GetGamepadButtonImageDatabase(const UObject* WorldContextObject) {
    return NULL;
}

UPalGameDataBridge* UPalUtility::GetGameDataBridge(const UObject* WorldContextObject) {
    return NULL;
}

TArray<FName> UPalUtility::GetGainStatusItemEffectStatus(const UObject* WorldContextObject, const FName ItemId) {
    return TArray<FName>();
}

UPalFunnelCharacterManager* UPalUtility::GetFunnelCharacterManager(const UObject* WorldContextObject) {
    return NULL;
}

bool UPalUtility::GetFoliageInstanceIdByISMIndex(const UObject* WorldContextObject, UPrimitiveComponent* FoliageComponent, int32 InstanceIndex, FPalFoliageInstanceId& OutInstanceId) {
    return false;
}

FVector UPalUtility::GetFloorLocationByActor(AActor* TargetActor) {
    return FVector{};
}

bool UPalUtility::GetFloorHitResultByLocation(AActor* TargetActor, FVector TargetLocation, float SearchDistance, FHitResult& OutResult) {
    return false;
}

FVector UPalUtility::GetFloorHitLocationByLocation(AActor* TargetActor, FVector TargetLocation) {
    return FVector{};
}

FVector UPalUtility::GetFloorHitLocationByActor(AActor* TargetActor) {
    return FVector{};
}

UPalFishingSystem* UPalUtility::GetFishingSystem(const UObject* WorldContextObject) {
    return NULL;
}

FString UPalUtility::GetFirstLine(const FString& SourceString) {
    return TEXT("");
}

UPalExpDatabase* UPalUtility::GetExpDatabase(const UObject* WorldContextObject) {
    return NULL;
}

FVector UPalUtility::GetExclamationMarkLocation(const APalCharacter* TargetCharacter) {
    return FVector{};
}

UPalEventNotifySystem* UPalUtility::GetEventNotifySystem(const UObject* WorldContextObject) {
    return NULL;
}

FString UPalUtility::GetEuraBaseURL(const UObject* WorldContextObject) {
    return TEXT("");
}

TEnumAsByte<ECollisionChannel> UPalUtility::GetEngineCollisionChannelByPalTraceType(EPalTraceTypeQuery Type) {
    return ECC_WorldStatic;
}

TEnumAsByte<ECollisionChannel> UPalUtility::GetEngineCollisionChannelByPalObjectType(EPalObjectTypeQuery Type) {
    return ECC_WorldStatic;
}

TEnumAsByte<ECollisionChannel> UPalUtility::GetEngineCollisionChannel(EPalObjectTypeQuery channnel) {
    return ECC_WorldStatic;
}

TArray<APalCharacter*> UPalUtility::GetEnemiesByLocation2D(const UObject* WorldContextObject, FVector Location, APalCharacter* myCharacter, float minDistance, float MaxDistance, float minHeight, float maxHeight) {
    return TArray<APalCharacter*>();
}

TArray<APalCharacter*> UPalUtility::GetEnemiesByLocation(const UObject* WorldContextObject, FVector Location, APalCharacter* myCharacter, float minDistance, float MaxDistance) {
    return TArray<APalCharacter*>();
}

float UPalUtility::GetElementMultiplay(const UObject* WorldContextObject, EPalElementType AttackElementType, EPalElementType defenceTypeA, EPalElementType defenceTypeB) {
    return 0.0f;
}

EHumanBone UPalUtility::GetEHumanBoneFromBoneName(FName BoneName) {
    return EHumanBone::Pelvis;
}

void UPalUtility::GetDLSSFGSpec(int32& OutGeneratedFramesMin, int32& OutGeneratedFramesMax) {
}

UPalDistributeTickManager* UPalUtility::GetDistributeTickManager(const UObject* WorldContextObject) {
    return NULL;
}

FString UPalUtility::GetDisplayVersion(const UObject* WorldContextObject) {
    return TEXT("");
}

int32 UPalUtility::GetDip_Safe(const UObject* WorldContextObject, EPalDipType Type) {
    return 0;
}

UPalPlayerDataPalDimensionStorage* UPalUtility::GetDimensionStorageDataByPlayerUID(const UObject* WorldContextObject, FGuid PlayerUId) {
    return NULL;
}

UPalDimensionLockerControlSubsystem* UPalUtility::GetDimensionLockerControlSubsystem(const UObject* WorldContextObject) {
    return NULL;
}

FVector UPalUtility::GetDiffVelocity(AActor* A, AActor* B) {
    return FVector{};
}

UObject* UPalUtility::GetDefaultObjectByBlueprint(UObject* bp) {
    return NULL;
}

UObject* UPalUtility::GetDefaultObject(UClass* ObjectClass) {
    return NULL;
}

int32 UPalUtility::GetDebugEnemySpawnCountForBot(const UObject* WorldContextObject) {
    return 0;
}

int32 UPalUtility::GetDebugBotBaseCampWorkerCount(const UObject* WorldContextObject) {
    return 0;
}

FName UPalUtility::GetDebugBotBaseCampMode(const UObject* WorldContextObject) {
    return NAME_None;
}

int32 UPalUtility::GetDebugBotBaseCampBuildDelay(const UObject* WorldContextObject) {
    return 0;
}

UPalDeathPenaltyManager* UPalUtility::GetDeathPenaltyManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalDeadBodyManager* UPalUtility::GetDeadBodyManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalDeadBodyDespawnSubsystem* UPalUtility::GetDeadBodyDespawnSubsystem(const UObject* WorldContextObject) {
    return NULL;
}

UPalDatabaseCharacterParameter* UPalUtility::GetDatabaseCharacterParameter(const UObject* WorldContextObject) {
    return NULL;
}

float UPalUtility::GetDamageRandomRate(const UObject* WorldContextObject) {
    return 0.0f;
}

UPalDamagePopUpManager* UPalUtility::GetDamagePopUpManager(const UObject* WorldContextObject) {
    return NULL;
}

EPalWorkSuitability UPalUtility::GetCurrentWorkSuitability(APalCharacter* Character) {
    return EPalWorkSuitability::None;
}

ECommonInputType UPalUtility::GetCurrentInputType(const UObject* WorldContextObject) {
    return ECommonInputType::MouseAndKeyboard;
}

UPalCoopSkillSearchSystem* UPalUtility::GetCoopSkillSearchSystem(const UObject* WorldContextObject) {
    return NULL;
}

AController* UPalUtility::GetController(const UObject* WorldContextObject, AActor* Actor) {
    return NULL;
}

UPalCloudSaveManager* UPalUtility::GetCloudSaveManager(const UObject* WorldContextObject) {
    return NULL;
}

bool UPalUtility::GetClipboard(FString& String) {
    return false;
}

UClass* UPalUtility::GetClassFromBlueprintAsset(const FAssetData& Asset) {
    return NULL;
}

float UPalUtility::GetCharacterRadius(const AActor* Actor) {
    return 0.0f;
}

UPalCharacterParameterStorageSubsystem* UPalUtility::GetCharacterParameterStorageSubsystem(const UObject* WorldContextObject) {
    return NULL;
}

UPalCharacterManager* UPalUtility::GetCharacterManager(const UObject* WorldContextObject) {
    return NULL;
}

bool UPalUtility::GetCharacterMakeInfoFromLocalPlayer(const UObject* WorldContextObject, FPalPlayerDataCharacterMakeInfo& OutMakeInfo) {
    return false;
}

UPalCharacterImportanceManager* UPalUtility::GetCharacterImportanceManager(const UObject* WorldContextObject) {
    return NULL;
}

FName UPalUtility::GetCharacterIDReplacedName(FName originalID) {
    return NAME_None;
}

FName UPalUtility::GetCharacterIDFromTribeID(const EPalTribeID TribeId) {
    return NAME_None;
}

FName UPalUtility::GetCharacterIDFromCharacter(const APalCharacter* Character) {
    return NAME_None;
}

FName UPalUtility::GetCharacterDefaultRootCollisionProfile(AActor* Character) {
    return NAME_None;
}

UPalCharacterContainerManager* UPalUtility::GetCharacterContainerManager(const UObject* WorldContextObject) {
    return NULL;
}

void UPalUtility::GetCharacterApartFromPlayer(const UObject* WorldContextObject, TArray<APalCharacter*>& OutCharacters) {
}

float UPalUtility::GetCameraMosaicInterval() {
    return 0.0f;
}

void UPalUtility::GetCalculatedCaptureRate(const UObject* WorldContextObject, float baseRate, TArray<float>& outCalculatedRateArray) {
}

float UPalUtility::GetCachedRootRadius(const AActor* Actor) {
    return 0.0f;
}

float UPalUtility::GetCachedHalfHeight(const AActor* Actor) {
    return 0.0f;
}

UProjectileMovementComponent* UPalUtility::GetBulletProjectileComponent(const TSubclassOf<APalBullet>& BulletClass) {
    return NULL;
}

UPalBulletCreator* UPalUtility::GetBulletCreator(const UObject* WorldContextObject) {
    return NULL;
}

UPalBossBattleManager* UPalUtility::GetBossBattleManager(const UObject* WorldContextObject) {
    return NULL;
}

FName UPalUtility::GetBoneNameFromEHumanBone(EHumanBone humanBone) {
    return NAME_None;
}

EPalBodyPartsType UPalUtility::GetBodyPartsType(const UActorComponent* Component) {
    return EPalBodyPartsType::Weak;
}

FTransform UPalUtility::GetBodyLocation(AActor* Character, EPalBodyLocationType bodyLocationType) {
    return FTransform{};
}

UPalBattleManager* UPalUtility::GetBattleManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalBaseCampManager* UPalUtility::GetBaseCampManager(const UObject* WorldContextObject) {
    return NULL;
}

UPalAudioSettingSystem* UPalUtility::GetAudioSettingSystem(const UObject* WorldContextObject) {
    return NULL;
}

FVector UPalUtility::GetAttackTargetLocation(const AActor* Attacker, const AActor* TargetActor, bool bUseAttackerOverride) {
    return FVector{};
}

bool UPalUtility::GetAttachInformationByBodyLocation(AActor* Character, EPalBodyLocationType bodyLocationType, USceneComponent*& AttachComponent, FName& attachBoneName, FTransform& attachRelativeTransform) {
    return false;
}

bool UPalUtility::GetAssetUserDataOfClass(const UObject* WorldContextObject, UObject* TargetObject, TSubclassOf<UAssetUserData> InUserDataClass, UAssetUserData*& OutUserData) {
    return false;
}

UPalAssetStreamableManager* UPalUtility::GetAssetStreamableManager(const UObject* WorldContextObject) {
    return NULL;
}

bool UPalUtility::GetArrivableLocation(UObject* WorldContextObject, const FVector& StartLocation, const FVector& TargetLocation, const float OffsetZUp, const float OffsetZUnder, EPalTraceTypeQuery TraceTypeQuery, const float Range, FVector& OutLocation, float& OutDistance, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType) {
    return false;
}

UPalArenaWorldSubsystem* UPalUtility::GetArenaWorldSubsystem(const UObject* WorldContextObject) {
    return NULL;
}

float UPalUtility::GetArenaDamgeRate(const AActor* Attacker, const AActor* Defender) {
    return 0.0f;
}

FString UPalUtility::GetAPIBaseURL(const UObject* WorldContextObject) {
    return TEXT("");
}

UAnimationAsset* UPalUtility::GetAnimationAssetFromSkeletalMesh(USkeletalMeshComponent* InComponent) {
    return NULL;
}

TArray<UPalIndividualCharacterHandle*> UPalUtility::GetAllSameGuildPlayerIndividualHandles(const UObject* WorldContextObject, const FGuid& PlayerUId, bool IsIgnoreDead) {
    return TArray<UPalIndividualCharacterHandle*>();
}

void UPalUtility::GetAllPlayerStates(const UObject* WorldContextObject, TArray<APalPlayerState*>& OutPlayerStates) {
}

void UPalUtility::GetAllPlayers(const UObject* WorldContextObject, TArray<APalPlayerCharacter*>& OutPlayers) {
}

void UPalUtility::GetAllPlayerCharacters(const UObject* WorldContextObject, TArray<APalCharacter*>& OutPlayers) {
}

void UPalUtility::GetAllControlledCharacters(const UObject* WorldContextObject, TArray<APalCharacter*>& OutCharacters) {
}

FName UPalUtility::GetAkComponentAttachName(AActor* Character) {
    return NAME_None;
}

FString UPalUtility::GetAdminPasswordForCmdline(const UObject* WorldContextObject) {
    return TEXT("");
}

FString UPalUtility::GetAdEffectBaseURL(const UObject* WorldContextObject) {
    return TEXT("");
}

FQuat UPalUtility::GetActorQuat(const AActor* SourceActor) {
    return FQuat{};
}

void UPalUtility::GetActorByGrid(UObject* WorldContextObject, TSubclassOf<AActor> actorClass, FVector2D minPoint, FVector2D maxPoint, int32 gridXMax, int32 gridYMax, int32 gridXNum, int32 gridYNum, TArray<AActor*>& OutActors) {
}

TArray<FPalKeyAction> UPalUtility::GetActionsByKey(const UObject* WorldContextObject, FKey Key) {
    return TArray<FPalKeyAction>();
}

void UPalUtility::GeneralTurnToCharacterSocket_WithMovementRotationSpeed(AActor* TurnActor, const APalCharacter* GoalDirectionActor, FName SocketName, float DeltaTime) {
}

void UPalUtility::GeneralTurnToActor_WithMovementRotationSpeed(AActor* TurnActor, const AActor* GoalDirectionActor, float DeltaTime) {
}

void UPalUtility::GeneralTurnToActor(AActor* TurnActor, const AActor* TargetActor, float LerpSpeed, float DeltaTime) {
}

void UPalUtility::GeneralTurnLinearToActor(AActor* TurnActor, const AActor* TargetActor, float LerpSpeed, float DeltaTime) {
}

void UPalUtility::GeneralTurnLinear(AActor* TurnActor, FVector GoalDirection, float AngleDegreeSpeed, float DeltaTime) {
}

void UPalUtility::GeneralTurn_WithMovementRotationSpeed(AActor* TurnActor, FVector GoalDirection, float DeltaTime) {
}

void UPalUtility::GeneralTurn(AActor* TurnActor, FVector GoalDirection, float LerpSpeed, float DeltaTime) {
}

void UPalUtility::GeneralPitch(AActor* TurnActor, float GoalPitch, float LerpSpeed, float DeltaTime, float MaxPitchAbs) {
}

APalCharacter* UPalUtility::FindRiderByRidingActor(const AActor* RidingActor) {
    return NULL;
}

APalCharacter* UPalUtility::FindOwnerPalCharacter(const UObject* startObject) {
    return NULL;
}

AActor* UPalUtility::FindOwnerActor(const UObject* startObject) {
    return NULL;
}

APalCharacter* UPalUtility::FindNearestTargetableCharacterToReticle(APalPlayerCharacter* Player, float MaxRange, float InFrontDegree, bool bIncludeNonHostile) {
    return NULL;
}

AActor* UPalUtility::FindHomingTarget_ForPlayer(APalPlayerCharacter* Player, float MinRange, float MaxRange, float InFrontDegree, FPalFindEnemyOption InOption) {
    return NULL;
}

AActor* UPalUtility::FindClosestActorToReticle(APalPlayerCharacter* Player, const TArray<AActor*>& Actors) {
    return NULL;
}

FString UPalUtility::EpicLocaleToCultureName(const UObject* WorldContextObject, const FString& EpicLocale) {
    return TEXT("");
}

FText UPalUtility::EnumToLocalizedText(const UObject* WorldContextObject, const FString& EnumStr, const EPalLocalizeTextCategory TextCategory, const FString& TextIdPrefix) {
    return FText::GetEmpty();
}

void UPalUtility::EmitSoundForAIListener(FName SoundFName, AActor* EmitterCharacter, FVector EmitLocation, float VolumeRate) {
}

void UPalUtility::Editor_AddCharacterToImportanceManager(APalCharacter* Character) {
}

void UPalUtility::DropItem_FromEnemyDeath(const AActor* EnemyActor, const AActor* LastAttacker) {
}

void UPalUtility::DropCharactersCircularly_ServerInternal(const UObject* WorldContextObject, const TArray<UPalIndividualCharacterHandle*>& IndividualHandles, const FVector& Location, const FPalDropCharacterExtraParameter ExtraParameter) {
}

void UPalUtility::DropCharacterSaveParametersCircularly_ServerInternal(const UObject* WorldContextObject, const TArray<FPalDropCharacterSaveParameterInfo>& CharacterSaveParameterInfos, const FVector& Location, const FPalDropCharacterExtraParameter ExtraParameter) {
}

void UPalUtility::DropCharacterSaveParameter_ServerInternal(const UObject* WorldContextObject, const FPalInstanceID& IndividualId, const FPalIndividualCharacterSaveParameter& CharacterSaveParameter, const FVector& Location, const FPalDropCharacterExtraParameter ExtraParameter) {
}

void UPalUtility::DropCharacter_ServerInternal(const UObject* WorldContextObject, const FPalInstanceID& IndividualId, FVector DropLocation, const FGuid& RequestPlayerUId, const bool bPickableAnyone, bool CreateLocation) {
}

void UPalUtility::DisableStaticSkeletalMeshEvaluation(USkeletalMeshComponent* Mesh) {
}

FGuid UPalUtility::DialogWithParameter(const UObject* WorldContextObject, UPalDialogParameterDialog* Parameter) {
    return FGuid{};
}

FGuid UPalUtility::Dialog(const UObject* WorldContextObject, const FText Message, const EPalDialogType DialogType, FPalDialogBoolCallback Callback, const bool bNegativeDefault) {
    return FGuid{};
}

void UPalUtility::DestroyActorIncludingAttachedActors(AActor* Actor) {
}

void UPalUtility::DeleteServerPassword(const UObject* WorldContextObject, const FString& ServerGUID) {
}

void UPalUtility::Debug_ApplyPlayAsClientTestAreaPreset(const UObject* WorldContextObject) {
}

void UPalUtility::DeactivateNiagaraImmediate(UNiagaraComponent* NiagaraComponent) {
}

FVector UPalUtility::CutVectorByLength(FVector Vector, float Length) {
    return FVector{};
}

FVector UPalUtility::CutVectorByAngle(FVector Target, FVector BaseAxis, float maxAngleDegree) {
    return FVector{};
}

void UPalUtility::CreateUNKO(APalCharacter* Character, int32 Count) {
}

UAnimMontage* UPalUtility::CreateAnimMontageByBlendSpace(UBlendSpace* BlendSpace, FName SlotNodeName, float BlendInTime, float BlendOutTime, float InPlayRate, int32 LoopCount, FVector targetPosition) {
    return NULL;
}

TEnumAsByte<ETraceTypeQuery> UPalUtility::ConvertToTraceTypeQuery(EPalTraceTypeQuery Type) {
    return TraceTypeQuery1;
}

TEnumAsByte<EPhysicalSurface> UPalUtility::ConvertToPhysicalSurface(EPalPhysicalSurface Type) {
    return SurfaceType_Default;
}

TEnumAsByte<EObjectTypeQuery> UPalUtility::ConvertToObjectTypeQuery(EPalObjectTypeQuery Type) {
    return ObjectTypeQuery1;
}

FString UPalUtility::Convert_PalInstanceIDToString(FPalInstanceID ID) {
    return TEXT("");
}

bool UPalUtility::ContainsOnlyIn(const TArray<UObject*> SourceArray, const TArray<UObject*> TargetElms, UObject* Target) {
    return false;
}

bool UPalUtility::ContainsAny(const TArray<UObject*> SourceArray, const TArray<UObject*> FindElms) {
    return false;
}

bool UPalUtility::ClipboardCopy(const FString& String) {
    return false;
}

void UPalUtility::ClearOverrideMaterials(USkeletalMeshComponent* TargetSkeletalMesh) {
}

void UPalUtility::ClearCharacterRagdoll(APalCharacter* Character) {
}

void UPalUtility::ChangeDefaultLandMovementModeForWalking(APalCharacter* Character) {
}

void UPalUtility::CapsuleOverlapActorsWithRotation(UObject* WorldContextObject, const FVector Start, const FVector End, float Radius, float HalfHeight, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<AActor*>& OutActors, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime) {
}

bool UPalUtility::CanUseTargetWorkSuitabilityRankUp(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter, const UPalStaticItemDataBase* Item) {
    return false;
}

bool UPalUtility::CanUseTargetReviveItem(const UObject* WorldContextObject, const UPalIndividualCharacterParameter* IndividualParameter, const UPalStaticItemDataBase* Item) {
    return false;
}

bool UPalUtility::CanUseTargetRankUp(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter, const UPalStaticItemDataBase* Item) {
    return false;
}

bool UPalUtility::CanUseTargetPalExpItem(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter, const UPalStaticItemDataBase* Item) {
    return false;
}

bool UPalUtility::CanUseTargetMedicine(const UObject* WorldContextObject, const UPalIndividualCharacterParameter* IndividualParameter, const UPalStaticItemDataBase* Item) {
    return false;
}

bool UPalUtility::CanUseTargetGainFriendshipPoint(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter, const UPalStaticItemDataBase* Item) {
    return false;
}

bool UPalUtility::CanUsePalAwakeningItem(const UObject* WorldContextObject, UPalIndividualCharacterParameter* IndividualParameter, const UPalStaticItemDataBase* Item) {
    return false;
}

bool UPalUtility::CanSpawnDashEffect(AActor* dashActor) {
    return false;
}

bool UPalUtility::CanSendGameInviteOnXbox(const UObject* WorldContextObject) {
    return false;
}

bool UPalUtility::CanNooseTrap(AActor* Actor) {
    return false;
}

bool UPalUtility::CanFlyCharacter(const AActor* Character) {
    return false;
}

bool UPalUtility::CanAdjustLocationToFloorFromCDO(UObject* WorldContext, TSubclassOf<AActor> InClass, FVector InLocation, float UpOffset, FVector& OutLocation, bool ShortRayLength) {
    return false;
}

bool UPalUtility::CanAdjustActorToWaterSurfaceForWakeupFromRagdoll(AActor* TargetActor, float WaterTraceDistance, FVector& OutLocation) {
    return false;
}

bool UPalUtility::CanAdjustActorToFloorFromPenetration(AActor* TargetActor, FVector CheckLocation, float PenetrationRecoveryTraceDistance, FVector& OutLocation) {
    return false;
}

bool UPalUtility::CanAdjustActorToFloorAtLocation(AActor* TargetActor, FVector InLocation, float UpOffset, FVector& OutLocation, bool ShortRayLength, bool PriorityWater, bool onlyCheckWater) {
    return false;
}

bool UPalUtility::CanAdjustActorToFloor(AActor* TargetActor, float UpOffset, FVector& OutLocation, bool ShortRayLength, bool PriorityWater, bool onlyCheckWater) {
    return false;
}

bool UPalUtility::CanActivateTrapForPvP(AActor* HitActor, APalBuildObject* BuildObject) {
    return false;
}

bool UPalUtility::CalculateLaunchVelocity(FVector StartPoint, FVector EndPoint, float Time, float Gravity, FVector& OutInitialVelocity) {
    return false;
}

void UPalUtility::CalcSceneComponentBounds(TArray<USceneComponent*> SceneComps, FBox& OutBounds) {
}

FRotator UPalUtility::CalcRotationGeneralTurnLinear(const FVector& InForwardDirection, const FVector& InRightDirection, const float CurrentYaw, const FVector& InGoalDirection, float AngleDegreeSpeed, float DeltaTime, const float YawRate) {
    return FRotator{};
}

int32 UPalUtility::CalcRemainBattleTime(FDateTime TimeLimit) {
    return 0;
}

FTimespan UPalUtility::CalcRealTimeDifferenceToNow(const UObject* WorldContextObject, FDateTime OriginalDate, FTimespan Offset) {
    return FTimespan{};
}

int32 UPalUtility::CalcNPCWeaponDamage(const APalWeaponBase* Weapon) {
    return 0;
}

int32 UPalUtility::CalcDamageCharacter(const FPalDamageInfo& DamageInfo, const AActor* Defender, const FPalCalcCharacterDamageInfo& CharacterDamageInfo, FPalCalculatedDamageInfo& OutCalculatedDamageInfo) {
    return 0;
}

int32 UPalUtility::CalcDamage(const FPalDamageInfo& DamageInfo, const AActor* Defender, FPalCalculatedDamageInfo& OutCalculatedDamageInfo) {
    return 0;
}

float UPalUtility::CalcCaptureRateByStatus(const AActor* TargetPal) {
    return 0.0f;
}

FVector UPalUtility::CalcBlowVelocity(EPalBlowVelocityOwner VelocityType, const AActor* Attacker, const USceneComponent* HitComponent, FVector HitLocation, const AActor* Defender, FVector NativeVelocity) {
    return FVector{};
}

FVector UPalUtility::CalcActorLocationByCachedLocation(const AActor* Actor) {
    return FVector{};
}

bool UPalUtility::BoxOvelapLimitVolume(const UObject* WorldContextObject, EPalLimitVolumeFlag LimitVolumeFlag, const FVector BoxPos, FVector BoxExtent, const FQuat& Rot) {
    return false;
}

void UPalUtility::ApplyGuildColorForCharacter(FLinearColor Color, APalCharacter* Character) {
}

float UPalUtility::AngleBetweenVector(FVector A, FVector B, bool IsDegree) {
    return 0.0f;
}

float UPalUtility::Angle180from360Degree(float Degree) {
    return 0.0f;
}

void UPalUtility::AlertWithCallback(const UObject* WorldContextObject, const FText Message, FPalDialogBoolCallback Callback) {
}

void UPalUtility::Alert(const UObject* WorldContextObject, const FText Message) {
}

AActor* UPalUtility::AdjustActorToFloor(AActor* TargetActor, float UpOffset, bool ShortRayLength, bool PriorityWater, bool onlyCheckWater) {
    return NULL;
}

void UPalUtility::AddImpulseToSeparatedRagdollBodies(APalCharacter* TargetCharacter, FVector Impulse, float ImpulseScale, bool bApplyMassScale) {
}

void UPalUtility::AddForceWithMassScale(APalCharacter* TargetCharacter, FVector Force, FName BoneName, bool IsImplus) {
}

void UPalUtility::AddDownForceAllRigidBody(APalCharacter* TargetCharacter, float Rate) {
}


