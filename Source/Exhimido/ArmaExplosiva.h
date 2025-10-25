#pragma once

#include "CoreMinimal.h"
#include "Arma.h"
#include "ArmaExplosiva.generated.h"

UCLASS()
class AArmaExplosiva : public AArma
{
    GENERATED_BODY()

public:
    virtual void Fire() override;
};
