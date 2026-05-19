#pragma once
#include <vector>
#include "Plato.h"

class Pedido {
private:
    int idPedido;
    string estado;
    float total;
    vector<Plato*> listaPlatos; 

public:
    Pedido(int _id);
    ~Pedido();

    void agregarPlato(Plato* nuevoPlato);
    float calcularTotal();
    void cambiarEstado(string nuevoEstado);
    int getId() { return idPedido; }
};