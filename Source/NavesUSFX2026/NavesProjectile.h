#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NavesProjectile.generated.h"

class UProjectileMovementComponent;
class UStaticMeshComponent;

UCLASS()
class NAVESUSFX2026_API ANavesProjectile : public AActor
{
    GENERATED_BODY()

public:
    ANavesProjectile();

    UPROPERTY(VisibleAnywhere)
        UStaticMeshComponent* ProjectileMesh;

    UPROPERTY(VisibleAnywhere)
        class UProjectileMovementComponent* ProjectileMovement;

    UFUNCTION()
        void OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
};