// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "PersonajeCaminante.generated.h"

class ABloqueEscenario;
class AGestorCaminos;

UCLASS()
class NAVESUSFX2026_API APersonajeCaminante : public APawn
{
    GENERATED_BODY()

public:
    APersonajeCaminante();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Movimiento")
        float VelocidadMovimiento = 500.0f;

    UFUNCTION(BlueprintCallable, Category = "Movimiento")
        void MoverADestino(ABloqueEscenario* Destino);

    UFUNCTION(BlueprintCallable, Category = "Movimiento")
        void MoverACoordenadas(int X, int Y);

protected:
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

private:
    UPROPERTY()
        AGestorCaminos* GestorCaminos;

    TArray<ABloqueEscenario*> CaminoActual;
    int IndiceCaminoActual;
    FVector PosicionDestino;
    bool bMoviendo;

    void MoverHaciaDestino(float DeltaTime);
    void SiguienteBloque();
    ABloqueEscenario* ObtenerBloqueActual();

    UPROPERTY(VisibleAnywhere)
        class UStaticMeshComponent* MallaPersonaje;
};