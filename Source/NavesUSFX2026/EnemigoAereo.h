#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoAereo.generated.h"

UCLASS()
class NAVESUSFX2026_API AEnemigoAereo : public AEnemigo
{
    GENERATED_BODY()

public:
    AEnemigoAereo();

    UPROPERTY(EditAnywhere, Category = "Aereo")
        float AlturaVuelo = 350.0f;

    void SetAlturaVuelo(float NuevaAltura);

protected:
    virtual void BeginPlay() override;
    virtual void CargarRuta() override;
};