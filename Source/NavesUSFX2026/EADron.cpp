// Fill out your copyright notice in the Description page of Project Settings.

#include "EADron.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AEADron::AEADron()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Sphere.Shape_Sphere'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor::Red);
    }

    VelocidadMovimiento = 180.0f;
    AlturaVuelo = 400.0f;  // 50 más que padre (350) + 50
    SetActorScale3D(FVector(0.6f, 0.6f, 0.6f));
}

void AEADron::BeginPlay()
{
    Super::BeginPlay();
}