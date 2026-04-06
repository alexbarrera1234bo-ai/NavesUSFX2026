#include "EnemigoH.h"
#include "EnemigoDona.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Kismet/GameplayStatics.h"

AEnemigoH::AEnemigoH()
{
    PrimaryActorTick.bCanEverTick = false; // No necesita actualización cada frame

    MallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigo"));
    RootComponent = MallaEnemigo; // Establece la malla como componente raíz

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Sphere.Shape_Sphere'"));

    if (MallaAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MallaAsset.Object); // Asigna la malla de esfera
    }

    SetActorScale3D(FVector(2.0f, 2.0f, 2.0f)); // Escala el actor al doble
}

void AEnemigoH::BeginPlay()
{
    Super::BeginPlay();

    PlayerPawn = UGameplayStatics::GetPlayerPawn(this, 0); // Obtiene referencia al jugador
    DividirEnNaves(); // Genera las naves hijas

    SetActorHiddenInGame(true); // Oculta el enemigo principal
    SetActorTickEnabled(false); // Desactiva su tick

    AlternarEstado(); // Inicia el ciclo de formación/caminata
}

void AEnemigoH::DividirEnNaves()
{
    UWorld* World = GetWorld();
    if (!World) return;

    FVector PosicionActual = GetActorLocation();

    for (int32 i = 0; i < CantidadNaves; i++)
    {
        float Angulo = (360.0f / CantidadNaves) * i; // Ángulo equidistante
        FVector Offset(
            FMath::Cos(FMath::DegreesToRadians(Angulo)) * RadioDivision,
            FMath::Sin(FMath::DegreesToRadians(Angulo)) * RadioDivision,
            0
        );
        FVector UbicacionSpawn = PosicionActual + Offset; // Posición circular

        AEnemigoDona* NuevaNave = World->SpawnActor<AEnemigoDona>(AEnemigoDona::StaticClass(), UbicacionSpawn, FRotator::ZeroRotator);

        if (NuevaNave)
        {
            NuevaNave->bMovimientoAutonomo = true; // Activa movimiento independiente
            NavesGeneradas.Add(NuevaNave); // Almacena la nave en el array
        }
    }

    UE_LOG(LogTemp, Warning, TEXT("EnemigoH se dividió en %d naves"), NavesGeneradas.Num());
}

void AEnemigoH::AlternarEstado()
{
    if (!bEnH)
    {
        UE_LOG(LogTemp, Warning, TEXT(">>> FORMAR H - por %f segundos"), TiempoEnH);
        FormarNavesEnH(); // Coloca las naves en forma de H
        bEnH = true; // Cambia al estado de formación
        GetWorldTimerManager().SetTimer(TimerCiclo, this, &AEnemigoH::AlternarEstado, TiempoEnH, false); // Temporizador para cambiar
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT(">>> VOLVER A CAMINAR - por %f segundos"), TiempoCaminando);
        VolverMovimientoAleatorio(); // Libera las naves para que caminen
        bEnH = false; // Cambia al estado de caminata
        GetWorldTimerManager().SetTimer(TimerCiclo, this, &AEnemigoH::AlternarEstado, TiempoCaminando, false); // Temporizador para cambiar
    }
}

void AEnemigoH::FormarNavesEnH()
{
    if (!PlayerPawn)
    {
        PlayerPawn = UGameplayStatics::GetPlayerPawn(this, 0);
        if (!PlayerPawn) return;
    }

    if (NavesGeneradas.Num() < 20) return; // Verifica que haya suficientes naves

    FVector UbicacionPawn = PlayerPawn->GetActorLocation();
    FRotator RotacionPawn = PlayerPawn->GetActorRotation();

    FVector DireccionFrente = RotacionPawn.Vector(); // Hacia dónde mira el jugador
    FVector DireccionDerecha = RotacionPawn.RotateVector(FVector(0, 1, 0)); // Derecha del jugador
    FVector DireccionArriba2D = RotacionPawn.RotateVector(FVector(1, 0, 0)); // Arriba en plano horizontal

    FVector PosicionBase = UbicacionPawn + (DireccionFrente * 500); // Posición frente al jugador

    float EspaciadoVertical = 100.0f;
    float EspaciadoHorizontal = 100.0f;
    float AnchoColumna = 300.0f;

    for (int32 i = 0; i < NavesGeneradas.Num(); i++)
    {
        AEnemigoDona* Nave = NavesGeneradas[i];
        if (!Nave) continue;

        FVector PosicionFormacion;

        if (i < 8) // Columna izquierda (8 naves verticales)
        {
            float YOffset = (i - 3.5f) * EspaciadoVertical;
            PosicionFormacion = PosicionBase + (DireccionDerecha * -AnchoColumna) + (DireccionArriba2D * YOffset);
        }
        else if (i < 12) // Barra horizontal (4 naves)
        {
            float XOffset = (i - 8) * EspaciadoHorizontal;
            XOffset = XOffset - (EspaciadoHorizontal * 1.5f);
            PosicionFormacion = PosicionBase + (DireccionDerecha * XOffset);
        }
        else // Columna derecha (8 naves verticales)
        {
            int32 indice = i - 12;
            float YOffset = (indice - 3.5f) * EspaciadoVertical;
            PosicionFormacion = PosicionBase + (DireccionDerecha * AnchoColumna) + (DireccionArriba2D * YOffset);
        }

        Nave->PosicionDestinoGameMode = PosicionFormacion; // Asigna destino para la H
        Nave->bMovimientoAutonomo = false; // Desactiva movimiento aleatorio
    }
}

void AEnemigoH::VolverMovimientoAleatorio()
{
    for (AEnemigoDona* Nave : NavesGeneradas)
    {
        if (Nave)
        {
            Nave->bMovimientoAutonomo = true; // Reactiva movimiento independiente
            Nave->GenerarNuevosPuntosRuta(); // Reinicia puntos de ruta aleatorios
        }
    }
}