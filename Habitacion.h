#ifndef HABITACION_H
#define HABITACION_H

#include <string>

class Habitacion {
private:
    int numero;
    std::string tipo;
    float precioPorNoche;
    bool estaReservada; // Atributo para controlar la disponibilidad.

public:
    Habitacion(int numero, std::string tipo, float precio);

    // Getters
    int getNumero() const;
    std::string getTipo() const;
    bool getEstaReservada() const;

    // Setters (Mutators) para cambiar el estado de la habitación.
    void reservar();
    void liberar();
};

#endif //HABITACION_H
