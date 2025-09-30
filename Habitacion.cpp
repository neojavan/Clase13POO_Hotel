#include "Habitacion.h"

Habitacion::Habitacion(int numero, std::string tipo, float precio)
    : numero(numero), tipo(tipo), precioPorNoche(precio), estaReservada(false) {}

int Habitacion::getNumero() const {
    return this->numero;
}

std::string Habitacion::getTipo() const {
    return this->tipo;
}

bool Habitacion::getEstaReservada() const {
    return this->estaReservada;
}

void Habitacion::reservar() {
    this->estaReservada = true;
}

void Habitacion::liberar() {
    this->estaReservada = false;
}
