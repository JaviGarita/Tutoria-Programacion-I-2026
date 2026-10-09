#include "ListaEnlazada.h"

ListaEnlazada::ListaEnlazada() : cabeza(nullptr), tamano(0) {}

ListaEnlazada::~ListaEnlazada() {
    while (!estaVacia()) {
        eliminarPrincipio();
    }
}

bool ListaEnlazada::estaVacia() const {
    return cabeza == nullptr;
}

int ListaEnlazada::getTamano() const {
    return tamano;
}

void ListaEnlazada::insertarPrincipio(Persona dato) {
    Nodo* nuevoNodo = new Nodo(dato);
    nuevoNodo->siguiente = cabeza;
    cabeza = nuevoNodo;
    tamano++;
}

void ListaEnlazada::insertarFinal(Persona dato) {
    if (estaVacia()) {
        insertarPrincipio(dato);
        return;
    }
    Nodo* nuevoNodo = new Nodo(dato);
    Nodo* temp = cabeza;
    while (temp->siguiente != nullptr) {
        temp = temp->siguiente;
    }
    temp->siguiente = nuevoNodo;
    tamano++;
}

void ListaEnlazada::insertarMedio(Persona dato) {
    if (estaVacia()) {
        insertarPrincipio(dato);
        return;
    }
    int mitad = tamano / 2;
    insertarPosicion(dato, mitad);
}

void ListaEnlazada::insertarPosicion(Persona dato, int posicion) {
    if (posicion <= 0) {
        insertarPrincipio(dato);
        return;
    }
    if (posicion >= tamano) {
        insertarFinal(dato);
        return;
    }
    Nodo* nuevoNodo = new Nodo(dato);
    Nodo* temp = cabeza;
    for (int i = 0; i < posicion - 1; i++) {
        temp = temp->siguiente;
    }
    nuevoNodo->siguiente = temp->siguiente;
    temp->siguiente = nuevoNodo;
    tamano++;
}

void ListaEnlazada::eliminarPrincipio() {
    if (estaVacia()) return;
    Nodo* temp = cabeza;
    cabeza = cabeza->siguiente;
    delete temp;
    tamano--;
}

void ListaEnlazada::eliminarFinal() {
    if (estaVacia()) return;
    if (cabeza->siguiente == nullptr) {
        eliminarPrincipio();
        return;
    }
    Nodo* temp = cabeza;
    while (temp->siguiente->siguiente != nullptr) {
        temp = temp->siguiente;
    }
    delete temp->siguiente;
    temp->siguiente = nullptr;
    tamano--;
}

void ListaEnlazada::eliminarMedio() {
    if (estaVacia()) return;
    int mitad = tamano / 2;
    eliminarPosicion(mitad);
}

void ListaEnlazada::eliminarPosicion(int posicion) {
    if (posicion <= 0) {
        eliminarPrincipio();
        return;
    }
    if (posicion >= tamano) {
        eliminarFinal();
        return;
    }
    Nodo* temp = cabeza;
    for (int i = 0; i < posicion - 1; i++) {
        temp = temp->siguiente;
    }
    Nodo* nodoAEliminar = temp->siguiente;
    temp->siguiente = nodoAEliminar->siguiente;
    delete nodoAEliminar;
    tamano--;
}

Nodo* ListaEnlazada::buscarPrincipio() {
    return cabeza;
}

Nodo* ListaEnlazada::buscarMedio() {
    if (estaVacia()) return nullptr;
    int mitad = tamano / 2;
    Nodo* temp = cabeza;
    for(int i = 0; i < mitad; i++) {
        temp = temp->siguiente;
    }
    return temp;
}

Nodo* ListaEnlazada::buscarFinal() {
    if (estaVacia()) return nullptr;
    Nodo* temp = cabeza;
    while(temp->siguiente != nullptr) {
        temp = temp->siguiente;
    }
    return temp;
}

Nodo* ListaEnlazada::buscarPorId(int id) {
    Nodo* temp = cabeza;
    while (temp != nullptr) {
        if (temp->dato.getId() == id) {
            return temp;
        }
        temp = temp->siguiente;
    }
    return nullptr;
}

void ListaEnlazada::imprimir() const {
    Nodo* temp = cabeza;
    std::cout << "Lista (" << tamano << " elementos): ";
    while (temp != nullptr) {
        temp->dato.mostrar();
        if (temp->siguiente != nullptr) std::cout << " -> ";
        temp = temp->siguiente;
    }
    std::cout << " -> NULL" << std::endl;
}
