#ifndef SISTEMA_ALQUILER_H
#define SISTEMA_ALQUILER_H

#include <vector>
#include "Vehiculo.h"
#include "Auto.h"
#include "Bicicleta.h"

class SistemaAlquiler {
    vector<Vehiculo*> vehiculos;

public:
    void registrarVehiculo(Vehiculo* v) {
        vehiculos.push_back(v);
        cout << "Vehículo registrado correctamente." << endl;
    }

    void mostrarDisponibles() const {
        cout << "\n🚗 Vehículos disponibles:\n";
        for (auto v : vehiculos)
            if (v->estaDisponible())
                v->mostrarInformacion();
    }

    void alquilarVehiculo(string placa) {
        for (auto v : vehiculos) {
            if (v->getPlaca() == placa && v->estaDisponible()) {
                v->alquilar();
                cout << "Vehículo con placa " << placa << " alquilado." << endl;
                return;
            }
        }
        cout << "No se encontró un vehículo disponible con esa placa." << endl;
    }

    void devolverVehiculo(string placa) {
        for (auto v : vehiculos) {
            if (v->getPlaca() == placa && !v->estaDisponible()) {
                v->devolver();
                cout << "Vehículo con placa " << placa << " devuelto." << endl;
                return;
            }
        }
        cout << "No se encontró un vehículo alquilado con esa placa." << endl;
    }
};

#endif
