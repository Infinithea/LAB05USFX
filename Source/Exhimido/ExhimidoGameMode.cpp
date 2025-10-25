#include "ExhimidoGameMode.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/World.h"

AExhimidoGameMode::AExhimidoGameMode()
{
	// Asignar Pawn de primera persona
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/FirstPersonCPP/Blueprints/FirstPersonCharacter"));
	if (PlayerPawnBPClass.Class != nullptr)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}

	AlturaSpawn = 200.f;
	DistanciaEntreEnemigos = 300.f;

}

void AExhimidoGameMode::BeginPlay()
{
	Super::BeginPlay();
	// Obtener jugador
	PlayerPawn = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);
	if (PlayerPawn)
	{
		// Colocar al jugador en la posición designada
		PlayerPawn->SetActorLocation(PlayerSpawnLocation);
		PlayerPawn->SetActorRotation(PlayerSpawnRotation);
	}

	// Spawnear enemigos cerca del jugador
	SpawnearEnemigosCercanos();
	// Obtener jugador
	PlayerPawn = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);

	// Spawnear enemigos cerca
	SpawnearEnemigosCercanos();
}

void AExhimidoGameMode::SpawnearEnemigosCercanos()
{
	if (!PlayerPawn) return;

	FVector PosJugador = PlayerPawn->GetActorLocation();

	// Distancia de spawn
	float Radio = 500.f;

	// Spawn algunos enemigos
	EnemigosActivos.Add(CrearMelee(PosJugador + FVector(Radio, 0, 0)));
	EnemigosActivos.Add(CrearRapido(PosJugador + FVector(-Radio, 0, 0)));
	EnemigosActivos.Add(CrearRango(PosJugador + FVector(0, Radio, 0)));
}

AEnemigoMelee* AExhimidoGameMode::CrearMelee(const FVector& Pos)
{
	if (!GetWorld()) return nullptr;
	AEnemigoMelee* Enemigo = GetWorld()->SpawnActor<AEnemigoMelee>(AEnemigoMelee::StaticClass(), Pos, FRotator::ZeroRotator);
	return Enemigo;
}

AEnemigoRapido* AExhimidoGameMode::CrearRapido(const FVector& Pos)
{
	if (!GetWorld()) return nullptr;
	AEnemigoRapido* Enemigo = GetWorld()->SpawnActor<AEnemigoRapido>(AEnemigoRapido::StaticClass(), Pos, FRotator::ZeroRotator);
	return Enemigo;
}

AEnemigoRango* AExhimidoGameMode::CrearRango(const FVector& Pos)
{
	if (!GetWorld()) return nullptr;
	AEnemigoRango* Enemigo = GetWorld()->SpawnActor<AEnemigoRango>(AEnemigoRango::StaticClass(), Pos, FRotator::ZeroRotator);
	return Enemigo;
}
