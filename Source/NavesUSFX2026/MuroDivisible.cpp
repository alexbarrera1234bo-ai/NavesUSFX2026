#include "MuroDivisible.h"
#include "MuroDeslizante.h"
#include "NavesPawn.h"
#include "Engine/World.h"
#include "TimerManager.h"

AMuroDivisible::AMuroDivisible()
{
    PrimaryActorTick.bCanEverTick = false;
    TiempoParaDividir = 4.0f;
    bDividido = false;
}

void AMuroDivisible::BeginPlay()
{
    Super::BeginPlay();
    GetWorldTimerManager().SetTimer(TimerHandle, this, &AMuroDivisible::Dividir, TiempoParaDividir, false);
}

void AMuroDivisible::Dividir()
{
    if (bDividido) return;
    bDividido = true;

    UWorld* World = GetWorld();
    if (!World) return;

    FVector PosActual = GetActorLocation();

    TArray<FVector> Offsets = {
        FVector(120, 120, 0),
        FVector(120, -120, 0),
        FVector(-120, 120, 0),
        FVector(-120, -120, 0)
    };

    for (FVector Offset : Offsets)
    {
        AMuroDeslizante* Fragmento = World->SpawnActor<AMuroDeslizante>(AMuroDeslizante::StaticClass(), PosActual + Offset, FRotator::ZeroRotator);
        if (Fragmento)
        {
            Fragmento->SetActorScale3D(FVector(1.0f, 1.0f, 1.0f));
            Fragmento->SetDireccionAleatoria();
        }
    }

    Destroy();
}

void AMuroDivisible::Interactuar(ANavesPawn* Nave)
{
    UE_LOG(LogTemp, Warning, TEXT("MuroDivisible - Tocado"));
}