// Fill out your copyright notice in the Description page of Project Settings.

#include "ETCamion.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AETCamion::AETCamion()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cylinder.Shape_Cylinder'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor(0.55f, 0.28f, 0.08f, 1.0f));
    }

    VelocidadMovimiento = 100.0f;
    SetActorScale3D(FVector(1.2f, 0.8f, 0.8f));
}

void AETCamion::BeginPlay()
{
    Super::BeginPlay();
}