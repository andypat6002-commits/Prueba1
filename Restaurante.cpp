#include "Restaurante.h"

Restaurante::Restaurante(string _nombre, string _direccion) {
    this->nombre = _nombre;
    this->direccion = _direccion;
}

Restaurante::~Restaurante() {}

void Restaurante::agregarMesa(Mesa* nuevaMesa) {
    listadoMesas.push_back(nuevaMesa);
}

void Restaurante::consultarMesasDisponibles() {
    cout << "\n=== MESAS DISPONIBLES EN: " << nombre << " ===" << endl;
    bool algunaDisponible = false;

    for (size_t i = 0; i < listadoMesas.size(); i++) {
        if (listadoMesas[i]->verificarDisponibilidad()) {
            cout << "[Mesa Numero: " << listadoMesas[i]->getNumeroMesa() << "] -> LISTA PARA OCUPAR" << endl;
            algunaDisponible = true;
        }
    }

    if (!algunaDisponible) {
        cout << "Lo sentimos, el restaurante esta lleno en este momento." << endl;
    }
    cout << "===========================================\n" << endl;
}