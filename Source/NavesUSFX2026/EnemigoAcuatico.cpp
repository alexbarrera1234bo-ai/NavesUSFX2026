#include "EnemigoAcuatico.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AEnemigoAcuatico::AEnemigoAcuatico()
{
    PrimaryActorTick.bCanEverTick = true;
    InitialLifeSpan = 0.0f;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cone.Shape_Cone'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }

    UMaterialInstanceDynamic* MaterialDinamico = MallaEnemigo->CreateAndSetMaterialInstanceDynamic(0);
    if (MaterialDinamico)
    {
        MaterialDinamico->SetVectorParameterValue(TEXT("Color"), FLinearColor::Blue);
    }

    VelocidadMovimiento = 200.0f;
    bMovimientoAutonomo = true;
    SetActorScale3D(FVector(1.5f, 1.5f, 1.5f));
}

void AEnemigoAcuatico::BeginPlay()
{
    Super::BeginPlay();

    // Misma altura que los terrestres (110)
    FVector Posicion = GetActorLocation();
    SetActorLocation(FVector(Posicion.X, Posicion.Y, 110.0f));

    CargarRuta();
}

void AEnemigoAcuatico::CargarRuta()
{
    PosicionInicial = GetActorLocation();
    PuntosRuta.Empty();

    PuntosRuta.Add(PosicionInicial);

    for (int32 i = 0; i < 10; i++)
    {
        float NuevaX = PosicionInicial.X;
        float NuevaY = PosicionInicial.Y;

        float Desplazamiento = 200 + (i * 50);

        if (i % 2 == 0)
        {
            NuevaX = PosicionInicial.X + Desplazamiento;
            NuevaY = PosicionInicial.Y + Desplazamiento;
        }
        else
        {
            NuevaX = PosicionInicial.X - Desplazamiento;
            NuevaY = PosicionInicial.Y + Desplazamiento;
        }

        NuevaX = FMath::Clamp(NuevaX, WorldLimitesMin.X, WorldLimitesMax.X);
        NuevaY = FMath::Clamp(NuevaY, WorldLimitesMin.Y, WorldLimitesMax.Y);

        FVector NuevoPuntoRuta(NuevaX, NuevaY, PosicionInicial.Z);
        PuntosRuta.Add(NuevoPuntoRuta);
    }

    IndicePuntoRutaActual = 1;
}