#pragma once

#include "CoreMinimal.h"
#include "Arma.h"
#include "ArmaSpark.generated.h"

UCLASS()
class AArmaSpark : public AArma
{
    GENERATED_BODY()

public:
    virtual void Fire() override;
};
