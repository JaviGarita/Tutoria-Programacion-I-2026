#include <iostream>
#include "ListaEnlazada.h"
#include "Persona.h"

int main() {
    ListaEnlazada lista;

    std::cout << "--- INSERTANDO DATOS ---" << std::endl;
    lista.insertarPrincipio(Persona(101, "Ana"));
    lista.insertarFinal(Persona(102, "Luis"));
    lista.insertarFinal(Persona(103, "Carlos"));
    lista.imprimir(); // Ana -> Luis -> Carlos

    std::cout << "\nInsertando en el medio (Maria, 104):" << std::endl;
    lista.insertarMedio(Persona(104, "Maria"));
    lista.imprimir(); 

    std::cout << "\nInsertando en posicion 1 (Pedro, 105):" << std::endl;
    lista.insertarPosicion(Persona(105, "Pedro"), 1);
    lista.imprimir(); 

    std::cout << "\n--- BUSCANDO DATOS ---" << std::endl;
    Nodo* encontrado = lista.buscarPorId(102);
    if (encontrado) {
        std::cout << "Persona encontrada por ID (102): " << encontrado->dato.getNombre() << std::endl;
    }

    Nodo* medio = lista.buscarMedio();
    if(medio) {
        std::cout << "Nodo en el medio: " << medio->dato.getNombre() << std::endl;
    }

    std::cout << "\n--- ELIMINANDO DATOS ---" << std::endl;
    std::cout << "Eliminando el principio..." << std::endl;
    lista.eliminarPrincipio();
    lista.imprimir();

    std::cout << "Eliminando el medio..." << std::endl;
    lista.eliminarMedio();
    lista.imprimir();

    std::cout << "Eliminando en la posicion 1..." << std::endl;
    lista.eliminarPosicion(1);
    lista.imprimir();

    std::cout << "Eliminando el final..." << std::endl;
    lista.eliminarFinal();
    lista.imprimir();

    return 0;
}
