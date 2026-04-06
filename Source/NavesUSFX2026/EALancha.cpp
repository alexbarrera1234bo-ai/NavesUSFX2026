// Fill out your copyright notice in the Description page of Project Settings.

#include "EALancha.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AEALancha::AEALancha()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cylinder.Shape_Cylinder'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor(0.3f, 0.6f, 1.0f, 1.0f));
    }

    VelocidadMovimiento = 280.0f;

    // Lancha más grande (3x)
    SetActorScale3D(FVector(3.0f, 1.5f, 1.0f));
}

void AEALancha::BeginPlay()
{
    Super::BeginPlay();

    FVector Posicion = GetActorLocation();
    SetActorLocation(FVector(Posicion.X, Posicion.Y, 110.0f));
}