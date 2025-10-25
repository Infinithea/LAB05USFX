#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Arma.generated.h"

UCLASS()
class AArma : public AActor
{
    GENERATED_BODY()

public:
    AArma();

    // Función virtual para disparar
    virtual void Fire();
};
