// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "EnemigoAcuatico.h"
#include "EABarco.generated.h"

UCLASS()
class NAVESUSFX2026_API AEABarco : public AEnemigoAcuatico
{
    GENERATED_BODY()

public:
    AEABarco();

protected:
    virtual void BeginPlay() override;
};