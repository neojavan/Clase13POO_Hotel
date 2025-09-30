#ifndef HUESPED_H
#define HUESPED_H

#include <string>

// DECLARACIÓN de la clase Huesped.
// Define la estructura y el comportamiento público.
class Huesped {
private:
    std::string nombre;
    std::string numeroContacto;

public:
    // Constructor para crear un objeto Huesped válido.
    Huesped(std::string nombre, std::string contacto);

    // Getters para acceder a la información de forma segura.
    std::string getNombre() const;
};

#endif //HUESPED_H
