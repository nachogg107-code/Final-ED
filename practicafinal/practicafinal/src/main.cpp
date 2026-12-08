/**
 * @file main.cpp
 * @brief Programa principal del sistema de gestión de matrículas.
 */
#include <iostream>
#include "SistemaMatriculas.h"
#include "Menu.h"

int main() {
    SistemaMatriculas sistema;

    // Carga inicial desde data/ (ejecutar desde la raíz del proyecto)
    bool cargado = sistema.cargarDatos("data");
    if (!cargado) {
        std::cout << "No se pudieron cargar los datos; se inicia el sistema vacío.\n";
    }

    Menu menu(sistema);
    menu.ejecutarMenu();

    // Solo se guarda si la carga fue bien, para no borrar los ficheros por error
    if (cargado && sistema.guardarDatos("data")) {
        std::cout << "Datos guardados correctamente.\n";
    }
    return 0;
}