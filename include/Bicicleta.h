#ifndef BICICLETA_H
#define BICICLETA_H

#include "Vehiculo.h"

class Bicicleta : public Vehiculo {
    string tipo; // Montaña, ruta, eléctrica, etc.

public:
    Bicicleta(string marca, string modelo, string placa, string tipo)
        : Vehiculo(marca, modelo, placa), tipo(tipo) {}

    void mostrarInformacion() const override {
        cout << "[BICICLETA] ";
        Vehiculo::mostrarInformacion();
        cout << "Tipo: " << tipo << endl;
    }
};

#endif
