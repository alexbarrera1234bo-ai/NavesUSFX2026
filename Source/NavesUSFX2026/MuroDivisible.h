#pragma once

#include "CoreMinimal.h"
#include "MuroBase.h"
#include "MuroDivisible.generated.h"

UCLASS()
class NAVESUSFX2026_API AMuroDivisible : public AMuroBase
{
    GENERATED_BODY()

public:
    AMuroDivisible();

protected:
    UPROPERTY(EditAnywhere, Category = "Division")
        float TiempoParaDividir;

    bool bDividido;
    FTimerHandle TimerHandle;

public:
    virtual void BeginPlay() override;
    virtual void Interactuar(class ANavesPawn* Nave) override;

    void Dividir();
};