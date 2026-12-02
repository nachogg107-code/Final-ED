/**
 * @file Asignatura.h
 * @brief Clase Asignatura: nombre único y datos básicos de una asignatura.
 */
#ifndef ASIGNATURA_H
#define ASIGNATURA_H

#include <string>

/**
 * @brief Representa a una asignatura del sistema.
 *
 * TODO: justificar el criterio de ordenación de operator< (por nombre).
 */
class Asignatura {
private:
    std::string nombre; ///< Nombre único de la asignatura

public:
    Asignatura() = default;
    explicit Asignatura(const std::string& nombre);

    std::string getNombre() const;
    void mostrar() const;

    bool operator<(const Asignatura& otra) const;
};

#endif // ASIGNATURA_H
