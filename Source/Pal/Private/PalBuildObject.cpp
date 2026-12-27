#include "PalBuildObject.h"
#include "Net/UnrealNetwork.h"
#include "PalBuildObjectVisualControlComponent.h"

APalBuildObject::APalBuildObject(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InstallStrategy = EPalBuildObjectInstallStrategy::Normal;
    this->InstallStrategyClass = NULL;
    this->InstallCapacitySlopeAngle = -1.00f;
    this->InstallCapacitySinkRateByHeight = -1.00f;
    this->InstallWaterSurfaceSinkDepth = 0.00f;
    this->InstallNeighborRotationZOffset = 0.00f;
    this->DefaultMobility = EComponentMobility::Static;
    this->VisualCtrl = CreateDefaultSubobject<UPalBuildObjectVisualControlComponent>(TEXT("VisualController"));
    this->OverlapCheckCollision = NULL;
    this->SnapCheckBoxCollision = NULL;
    this->OverlapChecker = NULL;
    this->MainMesh = NULL;
    this->bPlayBuildCompleteFX = true;
    this->bNotConstructConnectorInGame = false;
    this->CurrentState = EPalBuildObjectState::Init;
    this->WorldHUDDisplayRange = 0.00f;
    this->buildProgressHUDDisplayRange = 0.00f;
    this->BuildCompleteSEOverride = NULL;
    this->BuildProgressVisualRate = 0.00f;
    this->bDismantleTargetInLocal = false;
    this->bReplaceOverlapCheck = false;
    this->bReceivedBroadcastPaintChanged = false;
    this->bExistsArrowInSimulatingTransform = false;
}

void APalBuildObject::PlayBuildCompleteFX_ToALL_Implementation() {
}

void APalBuildObject::OnUpdateHP(UPalMapObjectModel* DamagedModel) {
}

void APalBuildObject::OnUpdateBuildWorkAmount(UPalWorkProgress* WorkProgress) {
}

void APalBuildObject::OnTriggerInteractBuilding(AActor* OtherActor, EPalInteractiveObjectIndicatorType IndicatorType) {
}

void APalBuildObject::OnTickRepairCompleteAnimation() {
}

void APalBuildObject::OnTickBuildCompleteAnimation() {
}

void APalBuildObject::OnStartTriggerInteractBuilding(AActor* OtherActor, EPalInteractiveObjectIndicatorType IndicatorType) {
}

void APalBuildObject::OnStartSimulation_Implementation() {
}

void APalBuildObject::OnSetPaintInMapObjectModel(UPalMapObjectModel* Model, UPalMapObjectModelPaint* Paint) {
}

void APalBuildObject::OnRep_CurrentState() {
}

void APalBuildObject::OnRep_BuildProgressVisualRate() {
}


void APalBuildObject::OnFinishBuildWork_ServerInternal(UPalBuildProcess* BuildProcess) {
}

void APalBuildObject::OnEndTriggerInteractBuilding(AActor* OtherActor, EPalInteractiveObjectIndicatorType IndicatorType) {
}

void APalBuildObject::OnDamage(UPalMapObjectModel* DamagedModel, const FPalDamageInfo& DamageInfo) {
}

void APalBuildObject::OnBeginInteractBuilding(AActor* OtherActor, TScriptInterface<IPalInteractiveObjectComponentInterface> InteractiveObject) {
}


bool APalBuildObject::IsAvailable() const {
    return false;
}


void APalBuildObject::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APalBuildObject, BuildObjectId);
    DOREPLIFETIME(APalBuildObject, CurrentState);
    DOREPLIFETIME(APalBuildObject, BuildProgressVisualRate);
}


