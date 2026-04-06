#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MuroSpawner.generated.h"

UCLASS()
class NAVESUSFX2026_API AMuroSpawner : public AActor
{
    GENERATED_BODY()

public:
    AMuroSpawner();

protected:
    virtual void BeginPlay() override;

    UPROPERTY(EditAnywhere, Category = "Laberinto")
        int32 Filas = 8;

    UPROPERTY(EditAnywhere, Category = "Laberinto")
        int32 Columnas = 8;

    UPROPERTY(EditAnywhere, Category = "Laberinto")
        float Espaciado = 400.0f;

    UPROPERTY(EditAnywhere, Category = "Laberinto")
        float AlturaMuros = 120.0f;

    UPROPERTY(EditAnywhere, Category = "Laberinto")
        int32 PorcentajeMuros = 35;

    void GenerarLaberinto();
    void GenerarBorde();
    void GenerarMuroEnPosicion(FVector Posicion, TSubclassOf<class AMuroBase> TipoMuro);
    TSubclassOf<class AMuroBase> ObtenerTipoMuroAleatorio();
};
