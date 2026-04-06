#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Enemigo.generated.h"

UCLASS()
class NAVESUSFX2026_API AEnemigo : public AActor
{
    GENERATED_BODY()

public:
    AEnemigo();

    UPROPERTY(VisibleAnywhere)
        class UStaticMeshComponent* MallaEnemigo;

    UPROPERTY(EditAnywhere, Category = "Movimiento")
        float VelocidadMovimiento = 100.0f;

    UPROPERTY(EditAnywhere, Category = "Limites")
        FVector WorldLimitesMin = FVector(-1500, -1500, 0);

    UPROPERTY(EditAnywhere, Category = "Limites")
        FVector WorldLimitesMax = FVector(1500, 1500, 0);

    TArray<FVector> PuntosRuta;
    int32 IndicePuntoRutaActual = 0;
    FVector PosicionInicial;
    float Tolerancia = 50.0f;
    float TiempoAcumulado = 0.0f;

    UPROPERTY(EditAnywhere, Category = "Movimiento")
        bool bMovimientoAutonomo = true;

    UPROPERTY(EditAnywhere, Category = "Movimiento")
        FVector PosicionDestinoGameMode;

    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnEnemigoDestruido);
    FOnEnemigoDestruido OnEnemigoDestruido;

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;
    void Mover(float DeltaTime);
    virtual void CargarRuta();
    void DestruirEnemigo();
    void MoverHacia(const FVector& Destino);
};