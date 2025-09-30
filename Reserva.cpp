#include "Reserva.h"
#include "Huesped.h"   // Incluimos los headers completos aquí.
#include "Habitacion.h"
#include <iostream>

Reserva::Reserva(const Huesped* huesped, std::string inicio, std::string fin)
    : huesped(huesped), fechaInicio(inicio), fechaFin(fin) {}

void Reserva::asignarHabitacion(Habitacion* habitacion) {
    if (habitacion != nullptr && !habitacion->getEstaReservada()) {
        habitacion->reservar();
        this->habitacionesAsignadas.push_back(habitacion);
    }
}

void Reserva::mostrarInfo() const {
    std::cout << "  - Reserva para: " << this->huesped->getNombre() << std::endl;
    std::cout << "    Fechas: " << this->fechaInicio << " a " << this->fechaFin << std::endl;
    std::cout << "    Habitaciones asignadas:" << std::endl;
    for (const auto* habitacion : this->habitacionesAsignadas) {
        std::cout << "      - Habitacion #" << habitacion->getNumero()
                  << " (" << habitacion->getTipo() << ")" << std::endl;
    }
}
