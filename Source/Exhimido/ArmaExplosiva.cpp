#include "ArmaExplosiva.h"
#include "Engine/Engine.h"

void AArmaExplosiva::Fire()
{
    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Orange, TEXT("Disparaste Arma Explosiva"));
    }
}
