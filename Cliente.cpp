#include "Cliente.h"

// Pasamos los atributos base al constructor de la clase padre (Persona)
Cliente::Cliente(string _id, string _nombre, string _telefono, string _ruc_cedula)
    : Persona(_id, _nombre, _telefono) {
    this->ruc_cedula = _ruc_cedula;
}

Cliente::~Cliente() {}

bool Cliente::registrarCliente() {
    // Aquí irá la lógica para guardar el cliente en tu base de datos o archivo de texto
    cout << "-> Cliente [" << nombre << "] registrado exitosamente.\n";
    return true;
}

void Cliente::consultarHistorial() {
    // Lógica para revisar los pedidos anteriores de este cliente
    cout << "-> Consultando historial de pedidos para el cliente con RUC/CI: " << ruc_cedula << endl;
}

void Cliente::mostrarDatos() {
    // Llamamos al método de la clase padre para reutilizar código
    Persona::mostrarDatos();
    // Añadimos el dato propio de esta clase
    cout << "RUC/CI: " << ruc_cedula << "\n-----------------------" << endl;
}