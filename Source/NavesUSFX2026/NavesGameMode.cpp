#include "NavesGameMode.h"
#include "EnemigoDona.h"
#include "Kismet/GameplayStatics.h"
#include "MuroBase.h"
#include "MuroDeslizante.h"
#include "MuroFantasma.h"
#include "MuroDivisible.h"
#include "Engine/World.h"

ANavesGameMode::ANavesGameMode()
{
}

void ANavesGameMode::BeginPlay()
{
    Super::BeginPlay();

    UE_LOG(LogTemp, Warning, TEXT("GAME MODE INICIADO - MODO CUADRANTES"));

    UWorld* World = GetWorld();
    if (!World) return;

    PlayerPawn = UGameplayStatics::GetPlayerPawn(this, 0);

    // Spawn naves enemigas
    for (int32 i = 0; i < 10; i++)
    {
        FVector UbicacionSpawn(-800 + (i * 100), FMath::Sin(i) * 100, 100);
        AEnemigoDona* NuevaNave = World->SpawnActor<AEnemigoDona>(AEnemigoDona::StaticClass(), UbicacionSpawn, FRotator::ZeroRotator);
        if (NuevaNave)
        {
            NuevaNave->bMovimientoAutonomo = true;
            AEnemigos.Add(NuevaNave);
        }
    }

    GetWorldTimerManager().SetTimer(TimerFormacion, this, &ANavesGameMode::FormarNavesEnH, IntervaloFormacion, true);

    GenerarMurosCuadrantes();
}

void ANavesGameMode::Tick(float DeltaTime)
{
}

void ANavesGameMode::FormarNavesEnH()
{
    if (!PlayerPawn)
    {
        PlayerPawn = UGameplayStatics::GetPlayerPawn(this, 0);
        if (!PlayerPawn) return;
    }

    if (AEnemigos.Num() < 10)
    {
        UE_LOG(LogTemp, Warning, TEXT("Solo hay %d naves, necesito 10"), AEnemigos.Num());
        return;
    }

    FVector UbicacionPawn = PlayerPawn->GetActorLocation();
    FRotator RotacionPawn = PlayerPawn->GetActorRotation();
    FVector DireccionFrente = RotacionPawn.Vector();
    FVector PosicionBase = UbicacionPawn + (DireccionFrente * 500);

    for (int32 i = 0; i < AEnemigos.Num(); i++)
    {
        AEnemigoDona* Nave = AEnemigos[i];
        if (!Nave) continue;

        FVector PosicionFormacion;

        if (i < 4)
        {
            float YOffset = (i - 1.5f) * EspaciadoVertical;
            PosicionFormacion = PosicionBase + FVector(-200, YOffset, 0);
        }
        else if (i < 6)
        {
            float XOffset = (i - 4) * EspaciadoHorizontal;
            PosicionFormacion = PosicionBase + FVector(XOffset, 0, 0);
        }
        else
        {
            int32 indice = i - 6;
            float YOffset = (indice - 1.5f) * EspaciadoVertical;
            PosicionFormacion = PosicionBase + FVector(200, YOffset, 0);
        }

        Nave->SetActorLocation(PosicionFormacion);
        Nave->PosicionDestinoGameMode = PosicionFormacion;
        Nave->bMovimientoAutonomo = false;
    }

    UE_LOG(LogTemp, Warning, TEXT("Naves formadas en H! Volveran en 5 segundos"));
    GetWorldTimerManager().SetTimer(TimerVolverAleatorio, this, &ANavesGameMode::VolverMovimientoAleatorio, IntervaloAleatorio, false);
}

void ANavesGameMode::VolverMovimientoAleatorio()
{
    for (AEnemigoDona* Nave : AEnemigos)
    {
        if (Nave)
        {
            Nave->bMovimientoAutonomo = true;
            Nave->GenerarNuevosPuntosRuta();
        }
    }
    UE_LOG(LogTemp, Warning, TEXT("Naves volvieron al movimiento aleatorio"));
}

void ANavesGameMode::GenerarMurosCuadrantes()
{
    UWorld* World = GetWorld();
    if (!World)
    {
        UE_LOG(LogTemp, Error, TEXT("ERROR: No hay mundo"));
        return;
    }

    UE_LOG(LogTemp, Warning, TEXT("Generando muros por cuadrantes dispersos..."));

    float TamanoMapa = 2000.0f;
    float Mitad = TamanoMapa / 2.0f;
    float Altura = 120.0f;
    int32 TotalMuros = 0;
    float MinSeparacion = 200.0f;

    // Centros de los 4 cuadrantes
    TArray<FVector> Centros = {
        FVector(Mitad, Mitad, Altura),
        FVector(Mitad, -Mitad, Altura),
        FVector(-Mitad, -Mitad, Altura),
        FVector(-Mitad, Mitad, Altura)
    };

    for (int32 c = 0; c < Centros.Num(); c++)
    {
        FVector Centro = Centros[c];
        TArray<FVector> PosicionesEnSector;
        int32 MurosEnSector = 0;

        auto PosicionValidaEnSector = [&](FVector NuevaPos) -> bool
        {
            for (FVector Pos : PosicionesEnSector)
            {
                if (FVector::Dist(NuevaPos, Pos) < MinSeparacion)
                    return false;
            }
            return true;
        };

        // 2 MUROS DESLIZANTES
        for (int32 i = 0; i < 2; i++)
        {
            FVector Pos;
            do {
                float OffsetX = FMath::RandRange(-700.0f, 700.0f);
                float OffsetY = FMath::RandRange(-700.0f, 700.0f);
                Pos = Centro + FVector(OffsetX, OffsetY, 0);
            } while (!PosicionValidaEnSector(Pos));

            AMuroDeslizante* Muro = World->SpawnActor<AMuroDeslizante>(AMuroDeslizante::StaticClass(), Pos, FRotator::ZeroRotator);
            if (Muro)
            {
                Muro->SetDireccionAleatoria();
                PosicionesEnSector.Add(Pos);
                MurosEnSector++;
                TotalMuros++;
            }
        }

        // 2 MUROS FANTASMA
        for (int32 i = 0; i < 2; i++)
        {
            FVector Pos;
            do {
                float OffsetX = FMath::RandRange(-700.0f, 700.0f);
                float OffsetY = FMath::RandRange(-700.0f, 700.0f);
                Pos = Centro + FVector(OffsetX, OffsetY, 0);
            } while (!PosicionValidaEnSector(Pos));

            World->SpawnActor<AMuroFantasma>(AMuroFantasma::StaticClass(), Pos, FRotator::ZeroRotator);
            PosicionesEnSector.Add(Pos);
            MurosEnSector++;
            TotalMuros++;
        }

        // 2 MUROS DIVISIBLES
        for (int32 i = 0; i < 2; i++)
        {
            FVector Pos;
            do {
                float OffsetX = FMath::RandRange(-700.0f, 700.0f);
                float OffsetY = FMath::RandRange(-700.0f, 700.0f);
                Pos = Centro + FVector(OffsetX, OffsetY, 0);
            } while (!PosicionValidaEnSector(Pos));

            World->SpawnActor<AMuroDivisible>(AMuroDivisible::StaticClass(), Pos, FRotator::ZeroRotator);
            PosicionesEnSector.Add(Pos);
            MurosEnSector++;
            TotalMuros++;
        }

        UE_LOG(LogTemp, Verbose, TEXT("Cuadrante %d: %d muros"), c + 1, MurosEnSector);
    }

    UE_LOG(LogTemp, Warning, TEXT("Muros por cuadrantes generados: %d total (dispersos dentro de cada cuadrante)"), TotalMuros);
}