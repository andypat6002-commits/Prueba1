#include "Mesa.h"

Mesa::Mesa(int _numero, int _capacidad) {
    this->numeroMesa = _numero;
    this->capacidad = _capacidad;
    this->disponible = true; // Toda mesa empieza disponible
}

Mesa::~Mesa() {}

int Mesa::getNumeroMesa() {
    return this->numeroMesa;
}

bool Mesa::verificarDisponibilidad() {
    return this->disponible;
}

void Mesa::liberarMesa() {
    this->disponible = true;
    cout << "Mesa " << numeroMesa << " ahora esta libre.\n";
}

void Mesa::asignarMesa() {
    this->disponible = false;
    cout << "Mesa " << numeroMesa << " ha sido ocupada.\n";
}