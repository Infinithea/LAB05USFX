#include "Arma.h"
#include "Engine/Engine.h"

AArma::AArma()
{
    PrimaryActorTick.bCanEverTick = false;
}

void AArma::Fire()
{
    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::White, TEXT("No se ha disparado ninguna arma"));
    }
}
