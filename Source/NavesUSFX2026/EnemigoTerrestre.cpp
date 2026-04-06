#include "EnemigoTerrestre.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AEnemigoTerrestre::AEnemigoTerrestre()
{
    PrimaryActorTick.bCanEverTick = true;
    InitialLifeSpan = 0.0f;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor(0.6f, 0.3f, 0.1f, 1.0f));
    }

    VelocidadMovimiento = 150.0f;
    bMovimientoAutonomo = true;
}

void AEnemigoTerrestre::BeginPlay()
{
    Super::BeginPlay();

    // Piso a Z=110
    FVector Posicion = GetActorLocation();
    SetActorLocation(FVector(Posicion.X, Posicion.Y, 110.0f));

    CargarRuta();
}

void AEnemigoTerrestre::CargarRuta()
{
    PosicionInicial = GetActorLocation();
    PuntosRuta.Empty();

    PuntosRuta.Add(PosicionInicial);

    for (int32 i = 0; i < 10; i++)
    {
        float NuevaX = PosicionInicial.X;
        float NuevaY = PosicionInicial.Y;

        if (i % 2 == 0)
        {
            NuevaX = FMath::RandRange(WorldLimitesMin.X, WorldLimitesMax.X);
            NuevaY = PosicionInicial.Y;
        }
        else
        {
            NuevaX = PosicionInicial.X;
            NuevaY = FMath::RandRange(WorldLimitesMin.Y, WorldLimitesMax.Y);
        }

        FVector NuevoPuntoRuta(NuevaX, NuevaY, PosicionInicial.Z);
        PuntosRuta.Add(NuevoPuntoRuta);
    }

    IndicePuntoRutaActual = 1;
}