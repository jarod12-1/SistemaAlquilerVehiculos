#include "../include/SistemaAlquiler.h"

int main() {
    SistemaAlquiler sistema;

    sistema.registrarVehiculo(new Auto("Toyota", "Corolla", "ABC123", 5));
    sistema.registrarVehiculo(new Bicicleta("Trek", "X-Caliber", "BIK456", "Montaña"));
    sistema.registrarVehiculo(new Auto("Mazda", "3", "DEF789", 4));

    sistema.mostrarDisponibles();

    sistema.alquilarVehiculo("ABC123");
    sistema.devolverVehiculo("ABC123");

    sistema.mostrarDisponibles();

    return 0;
}
