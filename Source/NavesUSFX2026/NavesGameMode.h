#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NavesGameMode.generated.h"

class AEnemigoDona;
class APawn;

UCLASS()
class NAVESUSFX2026_API ANavesGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    ANavesGameMode();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    TArray<AEnemigoDona*> AEnemigos;
    FTimerHandle TimerFormacion;
    FTimerHandle TimerVolverAleatorio;

    void FormarNavesEnH();
    void VolverMovimientoAleatorio();

    APawn* PlayerPawn;

    float IntervaloFormacion = 300.0f;
    float IntervaloAleatorio = 5.0f;
    float EspaciadoVertical = 100.0f;
    float EspaciadoHorizontal = 100.0f;

    // Metodos de muros
    void GenerarMurosAleatorios();      
    void GenerarMurosCuadrantes();      
};