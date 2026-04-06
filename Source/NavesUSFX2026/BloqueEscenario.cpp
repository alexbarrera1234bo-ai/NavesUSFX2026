// Fill out your copyright notice in the Description page of Project Settings.

#include "BloqueEscenario.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

ABloqueEscenario::ABloqueEscenario()
{
    PrimaryActorTick.bCanEverTick = false;

    MallaComponente = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Malla"));
    RootComponent = MallaComponente;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> CuboMesh(TEXT("/Engine/BasicShapes/Cube"));

    if (CuboMesh.Succeeded())
    {
        MallaComponente->SetStaticMesh(CuboMesh.Object);
    }

    // Grosor por defecto 0.3 para suelo
    MallaComponente->SetWorldScale3D(FVector(1.0f, 1.0f, 0.3f));

    TipoBloque = ETipoBloque::Suelo;
    CostoMovimiento = 1;
    bEsTransitable = true;
    IndiceX = 0;
    IndiceY = 0;
}

void ABloqueEscenario::Inicializar(int X, int Y, ETipoBloque Tipo)
{
    IndiceX = X;
    IndiceY = Y;
    TipoBloque = Tipo;

    // Alturas aumentadas 30 unidades
    float AlturaSuelo = 140.2f;      // Antes: 110.2
    float AlturaEdificio = 140.5f;   // Antes: 110.5

    UMaterialInstanceDynamic* Material = MallaComponente->CreateAndSetMaterialInstanceDynamic(0);

    if (Tipo == ETipoBloque::Edificio)
    {
        bEsTransitable = false;
        CostoMovimiento = 0;
        // Edificio: altura 4
        MallaComponente->SetWorldScale3D(FVector(1.0f, 1.0f, 4.0f));
        SetActorLocation(FVector(X * 100.0f, Y * 100.0f, AlturaEdificio));

        if (Material)
        {
            // Color ROSADO para edificios
            Material->SetVectorParameterValue(TEXT("Color"), FLinearColor(1.0f, 0.5f, 0.8f, 1.0f));
        }
    }
    else
    {
        bEsTransitable = true;
        CostoMovimiento = 1;
        // Suelo: grosor 0.3
        MallaComponente->SetWorldScale3D(FVector(1.0f, 1.0f, 0.3f));
        SetActorLocation(FVector(X * 100.0f, Y * 100.0f, AlturaSuelo));

        if (Material)
        {
            // Color VERDE para el suelo
            Material->SetVectorParameterValue(TEXT("Color"), FLinearColor(0.0f, 0.6f, 0.0f, 1.0f));
        }
    }
}

void ABloqueEscenario::BeginPlay()
{
    Super::BeginPlay();
}