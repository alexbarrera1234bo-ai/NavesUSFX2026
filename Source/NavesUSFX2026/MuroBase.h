#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MuroBase.generated.h"

UCLASS()
class NAVESUSFX2026_API AMuroBase : public AActor
{
    GENERATED_BODY()

public:
    AMuroBase();

protected:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Muro")
        UStaticMeshComponent* MeshComponent;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Muro")
        bool bEstaActivo;

    enum class EFormaMuro
    {
        Cubo,           // 2x2x2
        RectangularH,   // 4x2x2 (ancho en X)
        RectangularV    // 2x4x2 (ancho en Y)
    };

    EFormaMuro FormaSeleccionada;

public:
    virtual void BeginPlay() override;
    virtual void Interactuar(class ANavesPawn* Nave);
    virtual void Activar();
    virtual void Desactivar();

    void SetEstaActivo(bool bActivo);
    bool GetEstaActivo() const;
    UStaticMeshComponent* GetMeshComponent() const { return MeshComponent; }

    void AplicarFormaAleatoria();
};