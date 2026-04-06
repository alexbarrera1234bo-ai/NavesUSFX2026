// Fill out your copyright notice in the Description page of Project Settings.

#include "GestorCaminos.h"
#include "Engine/World.h"

AGestorCaminos::AGestorCaminos()
{
    PrimaryActorTick.bCanEverTick = false;
}

void AGestorCaminos::BeginPlay()
{
    Super::BeginPlay();

    // Demostrar que TListaTemplate funciona
    ListaDemo.Agregar(10);
    ListaDemo.Agregar(20);
    ListaDemo.Agregar(30);
    ListaDemo.Demostrar();

    GenerarEscenario();

    // Destruir este actor después de generar el escenario para que no estorbe
    Destroy();
}

void AGestorCaminos::GenerarEscenario()
{
    LiberarGrilla();

    UE_LOG(LogTemp, Warning, TEXT("===== INICIANDO GENERACION ====="));

    // Grilla de 12x12
    AnchoGrilla = 12;
    AltoGrilla = 12;

    // Calcular el desplazamiento para centrar en (0,0)
    float DesplazamientoX = (AnchoGrilla - 1) * 50.0f;  // 11 * 50 = 550
    float DesplazamientoY = (AltoGrilla - 1) * 50.0f;   // 11 * 50 = 550
    // Los bloques irán desde X = -550 hasta X = 550
    // Los bloques irán desde Y = -550 hasta Y = 550

    // Primero marcar qué posiciones son edificios
    bool EsEdificio[12][12] = { false };

    // Edificios en posiciones más separadas
    int Edificios[4][2] = {
        {2, 2},   // Edificio 1: fila 2, columna 2 (arriba-izquierda)
        {2, 8},   // Edificio 2: fila 2, columna 8 (arriba-derecha)
        {8, 2},   // Edificio 3: fila 8, columna 2 (abajo-izquierda)
        {8, 8}    // Edificio 4: fila 8, columna 8 (abajo-derecha)
    };

    // Marcar las posiciones de los edificios (3x2 cada uno)
    for (int e = 0; e < 4; e++)
    {
        int InicioX = Edificios[e][0];
        int InicioY = Edificios[e][1];

        UE_LOG(LogTemp, Warning, TEXT("Edificio %d: inicio (%d,%d)"), e, InicioX, InicioY);

        for (int i = InicioX; i < InicioX + 3; i++)
        {
            for (int j = InicioY; j < InicioY + 2; j++)
            {
                if (i < AnchoGrilla && j < AltoGrilla)
                {
                    EsEdificio[i][j] = true;
                    UE_LOG(LogTemp, Warning, TEXT("  Marcado edificio en (%d,%d)"), i, j);
                }
            }
        }
    }

    int ContadorSuelo = 0;
    int ContadorEdificio = 0;

    // Generar la grilla
    for (int i = 0; i < AnchoGrilla; i++)
    {
        TArray<ABloqueEscenario*> Fila;

        for (int j = 0; j < AltoGrilla; j++)
        {
            // Posición centrada: desde -550 hasta 550
            float PosX = i * 100.0f - DesplazamientoX;
            float PosY = j * 100.0f - DesplazamientoY;
            FVector Posicion = FVector(PosX, PosY, 0.0f);

            ABloqueEscenario* NuevoBloque = GetWorld()->SpawnActor<ABloqueEscenario>(
                ClaseBloque, Posicion, FRotator::ZeroRotator);

            if (NuevoBloque)
            {
                if (EsEdificio[i][j])
                {
                    NuevoBloque->Inicializar(i, j, ETipoBloque::Edificio);
                    ContadorEdificio++;
                    UE_LOG(LogTemp, Warning, TEXT("CREADO EDIFICIO en (%d,%d) en pos (%.0f,%.0f)"), i, j, PosX, PosY);
                }
                else
                {
                    NuevoBloque->Inicializar(i, j, ETipoBloque::Suelo);
                    ContadorSuelo++;
                }
                Fila.Add(NuevoBloque);
            }
        }

        Grilla.Add(Fila);
    }

    UE_LOG(LogTemp, Warning, TEXT("===== ESCENARIO GENERADO ====="));
    UE_LOG(LogTemp, Warning, TEXT("Suelos: %d, Edificios: %d"), ContadorSuelo, ContadorEdificio);
    UE_LOG(LogTemp, Warning, TEXT("Rango X: de %.0f a %.0f"), -DesplazamientoX, DesplazamientoX);
    UE_LOG(LogTemp, Warning, TEXT("Rango Y: de %.0f a %.0f"), -DesplazamientoY, DesplazamientoY);
}

