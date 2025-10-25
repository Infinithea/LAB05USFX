// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoRango.generated.h"


UCLASS(BlueprintType, Blueprintable)
class EXHIMIDO_API AEnemigoRango : public AEnemigo
{
	GENERATED_BODY()

public:
	AEnemigoRango();

	// Funciones específicas del rango
	virtual void Atacar() override;
	virtual void Mover() override;
};
