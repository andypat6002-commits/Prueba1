#pragma once
#include "Persona.h"
#include <string>

class Mesero : public Persona {
private:
    std::string seccion;
    float sueldo;

public:
    
    Mesero(std::string _id, std::string _nombre, std::string _telefono, std::string _seccion, float _sueldo)
        : Persona(_id, _nombre, _telefono) {
        this->seccion = _seccion;
        this->sueldo = _sueldo;
    }

    ~Mesero() {}

    
    void asignarMesa() {
        std::cout << "-> Mesero asignando mesa...\n";
    }

    void tomarPedido() {
        std::cout << "-> Mesero tomando nota del pedido...\n";
    }
};