TArray<ABloqueEscenario*> AGestorCaminos::EncontrarCamino(ABloqueEscenario* Inicio, ABloqueEscenario* Meta)
{
    TArray<ABloqueEscenario*> CaminoEncontrado;

    if (!Inicio || !Meta) return CaminoEncontrado;

    struct FNodoCamino {
        ABloqueEscenario* Bloque;
        int Costo;
        int Heuristica;
        FNodoCamino* Padre;

        FNodoCamino(ABloqueEscenario* B, int C, int H, FNodoCamino* P)
            : Bloque(B), Costo(C), Heuristica(H), Padre(P) {}

        int Total() const { return Costo + Heuristica; }
    };

    TArray<FNodoCamino*> ListaAbierta;
    TArray<ABloqueEscenario*> ListaCerrada;

    FNodoCamino* NodoInicio = new FNodoCamino(Inicio, 0, CalcularHeuristica(Inicio, Meta), nullptr);
    ListaAbierta.Add(NodoInicio);

    while (ListaAbierta.Num() > 0)
    {
        int IndiceMenor = 0;
        for (int i = 1; i < ListaAbierta.Num(); i++)
        {
            if (ListaAbierta[i]->Total() < ListaAbierta[IndiceMenor]->Total())
            {
                IndiceMenor = i;
            }
        }

        FNodoCamino* Actual = ListaAbierta[IndiceMenor];
        ListaAbierta.RemoveAt(IndiceMenor);

        if (Actual->Bloque == Meta)
        {
            FNodoCamino* Nodo = Actual;
            while (Nodo)
            {
                CaminoEncontrado.Add(Nodo->Bloque);
                Nodo = Nodo->Padre;
            }

            for (FNodoCamino* N : ListaAbierta) delete N;
            return CaminoEncontrado;
        }

        ListaCerrada.Add(Actual->Bloque);

        TArray<ABloqueEscenario*> Vecinos = ObtenerVecinos(Actual->Bloque);

        for (ABloqueEscenario* Vecino : Vecinos)
        {
            if (ListaCerrada.Contains(Vecino) || !Vecino->bEsTransitable) continue;

            int NuevoCosto = Actual->Costo + Vecino->CostoMovimiento;

            FNodoCamino* NodoVecino = nullptr;
            for (int j = 0; j < ListaAbierta.Num(); j++)
            {
                if (ListaAbierta[j]->Bloque == Vecino)
                {
                    NodoVecino = ListaAbierta[j];
                    break;
                }
            }

            if (!NodoVecino)
            {
                FNodoCamino* Nuevo = new FNodoCamino(Vecino, NuevoCosto,
                    CalcularHeuristica(Vecino, Meta), Actual);
                ListaAbierta.Add(Nuevo);
            }
            else if (NuevoCosto < NodoVecino->Costo)
            {
                NodoVecino->Costo = NuevoCosto;
                NodoVecino->Padre = Actual;
            }
        }
    }

    for (FNodoCamino* N : ListaAbierta) delete N;
    return CaminoEncontrado;
}

TArray<ABloqueEscenario*> AGestorCaminos::ObtenerVecinos(ABloqueEscenario* Bloque)
{
    TArray<ABloqueEscenario*> Vecinos;

    int X = Bloque->IndiceX;
    int Y = Bloque->IndiceY;

    int DX[] = { 0, 0, 1, -1 };
    int DY[] = { 1, -1, 0, 0 };

    for (int i = 0; i < 4; i++)
    {
        int NuevoX = X + DX[i];
        int NuevoY = Y + DY[i];

        if (NuevoX >= 0 && NuevoX < AnchoGrilla && NuevoY >= 0 && NuevoY < AltoGrilla)
        {
            ABloqueEscenario* Vecino = ObtenerBloque(NuevoX, NuevoY);
            if (Vecino)
            {
                Vecinos.Add(Vecino);
            }
        }
    }

    return Vecinos;
}

int AGestorCaminos::CalcularHeuristica(ABloqueEscenario* Actual, ABloqueEscenario* Meta)
{
    if (!Actual || !Meta) return 0;
    return FMath::Abs(Actual->IndiceX - Meta->IndiceX) +
        FMath::Abs(Actual->IndiceY - Meta->IndiceY);
}

ABloqueEscenario* AGestorCaminos::ObtenerBloque(int X, int Y)
{
    if (X >= 0 && X < Grilla.Num())
    {
        if (Y >= 0 && Y < Grilla[X].Num())
        {
            return Grilla[X][Y];
        }
    }
    return nullptr;
}

void AGestorCaminos::LiberarGrilla()
{
    for (int i = 0; i < Grilla.Num(); i++)
    {
        for (int j = 0; j < Grilla[i].Num(); j++)
        {
            if (Grilla[i][j])
            {
                Grilla[i][j]->Destroy();
            }
        }
    }
    Grilla.Empty();
}