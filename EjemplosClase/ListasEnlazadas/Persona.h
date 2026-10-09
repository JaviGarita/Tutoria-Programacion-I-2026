#ifndef PERSONA_H
#define PERSONA_H

#include <string>
#include <iostream>

class Persona {
private:
    int id;
    std::string nombre;

public:
    Persona(int id = 0, std::string nombre = "");
    int getId() const;
    std::string getNombre() const;
    void mostrar() const;
};

#endif
