#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EnemigoDona.generated.h"

UCLASS()
class NAVESUSFX2026_API AEnemigoDona : public AActor
{
    GENERATED_BODY()

public:
    AEnemigoDona();

    UPROPERTY(VisibleAnywhere)
        class UStaticMeshComponent* MallaEnemigo;

    UPROPERTY(EditAnywhere, Category = "Movimiento")
        float VelocidadMovimiento = 200.0f;

    UPROPERTY(EditAnywhere, Category = "Limites")
        FVector WorldLimitesMin = FVector(-2000, -2000, 0);

    UPROPERTY(EditAnywhere, Category = "Limites")
        FVector WorldLimitesMax = FVector(2000, 2000, 0);

    UPROPERTY(EditAnywhere, Category = "Movimiento")
        float Tolerancia = 50.0f;

    UPROPERTY(EditAnywhere, Category = "Movimiento")
        bool bMovimientoAutonomo = true;

    UPROPERTY(EditAnywhere, Category = "Movimiento")
        FVector PosicionDestinoGameMode;

    void GenerarNuevosPuntosRuta();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

private:
    TArray<FVector> PuntosRuta;
    int32 IndicePuntoRutaActual = 0;
    FVector PosicionInicial;
};