// Copyright Epic Games

#include "ExhimidoProjectile.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Components/SphereComponent.h"
#include "Particles/ParticleSystemComponent.h"
#include "UObject/ConstructorHelpers.h"

AExhimidoProjectile::AExhimidoProjectile()
{
    // Colisión
    CollisionComp = CreateDefaultSubobject<USphereComponent>(TEXT("SphereComp"));
    CollisionComp->InitSphereRadius(5.0f);
    CollisionComp->BodyInstance.SetCollisionProfileName("Projectile");
    CollisionComp->OnComponentHit.AddDynamic(this, &AExhimidoProjectile::OnHit);
    RootComponent = CollisionComp;

    // Movimiento
    ProjectileMovement = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("ProjectileComp"));
    ProjectileMovement->UpdatedComponent = CollisionComp;
    ProjectileMovement->InitialSpeed = 3000.f;
    ProjectileMovement->MaxSpeed = 3000.f;
    ProjectileMovement->bRotationFollowsVelocity = true;
    ProjectileMovement->bShouldBounce = true;

    InitialLifeSpan = 3.0f;
    VelocidadDisparo = 1.0f;
    // Sistema de partículas
    ParticleSystem = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ParticleSystem"));
    ParticleSystem->SetupAttachment(RootComponent);
    ParticleSystem->bAutoActivate = false;     // ?? No se activa sola
    ParticleSystem->SetTemplate(nullptr);      // ?? Nada por defecto

    // Cargar partículas (StarterContent)
    static ConstructorHelpers::FObjectFinder<UParticleSystem> Particle1(TEXT("ParticleSystem'/Game/StarterContent/Particles/P_Explosion.P_Explosion'"));
    static ConstructorHelpers::FObjectFinder<UParticleSystem> Particle2(TEXT("ParticleSystem'/Game/StarterContent/Particles/P_Fire.P_Fire'"));
    static ConstructorHelpers::FObjectFinder<UParticleSystem> Particle3(TEXT("ParticleSystem'/Game/StarterContent/Particles/P_Sparks.P_Sparks'"));

    if (Particle1.Succeeded()) ParticleOptions.Add(Particle1.Object);
    if (Particle2.Succeeded()) ParticleOptions.Add(Particle2.Object);
    if (Particle3.Succeeded()) ParticleOptions.Add(Particle3.Object);

    // ?? Ninguna seleccionada al inicio
    SelectedParticleIndex = -1;
}

void AExhimidoProjectile::SetParticleEffect(int32 Index)
{
    if (ParticleOptions.IsValidIndex(Index))
    {
        // Apagar cualquier efecto previo
        ParticleSystem->DeactivateSystem();

        // Guardar y asignar el nuevo
        SelectedParticleIndex = Index;
        ParticleSystem->SetTemplate(ParticleOptions[Index]);

        // Activar el sistema
        ParticleSystem->ActivateSystem(true);

        UE_LOG(LogTemp, Warning, TEXT("Partícula %d activada"), Index);
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("Índice inválido: %d"), Index);
    }
}

void AExhimidoProjectile::OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit)
{
    if ((OtherActor != nullptr) && (OtherActor != this) && (OtherComp != nullptr) && OtherComp->IsSimulatingPhysics())
    {
        OtherComp->AddImpulseAtLocation(GetVelocity() * 100.0f, GetActorLocation());
        Destroy();
    }
}
