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
 * TODO: justificar el criterio de ordenación de operator< (por id).
 */
class Estudiante {
private:
    int id;             ///< Identificador único
    std::string nombre; ///< Nombre del estudiante

public:
    Estudiante() = default;
    Estudiante(int id, const std::string& nombre);

    int getId() const;
    std::string getNombre() const;
    void mostrar() const;

    bool operator<(const Estudiante& otro) const;
};

#endif // ESTUDIANTE_H
