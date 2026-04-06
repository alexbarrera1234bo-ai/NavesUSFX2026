// ListaTemplate.h
#pragma once

template <typename T>
class TListaTemplate {
private:
    struct Nodo {
        T Dato;
        Nodo* Siguiente;
        Nodo* Anterior;

        Nodo(const T& Dato) : Dato(Dato), Siguiente(nullptr), Anterior(nullptr) {}
    };

    Nodo* Cabeza;
    Nodo* Cola;
    int Tamano;

public:
    TListaTemplate() : Cabeza(nullptr), Cola(nullptr), Tamano(0) {}

    ~TListaTemplate() { Vaciar(); }

    void Agregar(const T& Dato) {
        Nodo* NuevoNodo = new Nodo(Dato);
        if (!Cabeza) {
            Cabeza = Cola = NuevoNodo;
        }
        else {
            Cola->Siguiente = NuevoNodo;
            NuevoNodo->Anterior = Cola;
            Cola = NuevoNodo;
        }
        Tamano++;
    }

    int ObtenerTamano() const { return Tamano; }
    bool EstaVacia() const { return Tamano == 0; }

    void Vaciar() {
        while (Cabeza) {
            Nodo* Temp = Cabeza;
            Cabeza = Cabeza->Siguiente;
            delete Temp;
        }
        Cola = nullptr;
        Tamano = 0;
    }

    // Demostración de uso
    void Demostrar() {
        UE_LOG(LogTemp, Warning, TEXT("TListaTemplate funciona! Tamano: %d"), Tamano);
    }
};