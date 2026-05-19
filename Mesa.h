#pragma once
#include <iostream>
using namespace std;

class Mesa {
private:
    int numeroMesa;
    int capacidad;
    bool disponible;

public:
    Mesa(int _numero, int _capacidad);
    ~Mesa();

    int getNumeroMesa();
    bool verificarDisponibilidad();
    void liberarMesa();
    void asignarMesa(); 
};