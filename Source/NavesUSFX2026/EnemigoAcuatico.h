#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoAcuatico.generated.h"

UCLASS()
class NAVESUSFX2026_API AEnemigoAcuatico : public AEnemigo
{
    GENERATED_BODY()

public:
    AEnemigoAcuatico();

    UPROPERTY(EditAnywhere, Category = "Acuatico")
        float ProfundidadAgua = 50.0f;

protected:
    virtual void BeginPlay() override;
    virtual void CargarRuta() override;
};