#include "EnemigoDona.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"

AEnemigoDona::AEnemigoDona()
{
    PrimaryActorTick.bCanEverTick = true;

    MallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigo"));
    RootComponent = MallaEnemigo;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Torus.Shape_Torus'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }
}

void AEnemigoDona::BeginPlay()
{
    Super::BeginPlay();

    PosicionInicial = GetActorLocation();
    GenerarNuevosPuntosRuta();
    IndicePuntoRutaActual = 0;
}

void AEnemigoDona::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if (!bMovimientoAutonomo)
    {
        FVector PosicionActual = GetActorLocation();
        float Distancia = FVector::Dist(PosicionActual, PosicionDestinoGameMode);

        if (Distancia > Tolerancia)
        {
            FVector Direccion = (PosicionDestinoGameMode - PosicionActual).GetSafeNormal();
            FVector NuevaUbicacion = PosicionActual + (Direccion * VelocidadMovimiento * DeltaTime);
            SetActorLocation(NuevaUbicacion);
        }
        return;
    }

    if (PuntosRuta.Num() == 0)
    {
        GenerarNuevosPuntosRuta();
        IndicePuntoRutaActual = 0;
    }

    FVector UbicacionActual = GetActorLocation();
    FVector UbicacionDestino = PuntosRuta[IndicePuntoRutaActual];
    float Distancia = FVector::Dist(UbicacionActual, UbicacionDestino);

    if (Distancia <= Tolerancia)
    {
        IndicePuntoRutaActual++;
        if (IndicePuntoRutaActual >= PuntosRuta.Num())
        {
            GenerarNuevosPuntosRuta();
            IndicePuntoRutaActual = 0;
        }
    }
    else
    {
        FVector Direccion = (UbicacionDestino - UbicacionActual).GetSafeNormal();
        FVector NuevaUbicacion = UbicacionActual + (Direccion * VelocidadMovimiento * DeltaTime);
        SetActorLocation(NuevaUbicacion);
    }
}

void AEnemigoDona::GenerarNuevosPuntosRuta()
{
    PuntosRuta.Empty();

    for (int32 i = 0; i < 8; i++)
    {
        float X = FMath::RandRange(WorldLimitesMin.X, WorldLimitesMax.X);
        float Y = FMath::RandRange(WorldLimitesMin.Y, WorldLimitesMax.Y);
        FVector NuevoPunto(X, Y, PosicionInicial.Z);
        PuntosRuta.Add(NuevoPunto);
    }
}