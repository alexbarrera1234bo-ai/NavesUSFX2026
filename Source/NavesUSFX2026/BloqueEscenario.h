// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "BloqueEscenario.generated.h"

UENUM(BlueprintType)
enum class ETipoBloque : uint8 {
    Suelo UMETA(DisplayName = "Suelo"),
    Edificio UMETA(DisplayName = "Edificio")
};

UCLASS()
class NAVESUSFX2026_API ABloqueEscenario : public AActor
{
    GENERATED_BODY()

public:
    ABloqueEscenario();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Config")
        ETipoBloque TipoBloque;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Config")
        int CostoMovimiento = 1;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Config")
        bool bEsTransitable = true;

    int IndiceX;
    int IndiceY;

    void Inicializar(int X, int Y, ETipoBloque Tipo);

    UPROPERTY(VisibleAnywhere)
        class UStaticMeshComponent* MallaComponente;

protected:
    virtual void BeginPlay() override;
};