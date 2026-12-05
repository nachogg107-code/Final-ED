/**
 * @file SistemaMatriculas.h
 * @brief Clase SistemaMatriculas: gestión de estudiantes, asignaturas y matrículas.
 */
#ifndef SISTEMAMATRICULAS_H
#define SISTEMAMATRICULAS_H

#include <map>
#include <set>
#include <string>

#include "Asignatura.h"
#include "Estudiante.h"

/**
 * @brief Núcleo del sistema.
 *
 * Estructuras (justificar cada una en doc/justificacion_estructuras.txt):
 *  - map<int, Estudiante>          ID -> Estudiante
 *  - set<Asignatura>               asignaturas únicas
 *  - map<string, set<int>>         asignatura -> IDs de estudiantes matriculados
 */
class SistemaMatriculas {
private:
    std::map<int, Estudiante> estudiantes;
    std::set<Asignatura> asignaturas;
    std::map<std::string, std::set<int>> matriculas;

public:
    /* ----- Gestión de estudiantes ----- */
    void altaEstudiante(int id, const std::string& nombre);
    void bajaEstudiante(int id);

    /* ----- Gestión de asignaturas ----- */
    void crearAsignatura(const std::string& nombre);
    void eliminarAsignatura(const std::string& nombre);

    /* ----- Matrículas ----- */
    void matricular(int id, const std::string& asignatura);
    void desmatricular(int id, const std::string& asignatura);

    /* ----- Consultas ----- */
    void listarEstudiantes() const;
    void listarAsignaturas() const;
    void estudiantesPorAsignatura(const std::string& asignatura) const;
    void asignaturasDeEstudiante(int id) const;

    /* ----- Ficheros ----- */
    bool cargarDatos(const std::string& dirDatos);
    bool guardarDatos(const std::string& dirDatos) const;
};

#endif // SISTEMAMATRICULAS_H
