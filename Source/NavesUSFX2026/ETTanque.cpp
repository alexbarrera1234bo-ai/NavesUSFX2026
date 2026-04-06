// Fill out your copyright notice in the Description page of Project Settings.

#include "ETTanque.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AETTanque::AETTanque()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor(0.5f, 0.25f, 0.05f, 1.0f));
    }

    VelocidadMovimiento = 60.0f;
    SetActorScale3D(FVector(1.5f, 1.5f, 1.2f));
}

void AETTanque::BeginPlay()
{
    Super::BeginPlay();
}