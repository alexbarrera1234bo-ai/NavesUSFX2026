#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EnemigoH.generated.h"

class AEnemigoDona;

UCLASS()
class NAVESUSFX2026_API AEnemigoH : public AActor
{
    GENERATED_BODY()

public:
    AEnemigoH();

    UPROPERTY(VisibleAnywhere)
        class UStaticMeshComponent* MallaEnemigo;

    void DividirEnNaves();
    void FormarNavesEnH();
    void VolverMovimientoAleatorio();

protected:
    virtual void BeginPlay() override;

private:
    TArray<AEnemigoDona*> NavesGeneradas;
    FTimerHandle TimerCiclo;
    APawn* PlayerPawn;

    float TiempoCaminando = 10.0f;
    float TiempoEnH = 20.0f;
    float RadioDivision = 300.0f;
    int32 CantidadNaves = 20;  // 20 naves
    bool bEnH = false;

    void AlternarEstado();
};