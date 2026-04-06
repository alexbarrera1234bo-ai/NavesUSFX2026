// Fill out your copyright notice in the Description page of Project Settings.

#include "EABarco.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AEABarco::AEABarco()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor::Blue);
    }

    VelocidadMovimiento = 150.0f;

    // Barco más grande (4x en largo)
    SetActorScale3D(FVector(4.0f, 2.0f, 1.2f));
}

void AEABarco::BeginPlay()
{
    Super::BeginPlay();

    FVector Posicion = GetActorLocation();
    SetActorLocation(FVector(Posicion.X, Posicion.Y, 110.0f));
}