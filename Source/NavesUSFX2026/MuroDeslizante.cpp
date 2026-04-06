#include "MuroDeslizante.h"
#include "NavesPawn.h"

AMuroDeslizante::AMuroDeslizante()
{
    PrimaryActorTick.bCanEverTick = true;
    VelocidadMovimiento = 200.0f;
    DistanciaMaxima = 400.0f;
}

void AMuroDeslizante::BeginPlay()
{
    Super::BeginPlay();
    PosicionInicial = GetActorLocation();
    ConfigurarLimites();
    SetDireccionAleatoria();
}

void AMuroDeslizante::ConfigurarLimites()
{
    LimiteInferior = PosicionInicial - FVector(DistanciaMaxima, DistanciaMaxima, 0);
    LimiteSuperior = PosicionInicial + FVector(DistanciaMaxima, DistanciaMaxima, 190.0f);
    LimiteInferior.Z = 110.0f;
    LimiteSuperior.Z = 300.0f;
}

void AMuroDeslizante::SetDireccionAleatoria()
{
    int32 Tipo = FMath::RandRange(0, 2);

    switch (Tipo)
    {
    case 0:
        DireccionMovimiento = FVector(1, 0, 0);
        break;
    case 1:
        DireccionMovimiento = FVector(0, 1, 0);
        break;
    case 2:
        DireccionMovimiento = FVector(0, 0, 1);
        break;
    }
}

void AMuroDeslizante::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    if (!bEstaActivo) return;

    FVector NuevaPosicion = GetActorLocation() + DireccionMovimiento * VelocidadMovimiento * DeltaTime;

    if (DireccionMovimiento.X != 0)
    {
        if (NuevaPosicion.X > LimiteSuperior.X || NuevaPosicion.X < LimiteInferior.X)
        {
            DireccionMovimiento.X = -DireccionMovimiento.X;
            NuevaPosicion.X = FMath::Clamp(NuevaPosicion.X, LimiteInferior.X, LimiteSuperior.X);
        }
    }

    if (DireccionMovimiento.Y != 0)
    {
        if (NuevaPosicion.Y > LimiteSuperior.Y || NuevaPosicion.Y < LimiteInferior.Y)
        {
            DireccionMovimiento.Y = -DireccionMovimiento.Y;
            NuevaPosicion.Y = FMath::Clamp(NuevaPosicion.Y, LimiteInferior.Y, LimiteSuperior.Y);
        }
    }

    if (DireccionMovimiento.Z != 0)
    {
        if (NuevaPosicion.Z > LimiteSuperior.Z || NuevaPosicion.Z < LimiteInferior.Z)
        {
            DireccionMovimiento.Z = -DireccionMovimiento.Z;
            NuevaPosicion.Z = FMath::Clamp(NuevaPosicion.Z, LimiteInferior.Z, LimiteSuperior.Z);
        }
    }

    SetActorLocation(NuevaPosicion);
}

void AMuroDeslizante::Interactuar(ANavesPawn* Nave)
{
    UE_LOG(LogTemp, Warning, TEXT("MuroDeslizante - Bloquea el paso"));
}
