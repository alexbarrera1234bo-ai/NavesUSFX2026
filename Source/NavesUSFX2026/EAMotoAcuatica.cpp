// Fill out your copyright notice in the Description page of Project Settings.

#include "EAMotoAcuatica.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AEAMotoAcuatica::AEAMotoAcuatica()
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_NarrowCapsule.Shape_NarrowCapsule'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor(0.2f, 0.8f, 1.0f, 1.0f));
    }

    VelocidadMovimiento = 350.0f;

    // Moto acuática la más grande (5x)
    SetActorScale3D(FVector(5.0f, 2.5f, 2.0f));
}

void AEAMotoAcuatica::BeginPlay()
{
    Super::BeginPlay();

    FVector Posicion = GetActorLocation();
    SetActorLocation(FVector(Posicion.X, Posicion.Y, 110.0f));
}