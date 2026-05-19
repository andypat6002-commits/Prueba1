#include "Plato.h"

Plato::Plato(int _id, string _nombre, float _precio) {
    this->idPlato = _id;
    this->nombre = _nombre;
    this->precio = _precio;
}

Plato::~Plato() {}

float Plato::obtenerPrecio() {
    return this->precio;
}

void Plato::actualizarStock() {
    cout << "Stock actualizado para el plato: " << nombre << endl;
}