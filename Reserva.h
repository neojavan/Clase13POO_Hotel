#ifndef RESERVA_H
#define RESERVA_H

#include <string>
#include <vector>

// Forward declaration para evitar la inclusión circular de headers.
// Le decimos al compilador "confía en mí, la clase Huesped y Habitacion existen".
class Huesped;
class Habitacion;

class Reserva {
private:
    std::string fechaInicio;
    std::string fechaFin;

    // ASOCIACIÓN: La reserva está "hecha por" un Huesped.
    // Guardamos un puntero al Huesped, no el objeto completo.
    const Huesped* huesped;

    // ASOCIACIÓN: La reserva "asigna" una o más Habitaciones.
    // Guardamos punteros a las habitaciones reservadas.
    std::vector<Habitacion*> habitacionesAsignadas;

public:
    Reserva(const Huesped* huesped, std::string inicio, std::string fin);

    void asignarHabitacion(Habitacion* habitacion);
    void mostrarInfo() const;
};

#endif //RESERVA_H
