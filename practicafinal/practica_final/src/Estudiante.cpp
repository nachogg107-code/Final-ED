/**
 * @file Estudiante.cpp
 * @brief Implementación de la clase Estudiante.
 */
#include <iostream>
#include "Estudiante.h"

using namespace std;

Estudiante::Estudiante(int id, const string& nombre) : id(id), nombre(nombre) {}

int Estudiante::getId() const {
    return id;
}

string Estudiante::getNombre() const {
    return nombre;
}

void Estudiante::mostrar() const {
    cout << "ID: " << id << " Nombre: " << nombre;
}

bool Estudiante::operator<(const Estudiante& otro) const {
    return id < otro.id;
}