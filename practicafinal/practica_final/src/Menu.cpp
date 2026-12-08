/**
 * @file Menu.cpp
 * @brief Implementación del menú interactivo.
 */
#include <iostream>
#include <string>
#include <map>
#include <set>
#include "SistemaMatriculas.h"
#include "Menu.h"

using namespace std;

/**
 * @brief Muestra las opciones del menú.
 */
void Menu::mostrarOpciones() const {
    cout << "Introducir numero:\n"
            "1.Dar de alta a un estudiante\n"
            "2.Dar de baja a un estuduante\n"
            "3.Crear asignatura\n"
            "4.Eliminar asignatura\n"
            "5.Matricular estudiante\n"
            "6.Desmatricular estudiante\n"
            "7.Listar estudiantes\n"
            "8.Listar asignaturas\n"
            "9.Listar estudiantes de una asignatura\n"
            "10.Listar asignaturas de un estudiante\n";
}

/**
 * @brief Lee una opción y la valida.
 * @return Opción entre 1 y 10.
 */
int Menu::leerOpcion() {
    int opcion;
    cin >> opcion;
    while (opcion > 10 || opcion <= 0) {
        cout << "Opcion inválida. Introducir número entre 1 y 10";
        cin >> opcion;
    }
    return opcion;
}

/**
 * @brief Ejecuta la opción elegida.
 * @param opcion Número de opción (1 a 10).
 */
void Menu::ejecutarOpcion(int opcion) {
    switch (opcion) {
        case 1: {
            int id;
            string nom;
            cout << "Introducir id y nombre del estudiante:\n";
            cin >> id;
            cin >> nom;
            sistema.altaEstudiante(id, nom);
            break;
        }
        case 2: {
            int id;
            cout << "Introducir id del estudiante:\n";
            cin >> id;
            sistema.bajaEstudiante(id);
            break;
        }
        case 3: {
            string asig;
            cout << "Introducir nombre de la asignatura:\n";
            cin >> asig;
            sistema.crearAsignatura(asig);
            break;
        }
        case 4: {
            string asig;
            cout << "Introducir nombre de la asignatura:\n";
            cin >> asig;
            sistema.eliminarAsignatura(asig);
            break;
        }
        case 5: {
            int id;
            string asig;
            cout << "Introducir id del estudiante y nombre de la asignatura\n";
            cin >> id;
            cin >> asig;
            sistema.matricular(id, asig);
            break;
        }
        case 6: {
            int id;
            string asig;
            cout << "Introducir id del estudiante y nombre de la asignatura\n";
            cin >> id;
            cin >> asig;
            sistema.desmatricular(id, asig);
            break;
        }
        case 7:
            sistema.listarEstudiantes();
            break;
        case 8:
            sistema.listarAsignaturas();
            break;
        case 9: {
            string asig;
            cout << "Introducir nombre de la asignatura:\n";
            cin >> asig;
            sistema.estudiantesPorAsignatura(asig);
            break;
        }
        case 10: {
            int id;
            cout << "Introducir id del estudiante:\n";
            cin >> id;
            sistema.asignaturasDeEstudiante(id);
            break;
        }
    }
}

/**
 * @brief Constructor de Menu.
 * @param sistema Sistema de matrículas sobre el que opera el menú.
 */
Menu::Menu(SistemaMatriculas& sistema) : sistema(sistema) {}

/**
 * @brief Ejecuta el menú.
 */
// TODO: implementar ejecutarMenu() con validación de entrada
void Menu::ejecutarMenu() {

}