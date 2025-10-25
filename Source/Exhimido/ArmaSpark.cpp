#include "ArmaSpark.h"
#include "Engine/Engine.h"

void AArmaSpark::Fire()
{
    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Blue, TEXT("Disparaste Arma Spark"));
    }
}
