#include "Hotel.h"
#include <iostream>

Hotel::Hotel(std::string nombre) : nombre(nombre) {}

void Hotel::agregarHabitacion(int numero, std::string tipo, float precio) {
    this->habitaciones.emplace_back(numero, tipo, precio);
}

void Hotel::crearReserva(const Huesped* huesped, std::string inicio, std::string fin, const std::vector<int>& numerosHabitacion) {
    // 1. Creamos la instancia de la Reserva.
    this->reservas.emplace_back(huesped, inicio, fin);
    Reserva* nuevaReserva = &this->reservas.back(); // Obtenemos un puntero a la reserva recién creada.

    // 2. Buscamos y asignamos las habitaciones solicitadas.
    for (int numHabitacion : numerosHabitacion) {
        for (auto& habitacion : this->habitaciones) {
            if (habitacion.getNumero() == numHabitacion && !habitacion.getEstaReservada()) {
                nuevaReserva->asignarHabitacion(&habitacion);
                break; // Pasamos al siguiente número de habitación.
            }
        }
    }
}

void Hotel::mostrarHabitacionesDisponibles() const {
    std::cout << "\n--- Habitaciones Disponibles ---" << std::endl;
    for (const auto& habitacion : this->habitaciones) {
        if (!habitacion.getEstaReservada()) {
            std::cout << " - Habitacion #" << habitacion.getNumero()
                      << " (" << habitacion.getTipo() << ")" << std::endl;
        }
    }
    std::cout << "------------------------------" << std::endl;
}

void Hotel::mostrarReservas() const {
    std::cout << "\n--- Todas las Reservas ---" << std::endl;
    for (const auto& reserva : this->reservas) {
        reserva.mostrarInfo();
        std::cout << "  -------------------------" << std::endl;
    }
}
