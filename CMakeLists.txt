cmake_minimum_required(VERSION 4.0)
project(Clase13POO_Hotel)

set(CMAKE_CXX_STANDARD 20)

add_executable(Clase13POO_Hotel main.cpp
        Huesped.cpp
        Huesped.h
        Habitacion.cpp
        Habitacion.h
        Reserva.cpp
        Reserva.h
        Hotel.cpp
        Hotel.h)
