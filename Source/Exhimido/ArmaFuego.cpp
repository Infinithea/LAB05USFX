#include "ArmaFuego.h"
#include "Engine/Engine.h"

void AArmaFuego::Fire()
{
    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Red, TEXT("Disparaste Arma Fuego"));
    }
}
