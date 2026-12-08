/**
 * @file Menu.cpp
 * @brief Implementación del menú interactivo.
 */
#include <iostream>
#include <string>
#include "SistemaMatriculas.h"
#include "Menu.h"

using namespace std;

/**
 * @brief Lee un número entero del teclado.
 *
 * Si el usuario escribe algo que no es un número, vuelve a pedirlo.
 *
 * @param n Variable donde se guarda el número leído.
 * @return true si se ha leído bien, false si se ha acabado la entrada.
 */
static bool leerEntero(int& n) {
    while (!(cin >> n)) {
        if (cin.eof()) return false;
        cin.clear();               // quita el estado de error
        cin.ignore(10000, '\n');   // descarta lo que se escribió mal
        cout << "Entrada no valida. Introduce un numero: ";
    }
    cin.ignore(10000, '\n');       // descarta el salto de línea
    return true;
}

/**
 * @brief Lee una línea de texto completa (admite espacios).
 *
 * Si el usuario no escribe nada, vuelve a pedirlo.
 *
 * @param texto Variable donde se guarda el texto leído.
 * @return true si se ha leído bien, false si se ha acabado la entrada.
 */
static bool leerTexto(string& texto) {
    while (getline(cin, texto)) {
        if (!texto.empty()) return true;
        cout << "No puede estar vacio. Intentalo de nuevo: ";
    }
    return false;
}

/**
 * @brief Muestra las opciones del menú.
 */
void Menu::mostrarOpciones() const {
    cout << "\n===== MENU =====\n"
            "1.Dar de alta a un estudiante\n"
            "2.Dar de baja a un estudiante\n"
            "3.Crear asignatura\n"
            "4.Eliminar asignatura\n"
            "5.Matricular estudiante\n"
            "6.Desmatricular estudiante\n"
            "7.Listar estudiantes\n"
            "8.Listar asignaturas\n"
            "9.Listar estudiantes de una asignatura\n"
            "10.Listar asignaturas de un estudiante\n"
            "0.Salir\n";
}

/**
 * @brief Lee una opción y la valida.
 * @return Opción entre 0 y 10 (0 también si se acaba la entrada).
 */
int Menu::leerOpcion() {
    int opcion;
    cout << "Opcion: ";
    if (!leerEntero(opcion)) return 0;

    while (opcion < 0 || opcion > 10) {
        cout << "Opcion invalida. Introduce un numero entre 0 y 10: ";
        if (!leerEntero(opcion)) return 0;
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
            string nombre;
            cout << "Introducir id del estudiante: ";
            if (!leerEntero(id)) return;
            cout << "Introducir nombre del estudiante: ";
            if (!leerTexto(nombre)) return;
            sistema.altaEstudiante(id, nombre);
            break;
        }
        case 2: {
            int id;
            cout << "Introducir id del estudiante: ";
            if (!leerEntero(id)) return;
            sistema.bajaEstudiante(id);
            break;
        }
        case 3: {
            string asig;
            cout << "Introducir nombre de la asignatura: ";
            if (!leerTexto(asig)) return;
            sistema.crearAsignatura(asig);
            break;
        }
        case 4: {
            string asig;
            cout << "Introducir nombre de la asignatura: ";
            if (!leerTexto(asig)) return;
            sistema.eliminarAsignatura(asig);
            break;
        }
        case 5: {
            int id;
            string asig;
            cout << "Introducir id del estudiante: ";
            if (!leerEntero(id)) return;
            cout << "Introducir nombre de la asignatura: ";
            if (!leerTexto(asig)) return;
            sistema.matricular(id, asig);
            break;
        }
        case 6: {
            int id;
            string asig;
            cout << "Introducir id del estudiante: ";
            if (!leerEntero(id)) return;
            cout << "Introducir nombre de la asignatura: ";
            if (!leerTexto(asig)) return;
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
            cout << "Introducir nombre de la asignatura: ";
            if (!leerTexto(asig)) return;
            sistema.estudiantesPorAsignatura(asig);
            break;
        }
        case 10: {
            int id;
            cout << "Introducir id del estudiante: ";
            if (!leerEntero(id)) return;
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
 * @brief Ejecuta el menú hasta que el usuario elige salir (opción 0).
 */
void Menu::ejecutarMenu() {
    int opcion;
    do {
        mostrarOpciones();
        opcion = leerOpcion();
        if (opcion != 0) {
            ejecutarOpcion(opcion);
        }
    } while (opcion != 0);
}