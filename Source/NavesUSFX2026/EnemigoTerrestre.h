#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoTerrestre.generated.h"

UCLASS()
class NAVESUSFX2026_API AEnemigoTerrestre : public AEnemigo
{
    GENERATED_BODY()

public:
    AEnemigoTerrestre();

protected:
    virtual void BeginPlay() override;
    virtual void CargarRuta() override;
};