#include "Persona.h"

// Constructor: Inicializa los atributos de la clase base
Persona::Persona(std::string _id, std::string _nombre, std::string _telefono) {
    this->id = _id;
    this->nombre = _nombre;
    this->telefono = _telefono;
}

// Destructor virtual: Necesario para liberar la memoria correctamente al usar herencia
Persona::~Persona() {}

// Método para mostrar los datos generales en consola
void Persona::mostrarDatos() {
    std::cout << "ID: " << id << " | Nombre: " << nombre << " | Telf: " << telefono << std::endl;
}