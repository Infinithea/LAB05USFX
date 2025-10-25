#pragma once

#include "CoreMinimal.h"
#include "Arma.h"
#include "ArmaFuego.generated.h"

UCLASS()
class AArmaFuego : public AArma
{
    GENERATED_BODY()

public:
    virtual void Fire() override;
};
