/**
 * @file SistemaMatriculas.cpp
 * @brief Implementación de la clase SistemaMatriculas.
 */
#include "SistemaMatriculas.h"

#include <fstream>
#include <iostream>
#include <sstream>

/**
 * @brief Quita el '\r' del final de una línea (ficheros creados en Windows).
 * @param linea Línea leída de un fichero.
 */
static void quitarRetorno(std::string& linea) {
    if(!linea.empty() && linea.back() == '\r') {
        linea.pop_back();
    }
}

/**
 * @brief Da de alta a un estudiante si su ID no existe.
 * @param id Identificador del estudiante.
 * @param nombre Nombre del estudiante.
 */
void SistemaMatriculas::altaEstudiante(int id, const std::string& nombre) {
    if(estudiantes.find(id) != estudiantes.end()) {
        std::cout << "Ya existe un estudiante con ID " << id << std::endl;
        return;
    }
    estudiantes.emplace(id, Estudiante(id, nombre));
}

/**
 * @brief Da de baja a un estudiante y lo elimina de todas sus matrículas.
 * @param id Identificador del estudiante.
 */
void SistemaMatriculas::bajaEstudiante(int id) {
    auto it = estudiantes.find(id);
    if(it == estudiantes.end()) {
        std::cout << "No existe un estudiante con ID " << id << std::endl;
        return;
    }

    for(auto& par : matriculas) {
        par.second.erase(id);
    }

    estudiantes.erase(it);
}

/**
 * @brief Crea una asignatura si no existe ya.
 * @param nombre Nombre de la asignatura.
 */
void SistemaMatriculas::crearAsignatura(const std::string& nombre) {
    Asignatura nueva(nombre);
    auto res = asignaturas.insert(nueva);
    if(!res.second) {
        std::cout << "Ya existe la asignatura " << nombre << std::endl;
        return;
    }

    matriculas.emplace(nombre, std::set<int>{});
}

/**
 * @brief Elimina una asignatura y todas sus matrículas.
 * @param nombre Nombre de la asignatura.
 */
void SistemaMatriculas::eliminarAsignatura(const std::string& nombre) {
    auto it = asignaturas.find(Asignatura(nombre));
    if(it == asignaturas.end()) {
        std::cout << "No existe la asignatura " << nombre << std::endl;
        return;
    }

    matriculas.erase(nombre);
    asignaturas.erase(it);
}

/**
 * @brief Matricula a un estudiante en una asignatura.
 * @param id Identificador del estudiante.
 * @param asignatura Nombre de la asignatura.
 */
void SistemaMatriculas::matricular(int id, const std::string& asignatura) {
    if(estudiantes.find(id) == estudiantes.end()) {
        std::cout << "No existe un estudiante con ID " << id << std::endl;
        return;
    }

    if(asignaturas.find(Asignatura(asignatura)) == asignaturas.end()) {
        std::cout << "No existe la asignatura " << asignatura << std::endl;
        return;
    }

    auto& inscritos = matriculas[asignatura];
    if(!inscritos.insert(id).second) {
        std::cout << "El estudiante " << id << " ya esta matriculado en " << asignatura << std::endl;
    }
}

/**
 * @brief Desmatricula a un estudiante de una asignatura.
 * @param id Identificador del estudiante.
 * @param asignatura Nombre de la asignatura.
 */
void SistemaMatriculas::desmatricular(int id, const std::string& asignatura) {
    if(estudiantes.find(id) == estudiantes.end()) {
        std::cout << "No existe un estudiante con ID " << id << std::endl;
        return;
    }

    auto itMat = matriculas.find(asignatura);
    if(itMat == matriculas.end()) {
        std::cout << "No existe la asignatura " << asignatura << std::endl;
        return;
    }

    if(itMat->second.erase(id) == 0) {
        std::cout << "El estudiante " << id << " no esta matriculado en " << asignatura << std::endl;
    }
}

/**
 * @brief Lista los estudiantes ordenados por ID.
 */
void SistemaMatriculas::listarEstudiantes() const {
    if(estudiantes.empty()) {
        std::cout << "No hay estudiantes registrados en el sistema" << std::endl;
        return;
    }

    std::cout << "ESTUDIANTES:" << std::endl;
    for(const auto& par : estudiantes) {
        par.second.mostrar();
        std::cout << std::endl;
    }
}

/**
 * @brief Lista las asignaturas ordenadas por nombre.
 */
void SistemaMatriculas::listarAsignaturas() const {
    if(asignaturas.empty()) {
        std::cout << "No hay asignaturas registradas en el sistema" << std::endl;
        return;
    }

    std::cout << "ASIGNATURAS:" << std::endl;
    for(const auto& asig : asignaturas) {
        asig.mostrar();
        std::cout << std::endl;
    }
}

/**
 * @brief Lista los estudiantes matriculados en una asignatura.
 * @param asignatura Nombre de la asignatura.
 */
