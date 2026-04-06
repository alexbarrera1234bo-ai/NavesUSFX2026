// Fill out your copyright notice in the Description page of Project Settings.

#include "ETBlindado.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AETBlindado::AETBlindado()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor(0.4f, 0.2f, 0.05f, 1.0f));
    }

    VelocidadMovimiento = 80.0f;
    SetActorScale3D(FVector(1.3f, 1.3f, 1.0f));
}

void AETBlindado::BeginPlay()
{
    Super::BeginPlay();
}