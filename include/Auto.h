#ifndef AUTO_H
#define AUTO_H

#include "Vehiculo.h"

class Auto : public Vehiculo {
    int capacidadPasajeros;

public:
    Auto(string marca, string modelo, string placa, int capacidad)
        : Vehiculo(marca, modelo, placa), capacidadPasajeros(capacidad) {}

    void mostrarInformacion() const override {
        cout << "[AUTO] ";
        Vehiculo::mostrarInformacion();
        cout << "Capacidad: " << capacidadPasajeros << " pasajeros" << endl;
    }
};

#endif
