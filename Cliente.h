#pragma once
#include "Persona.h" 

class Cliente : public Persona {
private:
    string ruc_cedula; 

public:
   
    Cliente(string _id, string _nombre, string _telefono, string _ruc_cedula);

    ~Cliente();

    bool registrarCliente();
    void consultarHistorial();
    void mostrarDatos() override;
};