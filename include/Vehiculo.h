#ifndef VEHICULO_H
#define VEHICULO_H

#include <string>
#include <iostream>
using namespace std;

class Vehiculo {
protected:
    string marca;
    string modelo;
    string placa;
    bool disponible;

public:
    Vehiculo(string marca, string modelo, string placa)
        : marca(marca), modelo(modelo), placa(placa), disponible(true) {}

    virtual ~Vehiculo() {}

    virtual void mostrarInformacion() const {
        cout << "Marca: " << marca << " | Modelo: " << modelo
             << " | Placa: " << placa
             << " | Disponible: " << (disponible ? "Sí" : "No") << endl;
    }

    string getPlaca() const { return placa; }
    bool estaDisponible() const { return disponible; }
    void alquilar() { disponible = false; }
    void devolver() { disponible = true; }
};

#endif
