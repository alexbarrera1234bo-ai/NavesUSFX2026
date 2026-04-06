// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ListaTemplate.h"
#include "BloqueEscenario.h"
#include "GestorCaminos.generated.h"

UCLASS()
class NAVESUSFX2026_API AGestorCaminos : public AActor
{
    GENERATED_BODY()

public:
    AGestorCaminos();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Config")
        int AnchoGrilla = 10;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Config")
        int AltoGrilla = 10;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Config")
        TSubclassOf<ABloqueEscenario> ClaseBloque;

    UFUNCTION(BlueprintCallable, Category = "Escenario")
        void GenerarEscenario();

    UFUNCTION(BlueprintCallable, Category = "Caminos")
        TArray<ABloqueEscenario*> EncontrarCamino(ABloqueEscenario* Inicio, ABloqueEscenario* Meta);

    UFUNCTION(BlueprintCallable, Category = "Escenario")
        ABloqueEscenario* ObtenerBloque(int X, int Y);

protected:
    virtual void BeginPlay() override;

private:
    // Usar TArray para evitar errores de memoria
    TArray<TArray<ABloqueEscenario*>> Grilla;

    TArray<ABloqueEscenario*> ObtenerVecinos(ABloqueEscenario* Bloque);
    int CalcularHeuristica(ABloqueEscenario* Actual, ABloqueEscenario* Meta);
    void LiberarGrilla();

    // Demostrar que TListaTemplate existe
    TListaTemplate<int> ListaDemo;
};