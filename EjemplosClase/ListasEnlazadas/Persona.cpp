#include "Persona.h"

Persona::Persona(int id, std::string nombre) : id(id), nombre(nombre) {}

int Persona::getId() const { return id; }
std::string Persona::getNombre() const { return nombre; }

void Persona::mostrar() const {
    std::cout << "[ID: " << id << " | Nombre: " << nombre << "]";
}
