#include <iostream>
#include <vector>
#include <limits>

#include "Hotel.h"
#include "Huesped.h"

// Prototipos de funciones del menú
void mostrarMenu();
void registrarHuesped(std::vector<Huesped>& huespedes);
void gestionarReserva(Hotel& hotel, const std::vector<Huesped>& huespedes);
void limpiarBufferEntrada();

int main() {
    // --- CONFIGURACIÓN INICIAL DEL HOTEL ---
    Hotel miHotel("Hotel Javeriano Cali");
    miHotel.agregarHabitacion(101, "Sencilla", 150000);
    miHotel.agregarHabitacion(102, "Sencilla", 150000);
    miHotel.agregarHabitacion(201, "Doble", 250000);
    miHotel.agregarHabitacion(301, "Suite", 500000);

    std::vector<Huesped> huespedes;
    huespedes.emplace_back("Javier", "3001234567"); // Huesped inicial

    // --- CICLO PRINCIPAL DE LA APLICACIÓN ---
    int opcion = 0;
    do {
        mostrarMenu();
        std::cin >> opcion;
        limpiarBufferEntrada();

        switch (opcion) {
            case 1:
                registrarHuesped(huespedes);
                break;
            case 2:
                gestionarReserva(miHotel, huespedes);
                break;
            case 3:
                miHotel.mostrarHabitacionesDisponibles();
                break;
            case 4:
                miHotel.mostrarReservas();
                break;
            case 5:
                std::cout << "Saliendo del sistema..." << std::endl;
                break;
            default:
                std::cout << "Opcion no valida." << std::endl;
                break;
        }
        if (opcion != 5) {
            std::cout << "\nPresione Enter para continuar...";
            std::cin.get();
        }
    } while (opcion != 5);

    return 0;
}

// --- IMPLEMENTACIÓN DE FUNCIONES DEL MENÚ ---
void mostrarMenu() {
    std::cout << "\n===== SISTEMA DE RESERVAS DEL HOTEL =====" << std::endl;
    std::cout << "1. Registrar Nuevo Huesped" << std::endl;
    std::cout << "2. Crear Nueva Reserva" << std::endl;
    std::cout << "3. Ver Habitaciones Disponibles" << std::endl;
    std::cout << "4. Ver Todas las Reservas" << std::endl;
    std::cout << "5. Salir" << std::endl;
    std::cout << "=======================================" << std::endl;
    std::cout << "Seleccione una opción: ";
}

void registrarHuesped(std::vector<Huesped>& huespedes) {
    std::string nombre, contacto;
    std::cout << "\n--- Registrar Huesped ---" << std::endl;
    std::cout << "Nombre completo: ";
    std::getline(std::cin, nombre);
    std::cout << "Numero de contacto: ";
    std::getline(std::cin, contacto);
    huespedes.emplace_back(nombre, contacto);
    std::cout << "Huesped '" << nombre << "' registrado con exito." << std::endl;
    mostrarMenu();
}

void gestionarReserva(Hotel& hotel, const std::vector<Huesped>& huespedes) {
    std::cout << "\n--- Crear Nueva Reserva ---" << std::endl;
    if (huespedes.empty()) {
        std::cout << "Debe registrar un huesped primero." << std::endl;
        mostrarMenu();
        return;
    }

    // 1. Seleccionar huésped
    int idHuesped;
    std::cout << "Huespedes registrados:" << std::endl;
    for (size_t i = 0; i < huespedes.size(); ++i) {
        std::cout << i << ". " << huespedes[i].getNombre() << std::endl;
    }
    std::cout << "Seleccione un huesped: ";
    std::cin >> idHuesped;
    limpiarBufferEntrada();

    if (idHuesped < 0 || idHuesped >= huespedes.size()) {
        std::cout << "Seleccion inválida." << std::endl;
        return;
    }
    const Huesped* huespedSeleccionado = &huespedes[idHuesped];

    // 2. Ingresar fechas
    std::string inicio, fin;
    std::cout << "Fecha de inicio (DD/MM/AAAA): ";
    std::getline(std::cin, inicio);
    std::cout << "Fecha de fin (DD/MM/AAAA): ";
    std::getline(std::cin, fin);

    // 3. Seleccionar habitaciones
    std::vector<int> habitacionesSeleccionadas;
    int numHabitacion = 0;
    while (numHabitacion != -1) {
        hotel.mostrarHabitacionesDisponibles();
        std::cout << "Ingrese el numero de habitacion a reservar (-1 para finalizar): ";
        std::cin >> numHabitacion;
        if (numHabitacion != -1) {
            habitacionesSeleccionadas.push_back(numHabitacion);
        }
    }
    limpiarBufferEntrada();

    // 4. Crear la reserva en el hotel
    hotel.crearReserva(huespedSeleccionado, inicio, fin, habitacionesSeleccionadas);
    std::cout << "\n¡Reserva creada con exito para " << huespedSeleccionado->getNombre() << "!" << std::endl;
    mostrarMenu();
}

void limpiarBufferEntrada() {
    if (std::cin.fail()) {
        std::cin.clear();
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

