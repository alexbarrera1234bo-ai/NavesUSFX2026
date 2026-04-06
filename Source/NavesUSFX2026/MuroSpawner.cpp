#include "MuroSpawner.h"
#include "MuroBase.h"
#include "MuroDeslizante.h"
#include "MuroFantasma.h"
#include "MuroDivisible.h"
#include "Engine/World.h"

AMuroSpawner::AMuroSpawner()
{
    PrimaryActorTick.bCanEverTick = false;
}

void AMuroSpawner::BeginPlay()
{
    Super::BeginPlay();
    GenerarBorde();
    GenerarLaberinto();
}

void AMuroSpawner::GenerarBorde()
{
    UWorld* World = GetWorld();
    if (!World) return;

    float TamanoMapa = 2000.0f;
    float Mitad = TamanoMapa / 2.0f;
    float EspaciadoBorde = 180.0f;
    int32 Contador = 0;

    // Borde Superior
    for (float x = -Mitad; x <= Mitad; x += EspaciadoBorde)
    {
        FVector Posicion = FVector(x, Mitad, AlturaMuros);
        World->SpawnActor<AMuroBase>(AMuroBase::StaticClass(), Posicion, FRotator::ZeroRotator);
        Contador++;
    }

    // Borde Inferior
    for (float x = -Mitad; x <= Mitad; x += EspaciadoBorde)
    {
        FVector Posicion = FVector(x, -Mitad, AlturaMuros);
        World->SpawnActor<AMuroBase>(AMuroBase::StaticClass(), Posicion, FRotator::ZeroRotator);
        Contador++;
    }

    // Borde Izquierdo
    for (float y = -Mitad + EspaciadoBorde; y <= Mitad - EspaciadoBorde; y += EspaciadoBorde)
    {
        FVector Posicion = FVector(-Mitad, y, AlturaMuros);
        World->SpawnActor<AMuroBase>(AMuroBase::StaticClass(), Posicion, FRotator::ZeroRotator);
        Contador++;
    }

    // Borde Derecho
    for (float y = -Mitad + EspaciadoBorde; y <= Mitad - EspaciadoBorde; y += EspaciadoBorde)
    {
        FVector Posicion = FVector(Mitad, y, AlturaMuros);
        World->SpawnActor<AMuroBase>(AMuroBase::StaticClass(), Posicion, FRotator::ZeroRotator);
        Contador++;
    }

    UE_LOG(LogTemp, Warning, TEXT("Borde del mapa generado - %d muros"), Contador);
}

void AMuroSpawner::GenerarLaberinto()
{
    UWorld* World = GetWorld();
    if (!World) return;

    float InicioX = -(Filas * Espaciado) / 2.0f;
    float InicioY = -(Columnas * Espaciado) / 2.0f;
    int32 TotalMurosGenerados = 0;

    for (int32 i = 0; i < Filas; i++)
    {
        for (int32 j = 0; j < Columnas; j++)
        {
            int32 Random = FMath::RandRange(0, 100);

            if (Random < PorcentajeMuros)
            {
                bool esBorde = (i == 0 || i == Filas - 1 || j == 0 || j == Columnas - 1);

                if (!esBorde)
                {
                    float PosX = InicioX + (i * Espaciado);
                    float PosY = InicioY + (j * Espaciado);
                    FVector Posicion = FVector(PosX, PosY, AlturaMuros);

                    TSubclassOf<AMuroBase> TipoMuro = ObtenerTipoMuroAleatorio();
                    World->SpawnActor<AMuroBase>(TipoMuro, Posicion, FRotator::ZeroRotator);
                    TotalMurosGenerados++;
                }
            }
        }
    }

    UE_LOG(LogTemp, Warning, TEXT("Laberinto generado - %d muros especiales"), TotalMurosGenerados);
    UE_LOG(LogTemp, Warning, TEXT("TOTAL MUROS: %d"), TotalMurosGenerados + 4 * (2000 / 180));
}

TSubclassOf<AMuroBase> AMuroSpawner::ObtenerTipoMuroAleatorio()
{
    int32 Tipo = FMath::RandRange(0, 2);

    if (Tipo == 0) return AMuroDeslizante::StaticClass();
    if (Tipo == 1) return AMuroFantasma::StaticClass();
    return AMuroDivisible::StaticClass();
}