#pragma once
#include <iostream>
#include <string>

using namespace std;

class Persona {
protected: 
    string id;
    string nombre;
    string telefono;

public:
    
    Persona(string _id, string _nombre, string _telefono);

    
    virtual ~Persona();

  
    virtual void mostrarDatos();
};