void SistemaMatriculas::estudiantesPorAsignatura(const std::string& asignatura) const {
    if(asignaturas.find(Asignatura(asignatura)) == asignaturas.end()) {
        std::cout << "No existe la asignatura " << asignatura << std::endl;
        return;
    }

    std::cout << "MATRICULADOS EN " << asignatura << std::endl;
    auto itMat = matriculas.find(asignatura);
    if(itMat == matriculas.end() || itMat->second.empty()) {
        std::cout << "No hay ningun estudiante matriculado" << std::endl;
        return;
    }

    for(int idEst : itMat->second) {
        auto itEst = estudiantes.find(idEst);
        if(itEst != estudiantes.end()) {
            itEst->second.mostrar();
            std::cout << std::endl;
        }
    }
}

/**
 * @brief Lista las asignaturas en las que está matriculado un estudiante.
 * @param id Identificador del estudiante.
 */
void SistemaMatriculas::asignaturasDeEstudiante(int id) const {
    auto itEst = estudiantes.find(id);
    if(itEst == estudiantes.end()) {
        std::cout << "No existe un estudiante con ID " << id << std::endl;
        return;
    }

    std::cout << "ASIGNATURAS DE " << itEst->second.getNombre() << " con ID " << id << std::endl;
    bool tieneAsig = false;

    for(const auto& par : matriculas) {
        if(par.second.find(id) != par.second.end()) {
            std::cout << " - " << par.first << std::endl;
            tieneAsig = true;
        }
    }

    if(!tieneAsig) {
        std::cout << "No hay asignaturas matriculadas" << std::endl;
    }
}

/**
 * @brief Carga estudiantes, asignaturas y matrículas desde ficheros.
 *
 * Ignora las líneas vacías y las que empiezan por '#'.
 *
 * @param dirDatos Carpeta que contiene estudiantes.txt, asignaturas.txt y matriculas.txt.
 * @return true si se pudieron abrir los tres ficheros.
 */
bool SistemaMatriculas::cargarDatos(const std::string& dirDatos) {
    std::string base = dirDatos;
    if(!base.empty() && base.back() != '/' && base.back() != '\\') {
        base += '/';
    }

    std::ifstream fEst(base + "estudiantes.txt");
    std::ifstream fAsig(base + "asignaturas.txt");
    std::ifstream fMat(base + "matriculas.txt");

    if(!fEst.is_open() || !fAsig.is_open() || !fMat.is_open()) {
        std::cout << "Error al abrir los ficheros de datos en " << dirDatos << std::endl;
        return false;
    }

    estudiantes.clear();
    asignaturas.clear();
    matriculas.clear();

    std::string linea;

    // Estudiantes: "id nombre"
    while(std::getline(fEst, linea)) {
        quitarRetorno(linea);
        if(linea.empty() || linea[0] == '#') continue;
        std::istringstream iss(linea);
        int id;
        if(iss >> id) {
            std::string nombre;
            std::getline(iss, nombre);
            if(!nombre.empty() && (nombre.front() == ';' || nombre.front() == ',' || nombre.front() == ' ')) {
                nombre.erase(0, 1);
            }
            altaEstudiante(id, nombre);
        }
    }

    // Asignaturas: una por línea
    while(std::getline(fAsig, linea)) {
        quitarRetorno(linea);
        if(linea.empty() || linea[0] == '#') continue;
        crearAsignatura(linea);
    }

    // Matrículas: "id;asignatura"
    while(std::getline(fMat, linea)) {
        quitarRetorno(linea);
        if(linea.empty() || linea[0] == '#') continue;
        std::istringstream iss(linea);
        int id;
        std::string asig;
        if(iss >> id) {
            std::getline(iss, asig);
            if(!asig.empty() && (asig.front() == ';' || asig.front() == ',' || asig.front() == ' ')) {
                asig.erase(0, 1);
            }
            matricular(id, asig);
        }
    }

    return true;
}

/**
 * @brief Guarda estudiantes, asignaturas y matrículas en ficheros.
 * @param dirDatos Carpeta donde se escriben los ficheros.
 * @return true si se pudieron crear los tres ficheros.
 */
bool SistemaMatriculas::guardarDatos(const std::string& dirDatos) const {
    std::string base = dirDatos;
    if(!base.empty() && base.back() != '/' && base.back() != '\\') {
        base += '/';
    }

    std::ofstream fEst(base + "estudiantes.txt");
    std::ofstream fAsig(base + "asignaturas.txt");
    std::ofstream fMat(base + "matriculas.txt");

    if(!fEst.is_open() || !fAsig.is_open() || !fMat.is_open()) {
        std::cout << "Error al escribir los ficheros de datos en " << dirDatos << std::endl;
        return false;
    }

    for(const auto& par : estudiantes) {
        fEst << par.second.getId() << ";" << par.second.getNombre() << std::endl;
    }

    for(const auto& asig : asignaturas) {
        fAsig << asig.getNombre() << std::endl;
    }

    for(const auto& par : matriculas) {
        for(int idEst : par.second) {
            fMat << idEst << ";" << par.first << std::endl;
        }
    }

    return true;
}
