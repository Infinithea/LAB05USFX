
#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoRapido.generated.h"

UCLASS(Blueprintable)
class EXHIMIDO_API AEnemigoRapido : public AEnemigo
{
	GENERATED_BODY()

public:
	AEnemigoRapido();

	// Funciones específicas del rápido
	virtual void Atacar() override;
	virtual void Mover() override;
};
