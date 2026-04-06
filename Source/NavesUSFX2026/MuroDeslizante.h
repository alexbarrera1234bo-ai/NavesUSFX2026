#pragma once

#include "CoreMinimal.h"
#include "MuroBase.h"
#include "MuroDeslizante.generated.h"

UCLASS()
class NAVESUSFX2026_API AMuroDeslizante : public AMuroBase
{
    GENERATED_BODY()

public:
    AMuroDeslizante();

protected:
    UPROPERTY(EditAnywhere, Category = "Movimiento")
        float VelocidadMovimiento;

    UPROPERTY(EditAnywhere, Category = "Movimiento")
        float DistanciaMaxima;

    FVector DireccionMovimiento;
    FVector PosicionInicial;
    FVector LimiteInferior;
    FVector LimiteSuperior;

public:
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;
    virtual void Interactuar(class ANavesPawn* Nave) override;

    void SetDireccionAleatoria();
    void ConfigurarLimites();
};