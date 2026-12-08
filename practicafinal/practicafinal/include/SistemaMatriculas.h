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
 * Estructuras (justificadas en doc/justificacion_estructuras.txt):
 *  - map<int, Estudiante>          ID -> Estudiante
 *  - set<Asignatura>               asignaturas únicas
 *  - map<string, set<int>>         asignatura -> IDs de estudiantes matriculados
 */
class SistemaMatriculas {
private:
    std::map<int, Estudiante> estudiantes;                 ///< ID -> Estudiante
    std::set<Asignatura> asignaturas;                      ///< Asignaturas sin duplicados
    std::map<std::string, std::set<int>> matriculas;       ///< Asignatura -> IDs matriculados

public:
    /* ----- Gestión de estudiantes ----- */

    /** @brief Da de alta a un estudiante (avisa si el ID ya existe). */
    void altaEstudiante(int id, const std::string& nombre);
    /** @brief Da de baja a un estudiante y lo quita de todas sus matrículas. */
    void bajaEstudiante(int id);

    /* ----- Gestión de asignaturas ----- */

    /** @brief Crea una asignatura (avisa si ya existe). */
    void crearAsignatura(const std::string& nombre);
    /** @brief Elimina una asignatura y sus matrículas. */
    void eliminarAsignatura(const std::string& nombre);

    /* ----- Matrículas ----- */

    /** @brief Matricula a un estudiante en una asignatura. */
    void matricular(int id, const std::string& asignatura);
    /** @brief Desmatricula a un estudiante de una asignatura. */
    void desmatricular(int id, const std::string& asignatura);

    /* ----- Consultas ----- */

    /** @brief Lista los estudiantes ordenados por ID. */
    void listarEstudiantes() const;
    /** @brief Lista las asignaturas en orden alfabético. */
    void listarAsignaturas() const;
    /** @brief Lista los estudiantes matriculados en una asignatura. */
    void estudiantesPorAsignatura(const std::string& asignatura) const;
    /** @brief Lista las asignaturas de un estudiante. */
    void asignaturasDeEstudiante(int id) const;

    /* ----- Ficheros ----- */

    /** @brief Carga los datos desde la carpeta indicada. @return true si se pudo. */
    bool cargarDatos(const std::string& dirDatos);
    /** @brief Guarda los datos en la carpeta indicada. @return true si se pudo. */
    bool guardarDatos(const std::string& dirDatos) const;
};

#endif // SISTEMAMATRICULAS_H
