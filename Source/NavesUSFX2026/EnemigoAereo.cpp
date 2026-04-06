#include "EnemigoAereo.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstanceDynamic.h"

AEnemigoAereo::AEnemigoAereo()
{
    PrimaryActorTick.bCanEverTick = true;
    InitialLifeSpan = 0.0f;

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

    VelocidadMovimiento = 250.0f;
    AlturaVuelo = 500.0f;  // Volando alto
    bMovimientoAutonomo = true;
}

void AEnemigoAereo::BeginPlay()
{
    Super::BeginPlay();

    // Volar alto
    FVector Posicion = GetActorLocation();
    SetActorLocation(FVector(Posicion.X, Posicion.Y, AlturaVuelo));

    CargarRuta();
}

void AEnemigoAereo::SetAlturaVuelo(float NuevaAltura)
{
    AlturaVuelo = NuevaAltura;
    FVector Posicion = GetActorLocation();
    SetActorLocation(FVector(Posicion.X, Posicion.Y, AlturaVuelo));
}

void AEnemigoAereo::CargarRuta()
{
    PosicionInicial = GetActorLocation();
    PuntosRuta.Empty();

    PuntosRuta.Add(PosicionInicial);

    for (int32 i = 0; i < 10; i++)
    {
        float DireccionX = (FMath::RandBool() ? 1 : -1);
        float DireccionY = (FMath::RandBool() ? 1 : -1);

        float NuevaX = PosicionInicial.X + (DireccionX * FMath::RandRange(200, 800));
        float NuevaY = PosicionInicial.Y + (DireccionY * FMath::RandRange(200, 800));

        NuevaX = FMath::Clamp(NuevaX, WorldLimitesMin.X, WorldLimitesMax.X);
        NuevaY = FMath::Clamp(NuevaY, WorldLimitesMin.Y, WorldLimitesMax.Y);

        FVector NuevoPuntoRuta(NuevaX, NuevaY, AlturaVuelo);
        PuntosRuta.Add(NuevoPuntoRuta);
    }

    IndicePuntoRutaActual = 1;
}