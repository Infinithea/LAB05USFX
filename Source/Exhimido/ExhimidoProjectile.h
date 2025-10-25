// Copyright Epic Games

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ExhimidoProjectile.generated.h"

class USphereComponent;
class UProjectileMovementComponent;
class UParticleSystemComponent;

UCLASS(config = Game)
class AExhimidoProjectile : public AActor
{
    GENERATED_BODY()

public:
    AExhimidoProjectile();

    // Seleccionar qué partícula usar
    void SetParticleEffect(int32 Index);

protected:
    // Colisión
    UPROPERTY(VisibleDefaultsOnly, Category = Projectile)
    USphereComponent* CollisionComp;

    // Movimiento
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = Movement)
    UProjectileMovementComponent* ProjectileMovement;

    // Sistema de partículas
    UPROPERTY(VisibleAnywhere, Category = "Particles")
    UParticleSystemComponent* ParticleSystem;

    // Opciones de partículas
    UPROPERTY(EditDefaultsOnly, Category = "Particles")
    TArray<UParticleSystem*> ParticleOptions;

    // Índice seleccionado (-1 = nada al inicio)
    int32 SelectedParticleIndex;
public:
    float VelocidadDisparo;
    // Cuando golpea algo
    UFUNCTION()
    void OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
};
