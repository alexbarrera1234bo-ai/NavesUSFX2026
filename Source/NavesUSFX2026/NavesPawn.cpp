#include "NavesPawn.h"
#include "Camera/CameraComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Components/InputComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "Engine/CollisionProfile.h"
#include "Engine/StaticMesh.h"
#include "TimerManager.h"

const FName ANavesPawn::MoveForwardBinding("MoveForward");
const FName ANavesPawn::MoveRightBinding("MoveRight");
const FName ANavesPawn::FireBinding("Fire");

ANavesPawn::ANavesPawn()
{
    PrimaryActorTick.bCanEverTick = true;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> ShipMesh(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_NarrowCapsule.Shape_NarrowCapsule'"));

    ShipMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ShipMesh"));
    RootComponent = ShipMeshComponent;
    ShipMeshComponent->SetCollisionProfileName(UCollisionProfile::Pawn_ProfileName);

    if (ShipMesh.Succeeded())
    {
        ShipMeshComponent->SetStaticMesh(ShipMesh.Object);
    }

    CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
    CameraBoom->SetupAttachment(RootComponent);
    CameraBoom->SetUsingAbsoluteRotation(true);
    CameraBoom->TargetArmLength = 1200.f;
    CameraBoom->SetRelativeRotation(FRotator(-60.f, 0.f, 0.f));
    CameraBoom->bDoCollisionTest = false;

    CameraComponent = CreateDefaultSubobject<UCameraComponent>(TEXT("TopDownCamera"));
    CameraComponent->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
    CameraComponent->bUsePawnControlRotation = false;

    MoveSpeed = 1000.0f;
    FireRate = 0.1f;
    bCanFire = true;
}

void ANavesPawn::SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent)
{
    check(PlayerInputComponent);

    PlayerInputComponent->BindAxis(MoveForwardBinding);
    PlayerInputComponent->BindAxis(MoveRightBinding);
    PlayerInputComponent->BindAction(FireBinding, IE_Pressed, this, &ANavesPawn::FireShot);
}

void ANavesPawn::Tick(float DeltaSeconds)
{
    const float ForwardValue = GetInputAxisValue(MoveForwardBinding);
    const float RightValue = GetInputAxisValue(MoveRightBinding);
    const FVector MoveDirection = FVector(ForwardValue, RightValue, 0.f).GetClampedToMaxSize(1.0f);
    const FVector Movement = MoveDirection * MoveSpeed * DeltaSeconds;

    if (Movement.SizeSquared() > 0.0f)
    {
        FHitResult Hit(1.f);
        RootComponent->MoveComponent(Movement, GetActorRotation(), true, &Hit);
    }
}

void ANavesPawn::FireShot()
{
    if (bCanFire)
    {
        UE_LOG(LogTemp, Warning, TEXT("Disparo!"));
        bCanFire = false;
        GetWorldTimerManager().SetTimer(TimerHandle_ShotTimerExpired, this, &ANavesPawn::ShotTimerExpired, FireRate, false);
    }
}

void ANavesPawn::ShotTimerExpired()
{
    bCanFire = true;
}