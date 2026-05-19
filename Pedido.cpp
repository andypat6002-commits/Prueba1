#include "Pedido.h"

Pedido::Pedido(int _id) {
    this->idPedido = _id;
    this->estado = "Pendiente";
    this->total = 0.0f;
}

Pedido::~Pedido() {}

void Pedido::agregarPlato(Plato* nuevoPlato) {
    listaPlatos.push_back(nuevoPlato);
}

float Pedido::calcularTotal() {
    total = 0.0f;
    for (size_t i = 0; i < listaPlatos.size(); i++) {
        total += listaPlatos[i]->obtenerPrecio();
    }
    return total;
}

void Pedido::cambiarEstado(string nuevoEstado) {
    this->estado = nuevoEstado;
}