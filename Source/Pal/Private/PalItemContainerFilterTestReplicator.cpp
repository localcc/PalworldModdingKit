#include "PalItemContainerFilterTestReplicator.h"
#include "Net/UnrealNetwork.h"

APalItemContainerFilterTestReplicator::APalItemContainerFilterTestReplicator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Container = NULL;
}

void APalItemContainerFilterTestReplicator::RequestSetFilter_Implementation(EPalItemContainerFilterMode ActiveMode, FName CategoryFilterName, FName IndividualItemStaticId, bool bEnableSettings) {
}

void APalItemContainerFilterTestReplicator::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APalItemContainerFilterTestReplicator, TestInstanceId);
    DOREPLIFETIME(APalItemContainerFilterTestReplicator, ManagerContainerId);
    DOREPLIFETIME(APalItemContainerFilterTestReplicator, Container);
}


