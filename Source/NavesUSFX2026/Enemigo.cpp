#include "Enemigo.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"

AEnemigo::AEnemigo()
{
    PrimaryActorTick.bCanEverTick = true;

    // Evitar autodestrucción por tiempo
    InitialLifeSpan = 0.0f;

    MallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigo"));
    RootComponent = MallaEnemigo;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Torus.Shape_Torus'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object);
    }
}

void AEnemigo::BeginPlay()
{
    Super::BeginPlay();
    CargarRuta();
}

void AEnemigo::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    Mover(DeltaTime);
}

void AEnemigo::CargarRuta()
{
    PosicionInicial = GetActorLocation();
    PuntosRuta.Empty();

    PuntosRuta.Add(PosicionInicial);

    for (int32 i = 0; i < 10; i++)
    {
        float X = FMath::RandRange(WorldLimitesMin.X, WorldLimitesMax.X);
        float Y = FMath::RandRange(WorldLimitesMin.Y, WorldLimitesMax.Y);
        FVector NuevoPuntoRuta(X, Y, PosicionInicial.Z);
        PuntosRuta.Add(NuevoPuntoRuta);
    }

    IndicePuntoRutaActual = 1;
}

void AEnemigo::Mover(float DeltaTime)
{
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
    }
    else if (PuntosRuta.Num() > 1)
    {
        FVector UbicacionActual = GetActorLocation();
        FVector UbicacionDestino = PuntosRuta[IndicePuntoRutaActual];
        float Distancia = FVector::Dist(UbicacionActual, UbicacionDestino);

        if (Distancia <= Tolerancia)
        {
            IndicePuntoRutaActual++;
            if (IndicePuntoRutaActual >= PuntosRuta.Num())
            {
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
}

void AEnemigo::MoverHacia(const FVector& Destino)
{
    bMovimientoAutonomo = false;
    PosicionDestinoGameMode = Destino;
}

void AEnemigo::DestruirEnemigo()
{
    OnEnemigoDestruido.Broadcast();
    Destroy();
}