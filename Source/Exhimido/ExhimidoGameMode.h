#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Enemigo.h"
#include "EnemigoMelee.h"
#include "EnemigoRapido.h"
#include "EnemigoRango.h"
#include "ExhimidoGameMode.generated.h"

UCLASS()
class EXHIMIDO_API AExhimidoGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AExhimidoGameMode();

	virtual void BeginPlay() override;

	// Spawnear enemigos cerca del jugador
	void SpawnearEnemigosCercanos();
	// ExhimidoGameMode.h
	float AlturaSpawn;
	float DistanciaEntreEnemigos;
protected:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
	FVector PlayerSpawnLocation = FVector(0.f, 0.f, 300.f); // Altura 100 por ejemplo

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
	FRotator PlayerSpawnRotation = FRotator::ZeroRotator;

protected:
	UPROPERTY()
	TArray<AEnemigo*> EnemigosActivos;

	UPROPERTY()
	APawn* PlayerPawn;

	// Funciones para crear cada tipo
	AEnemigoMelee* CrearMelee(const FVector& Pos);
	AEnemigoRapido* CrearRapido(const FVector& Pos);
	AEnemigoRango* CrearRango(const FVector& Pos);
};
