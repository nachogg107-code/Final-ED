/**
 * @file Estudiante.h
 * @brief Clase Estudiante: identificador único y datos básicos de un alumno.
 */
#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include <string>

/**
 * @brief Representa a un estudiante del sistema.
 *
 * Criterio de ordenación de operator<: por @c id (orden numérico).
 * Justificación: el id es el identificador único del estudiante, así que
 * dos estudiantes con el mismo id son equivalentes y el listado sale
 * ordenado por identificador, como pide el enunciado. Es un orden débil
 * estricto válido, requisito de set y map.
 */
class Estudiante {
private:
    int id;             ///< Identificador único
    std::string nombre; ///< Nombre del estudiante

public:
    /** @brief Constructor por defecto. */
    Estudiante() = default;
    /** @brief Crea un estudiante con el id y el nombre dados. */
    Estudiante(int id, const std::string& nombre);

    /** @return identificador del estudiante */
    int getId() const;
    /** @return nombre del estudiante */
    std::string getNombre() const;
    /** @brief Escribe "ID: ... Nombre: ..." por pantalla (sin salto de línea). */
    void mostrar() const;

    /** @brief Orden por id (ver descripción de la clase). */
    bool operator<(const Estudiante& otro) const;
};

#endif // ESTUDIANTE_H