// Fill out your copyright notice in the Description page of Project Settings.

#include "ETSoldado.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AETSoldado::AETSoldado()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_NarrowCapsule.Shape_NarrowCapsule'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor(0.6f, 0.3f, 0.1f, 1.0f));
    }

    VelocidadMovimiento = 120.0f;
    SetActorScale3D(FVector(0.5f, 0.5f, 0.6f));
}

void AETSoldado::BeginPlay()
{
    Super::BeginPlay();
}