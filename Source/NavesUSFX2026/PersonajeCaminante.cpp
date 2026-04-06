// Fill out your copyright notice in the Description page of Project Settings.

#include "PersonajeCaminante.h"
#include "GestorCaminos.h"
#include "BloqueEscenario.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/World.h"

APersonajeCaminante::APersonajeCaminante()
{
    PrimaryActorTick.bCanEverTick = true;
    IndiceCaminoActual = 0;
    bMoviendo = false;

    MallaPersonaje = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaPersonaje"));
    RootComponent = MallaPersonaje;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("/Game/StarterContent/Shapes/Shape_Sphere.Shape_Sphere"));
    if (MallaAsset.Succeeded())
    {
        MallaPersonaje->SetStaticMesh(MallaAsset.Object);
    }

    SetActorScale3D(FVector(0.5f, 0.5f, 0.5f));
}

void APersonajeCaminante::BeginPlay()
{
    Super::BeginPlay();

    TArray<AActor*> Gestores;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), AGestorCaminos::StaticClass(), Gestores);
    if (Gestores.Num() > 0)
    {
        GestorCaminos = Cast<AGestorCaminos>(Gestores[0]);
        UE_LOG(LogTemp, Warning, TEXT("Personaje: Gestor de caminos encontrado"));

        SetActorLocation(FVector(0, 0, 230));

        FTimerHandle TimerHandle;
        GetWorldTimerManager().SetTimer(TimerHandle, [this]()
            {
                ABloqueEscenario* Destino = GestorCaminos->ObtenerBloque(8, 8);
                if (Destino)
                {
                    MoverADestino(Destino);
                }
            }, 2.0f, false);
    }
}

void APersonajeCaminante::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if (bMoviendo)
    {
        MoverHaciaDestino(DeltaTime);
    }
}

void APersonajeCaminante::MoverADestino(ABloqueEscenario* Destino)
{
    if (!GestorCaminos) return;

    ABloqueEscenario* Inicio = ObtenerBloqueActual();
    if (!Inicio || !Destino) return;

    TArray<ABloqueEscenario*> NuevoCamino = GestorCaminos->EncontrarCamino(Inicio, Destino);

    if (NuevoCamino.Num() > 0)
    {
        CaminoActual = NuevoCamino;
        IndiceCaminoActual = 1;
        SiguienteBloque();

        GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Green,
            FString::Printf(TEXT("Camino encontrado: %d pasos"), CaminoActual.Num()));
    }
    else
    {
        GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Red, TEXT("No hay camino"));
    }
}

void APersonajeCaminante::MoverACoordenadas(int X, int Y)
{
    if (!GestorCaminos) return;

    ABloqueEscenario* Destino = GestorCaminos->ObtenerBloque(X, Y);
    if (Destino)
    {
        MoverADestino(Destino);
    }
}

void APersonajeCaminante::SiguienteBloque()
{
    if (IndiceCaminoActual < CaminoActual.Num())
    {
        ABloqueEscenario* Siguiente = CaminoActual[IndiceCaminoActual];
        if (Siguiente)
        {
            PosicionDestino = Siguiente->GetActorLocation();
            bMoviendo = true;
            IndiceCaminoActual++;
        }
    }
    else
    {
        bMoviendo = false;
        CaminoActual.Empty();
        GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Green, TEXT("Destino alcanzado"));
    }
}

void APersonajeCaminante::MoverHaciaDestino(float DeltaTime)
{
    FVector Direccion = PosicionDestino - GetActorLocation();
    float Distancia = Direccion.Size();

    if (Distancia < 10.0f)
    {
        SetActorLocation(PosicionDestino);
        bMoviendo = false;
        SiguienteBloque();
    }
    else
    {
        Direccion.Normalize();
        FVector NuevaPosicion = GetActorLocation() + Direccion * VelocidadMovimiento * DeltaTime;

        if (FVector::Dist(NuevaPosicion, PosicionDestino) > Distancia)
        {
            SetActorLocation(PosicionDestino);
        }
        else
        {
            SetActorLocation(NuevaPosicion);
        }
    }
}

ABloqueEscenario* APersonajeCaminante::ObtenerBloqueActual()
{
    if (!GestorCaminos) return nullptr;

    FVector Posicion = GetActorLocation();
    int X = FMath::RoundToInt(Posicion.X / 150.0f);
    int Y = FMath::RoundToInt(Posicion.Y / 150.0f);

    return GestorCaminos->ObtenerBloque(X, Y);
}