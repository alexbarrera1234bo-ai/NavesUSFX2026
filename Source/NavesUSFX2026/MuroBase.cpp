#include "MuroBase.h"
#include "NavesPawn.h"
#include "Engine/StaticMesh.h"
#include "Components/StaticMeshComponent.h"

AMuroBase::AMuroBase()
{
    PrimaryActorTick.bCanEverTick = false;

    MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
    RootComponent = MeshComponent;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaCubo(TEXT("StaticMesh'/Engine/BasicShapes/Cube.Cube'"));
    if (MallaCubo.Succeeded())
    {
        MeshComponent->SetStaticMesh(MallaCubo.Object);
    }

    bEstaActivo = true;
}

void AMuroBase::BeginPlay()
{
    Super::BeginPlay();
    AplicarFormaAleatoria();
}

void AMuroBase::Interactuar(ANavesPawn* Nave)
{
    UE_LOG(LogTemp, Warning, TEXT("MuroBase - Interaccion base"));
}

void AMuroBase::Activar()
{
    bEstaActivo = true;
    SetActorHiddenInGame(false);
    SetActorEnableCollision(true);
}

void AMuroBase::Desactivar()
{
    bEstaActivo = false;
    SetActorHiddenInGame(true);
    SetActorEnableCollision(false);
}

void AMuroBase::SetEstaActivo(bool bActivo)
{
    bEstaActivo = bActivo;
    if (bActivo) Activar();
    else Desactivar();
}

bool AMuroBase::GetEstaActivo() const
{
    return bEstaActivo;
}

void AMuroBase::AplicarFormaAleatoria()
{
    int32 FormaIndex = FMath::RandRange(0, 2);

    switch (FormaIndex)
    {
    case 0:  // Cubo
        FormaSeleccionada = EFormaMuro::Cubo;
        SetActorScale3D(FVector(2.0f, 2.0f, 2.0f));
        UE_LOG(LogTemp, Verbose, TEXT("Muro forma: CUBO"));
        break;
    case 1:  // Rectangulo Horizontal (ancho en X)
        FormaSeleccionada = EFormaMuro::RectangularH;
        SetActorScale3D(FVector(4.0f, 2.0f, 2.0f));
        UE_LOG(LogTemp, Verbose, TEXT("Muro forma: RECTANGULO HORIZONTAL"));
        break;
    case 2:  // Rectangulo Vertical (ancho en Y)
        FormaSeleccionada = EFormaMuro::RectangularV;
        SetActorScale3D(FVector(2.0f, 4.0f, 2.0f));
        UE_LOG(LogTemp, Verbose, TEXT("Muro forma: RECTANGULO VERTICAL"));
        break;
    }
}