// Fill out your copyright notice in the Description page of Project Settings.

#include "EAHelicoptero.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AEAHelicoptero::AEAHelicoptero()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cylinder.Shape_Cylinder'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor::Red);
    }

    VelocidadMovimiento = 280.0f;
    AlturaVuelo = 450.0f;  // Padre (350) + 100
    SetActorScale3D(FVector(1.2f, 1.2f, 1.2f));
}

void AEAHelicoptero::BeginPlay()
{
    Super::BeginPlay();
}