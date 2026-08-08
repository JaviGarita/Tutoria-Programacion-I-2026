#pragma once

#include <string>

using namespace std;

class Jugador {
private:
    string nombre;
    int vida;
    int dinero;

public:
    Jugador();
    Jugador(string nombre = "Jugador1", int vida = 100, int dinero = 20);

    void setVida(int vida);
    void setDinero(int dinero);
    void setNombre(string nombre);

    int getVida();
    int getDinero();
    string getNombre();

    void toString();
};