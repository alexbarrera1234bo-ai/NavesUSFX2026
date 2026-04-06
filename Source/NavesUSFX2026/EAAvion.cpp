// Fill out your copyright notice in the Description page of Project Settings.

#include "EAAvion.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AEAAvion::AEAAvion()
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

    VelocidadMovimiento = 400.0f;
    AlturaVuelo = 500.0f;  // 50 más que helicóptero (450) + 50
    SetActorScale3D(FVector(2.0f, 2.0f, 1.5f));
}

void AEAAvion::BeginPlay()
{
    Super::BeginPlay();
}