#include "Huesped.h"

// IMPLEMENTACIÓN de los métodos de la clase Huesped.
Huesped::Huesped(std::string nombre, std::string contacto)
    : nombre(nombre), numeroContacto(contacto) {}

std::string Huesped::getNombre() const {
    return this->nombre;
}
