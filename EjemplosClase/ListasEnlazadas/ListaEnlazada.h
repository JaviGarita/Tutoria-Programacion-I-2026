#ifndef LISTA_H
#define LISTA_H

#include "Nodo.h"
#include <iostream>

class ListaEnlazada {
private:
    Nodo* cabeza;
    int tamano;

public:
    ListaEnlazada();
    ~ListaEnlazada();

    // Métodos de inserción
    void insertarPrincipio(Persona dato);
    void insertarFinal(Persona dato);
    void insertarMedio(Persona dato); // Inserta a la mitad de la lista
    void insertarPosicion(Persona dato, int posicion); // Posición N (0 indexado)

    // Métodos de eliminación
    void eliminarPrincipio();
    void eliminarFinal();
    void eliminarMedio();
    void eliminarPosicion(int posicion);

    // Métodos de búsqueda
    Nodo* buscarPrincipio(); // Retorna el primero
    Nodo* buscarMedio();
    Nodo* buscarFinal();
    Nodo* buscarPorId(int id);

    // Otros métodos básicos
    void imprimir() const;
    bool estaVacia() const;
    int getTamano() const;
};

#endif
