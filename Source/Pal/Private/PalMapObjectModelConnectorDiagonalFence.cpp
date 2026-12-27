#include "PalMapObjectModelConnectorDiagonalFence.h"
#include "Net/UnrealNetwork.h"

UPalMapObjectModelConnectorDiagonalFence::UPalMapObjectModelConnectorDiagonalFence() {
}

void UPalMapObjectModelConnectorDiagonalFence::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPalMapObjectModelConnectorDiagonalFence, DownConnectInfo);
}


