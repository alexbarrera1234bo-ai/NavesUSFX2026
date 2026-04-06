#include "MuroFantasma.h"
#include "NavesPawn.h"
#include "TimerManager.h"

AMuroFantasma::AMuroFantasma()
{
    PrimaryActorTick.bCanEverTick = false;
    TiempoVisible = 3.0f;
    TiempoInvisible = 2.0f;
}

void AMuroFantasma::BeginPlay()
{
    Super::BeginPlay();
    GetWorldTimerManager().SetTimer(TimerHandle, this, &AMuroFantasma::Ciclo, TiempoVisible, false);
}

void AMuroFantasma::Ciclo()
{
    if (bEstaActivo)
    {
        Desaparecer();
        GetWorldTimerManager().SetTimer(TimerHandle, this, &AMuroFantasma::Ciclo, TiempoInvisible, false);
    }
    else
    {
        Aparecer();
        GetWorldTimerManager().SetTimer(TimerHandle, this, &AMuroFantasma::Ciclo, TiempoVisible, false);
    }
}

void AMuroFantasma::Aparecer()
{
    bEstaActivo = true;
    SetActorHiddenInGame(false);
    SetActorEnableCollision(true);
}

void AMuroFantasma::Desaparecer()
{
    bEstaActivo = false;
    SetActorHiddenInGame(true);
    SetActorEnableCollision(false);
}

void AMuroFantasma::Interactuar(ANavesPawn* Nave)
{
    if (bEstaActivo)
    {
        UE_LOG(LogTemp, Warning, TEXT("MuroFantasma - Tocado"));
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("MuroFantasma - Atravesado"));
    }
}