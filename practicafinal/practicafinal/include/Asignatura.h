/**
 * @file Asignatura.h
 * @brief Clase Asignatura: representa una asignatura identificada por su nombre.
 */
#ifndef ASIGNATURA_H
#define ASIGNATURA_H

#include <iostream>
#include <string>

/**
 * @brief Representa a una asignatura del sistema.
 *
 * Criterio de ordenación de operator<: por @c nombre (orden lexicográfico).
 * Justificación: el nombre identifica a la asignatura ("las asignaturas no
 * pueden duplicarse"), así que dos asignaturas con el mismo nombre son
 * equivalentes para un set<Asignatura> y este rechaza la segunda inserción.
 * Además los listados salen en orden alfabético recorriendo el set con
 * iteradores. Es un orden débil estricto válido (irreflexivo, asimétrico y
 * transitivo), requisito de set y map.
 */
class Asignatura {
private:
    std::string nombre;  ///< Nombre único de la asignatura

public:
    /** @brief Constructor por defecto (nombre vacío). */
    Asignatura() = default;
    /** @brief Crea una asignatura con el nombre dado. */
    explicit Asignatura(const std::string& nombre);

    /** @return nombre de la asignatura */
    std::string getNombre() const;
    /** @brief Escribe el nombre (sin salto de línea) en @p os. */
    void mostrar(std::ostream& os = std::cout) const;

    /** @brief Orden por nombre (ver descripción de la clase). */
    bool operator<(const Asignatura& otra) const;
};

#endif // ASIGNATURA_H
