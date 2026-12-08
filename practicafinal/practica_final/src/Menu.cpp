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

void mostrarOpciones()const{
    cout << "Introducir numero:\n
            1.Dar de alta a un estudiante\n
            2.Dar de baja a un estuduante\n
            3.Crear asignatura\n
            4.Eliminar asignatura\n
            5.Matricular estudiante\n
            6.Desmatricular estudiante\n
            7.Listar estudiantes\n
            8.Listar asignaturas\n
            9.Listar estudiantes de una asignatura\n
            10.Listar asignaturas de un estudiante\n";
}
int leerOpcion(){
    int opcion;
    cin >> opcion;
    while(opcion>10 || opcion<=0){
        cout << "Opcion inválida. Introducir número entre 1 y 10";
        cin >> opcion;
    }
    return opcion;
}
void ejecutarOpcion(int opcion){
    switch(opcion){
        case 1:
            int id;
            string nom;
            cout << "Introducir id y nombre del estudiante:\n";
            cin >> id;
            cin >> nom;
           sistema.altaEstudiante(id, nom);
        case 2:
            int id;
            cout << "Introducir id del estudiante:\n";
            cin >> id;
            sistema.bajaEstudiante(id);
        case 3:
            int asig;
            cout << "Introducir nombre de la asignatura:\n";
            cin >> asig;
            sistema.crearAsignatura(asig);
        case 4:
            int asig;
            cout << "Introducir nombre de la asignatura:\n";
            cin >> asig;
            sistema.eliminarAsignatura(asig);
        case 5:
            int id;
            string asig;
            cout "Introducir id del estudiante y nombre de la asignatura\n";
            cin >> id;
            cin >> asig;
            sistema.matricular(id,asig);
        case 6:
            int id;
            string asig;
            cout "Introducir id del estudiante y nombre de la asignatura\n";
            cin >> id;
            cin >> asig;
            sistema.desmatricular(id,asig);
        case 7:
            listarEstudiantes();
        case 8:
            listarAsignaturas();
        case 9:
            int asig:
            cout << "Introducir nombre de la asignatura:\n";
            cin >> asig;
            sistema.estudiantesPorAsignatura(asig);
        case 10;
            int id;
            cout << "Introducir id del estudiante:\n";
            cin >> id;
            sistema.asignaturasDeEstudiante(id);

    }
}
Menu(SistemaMatriculas& sistema){}
// TODO: implementar ejecutarMenu() con validación de entrada
void Menu::ejecutarMenu(){

}