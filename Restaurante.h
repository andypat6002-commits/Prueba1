#pragma once
#include <vector>
#include <string>
#include "Mesa.h"
#include "Mesero.h"

using namespace std;

class Restaurante {
private:
    string nombre;
    string direccion;
    vector<Mesa*> listadoMesas;
    vector<Mesero*> listadoMeseros;

public:
    Restaurante(string _nombre, string _direccion);
    ~Restaurante();

    void agregarMesa(Mesa* nuevaMesa);
    void consultarMesasDisponibles();
};