// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "EnemigoTerrestre.h"
#include "ETBlindado.generated.h"

UCLASS()
class NAVESUSFX2026_API AETBlindado : public AEnemigoTerrestre
{
    GENERATED_BODY()

public:
    AETBlindado();

protected:
    virtual void BeginPlay() override;
};