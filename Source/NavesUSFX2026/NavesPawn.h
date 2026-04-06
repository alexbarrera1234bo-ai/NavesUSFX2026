#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "NavesPawn.generated.h"

UCLASS(Blueprintable)
class NAVESUSFX2026_API ANavesPawn : public APawn
{
    GENERATED_BODY()

public:
    ANavesPawn();

    UPROPERTY(VisibleAnywhere)
        class UStaticMeshComponent* ShipMeshComponent;

    UPROPERTY(VisibleAnywhere)
        class UCameraComponent* CameraComponent;

    UPROPERTY(VisibleAnywhere)
        class USpringArmComponent* CameraBoom;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Gameplay")
        float MoveSpeed = 1000.0f;

    UPROPERTY(EditAnywhere, Category = "Gameplay")
        float FireRate = 0.1f;

    virtual void Tick(float DeltaSeconds) override;
    virtual void SetupPlayerInputComponent(class UInputComponent* InputComponent) override;

    void FireShot();
    void ShotTimerExpired();

    static const FName MoveForwardBinding;
    static const FName MoveRightBinding;
    static const FName FireBinding;

private:
    uint32 bCanFire : 1;
    FTimerHandle TimerHandle_ShotTimerExpired;
};