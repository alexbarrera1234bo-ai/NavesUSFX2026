#pragma once

#include "CoreMinimal.h"
#include "MuroBase.h"
#include "MuroFantasma.generated.h"

UCLASS()
class NAVESUSFX2026_API AMuroFantasma : public AMuroBase
{
    GENERATED_BODY()

public:
    AMuroFantasma();

protected:
    UPROPERTY(EditAnywhere, Category = "Fantasma")
        float TiempoVisible;

    UPROPERTY(EditAnywhere, Category = "Fantasma")
        float TiempoInvisible;

    FTimerHandle TimerHandle;

public:
    virtual void BeginPlay() override;
    virtual void Interactuar(class ANavesPawn* Nave) override;

    void Ciclo();
    void Aparecer();
    void Desaparecer();
};