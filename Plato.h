#pragma once
#include <iostream>
#include <string>
using namespace std;

class Plato {
private:
    int idPlato;
    string nombre;
    float precio;

public:
    Plato(int _id, string _nombre, float _precio);
    ~Plato();

    float obtenerPrecio();
    void actualizarStock(); 
};