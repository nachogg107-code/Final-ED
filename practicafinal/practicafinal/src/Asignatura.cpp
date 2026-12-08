/**
 * @file Asignatura.cpp
 * @brief Implementación de la clase Asignatura.
 */
#include "Asignatura.h"

Asignatura::Asignatura(const std::string& nombre) : nombre(nombre) {}

std::string Asignatura::getNombre() const { return nombre; }

void Asignatura::mostrar(std::ostream& os) const { os << nombre; }

bool Asignatura::operator<(const Asignatura& otra) const { return nombre < otra.nombre; }