#include "Jugador.h"
#include <iostream>

Jugador::Jugador(string nombre, int vida, int dinero) {
    this->nombre = nombre;
    this->vida = vida;
    this->dinero = dinero;
}

void setVida(int vida) {
    this->vida = vida;
}

void setDinero(int dinero) {
    this->dinero = dinero;
}

void setNombre(string nombre) {
    this->nombre = nombre;
}

int getVida() {
    return vida;
}

int getDinero() {
    return dinero;
}

string getNombre() {
    return nombre;
}

void Jugador::toString() {
    std::cout << "\nJugador: " << nombre
        << "\nVida: " << vida
        << "\nOro: " << oro
        << std::endl;
}