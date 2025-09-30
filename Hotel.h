#ifndef HOTEL_H
#define HOTEL_H

#include "Habitacion.h"
#include "Reserva.h"
#include "Huesped.h"
#include <vector>
#include <string>

class Hotel {
private:
    std::string nombre;

    // COMPOSICIÓN: El Hotel "contiene" y "es dueño" de las habitaciones y reservas.
    // Los objetos se almacenan directamente dentro del hotel.
    std::vector<Habitacion> habitaciones;
    std::vector<Reserva> reservas;

public:
    Hotel(std::string nombre);

    // Métodos para configurar el hotel
    void agregarHabitacion(int numero, std::string tipo, float precio);

    // Métodos de negocio
    void crearReserva(const Huesped* huesped, std::string inicio, std::string fin, const std::vector<int>& numerosHabitacion);
    
    // Métodos para mostrar información
    void mostrarHabitacionesDisponibles() const;
    void mostrarReservas() const;
};

#endif //HOTEL_H
