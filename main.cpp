#include <iostream>
#include "Restaurante.h"
#include "Mesa.h"

using namespace std;

int main() {
    // 1. Creamos el restaurante
    Restaurante* miRestaurante = new Restaurante("El Buen Sabor", "Quito Sur");

    // 2. Creamos las mesas
    Mesa* m1 = new Mesa(1, 4);
    Mesa* m2 = new Mesa(2, 2);
    Mesa* m3 = new Mesa(3, 6);

    // Ocupamos la mesa 2 para probar que el filtro funcione
    m2->asignarMesa();

    // 3. Agregamos las mesas al restaurante
    miRestaurante->agregarMesa(m1);
    miRestaurante->agregarMesa(m2);
    miRestaurante->agregarMesa(m3);

    // 4. Ejecutamos la consulta
    miRestaurante->consultarMesasDisponibles();

    return 0;
}