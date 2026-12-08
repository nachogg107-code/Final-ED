/**
 * @file Menu.h
 * @brief Declaración de la clase Menu, interfaz interactiva por consola.
 */
#ifndef MENU_H
#define MENU_H

#include "SistemaMatriculas.h"

/**
 * @class Menu
 * @brief Menú interactivo que permite gestionar estudiantes y asignaturas.
 *
 * Muestra las opciones disponibles, lee la elección del usuario y delega
 * cada operación en un objeto SistemaMatriculas.
 */
class Menu {
private:
    /** @brief Sistema de matrículas sobre el que opera el menú. */
    SistemaMatriculas& sistema;

    /**
     * @brief Muestra por pantalla las opciones del menú.
     */
    void mostrarOpciones() const;

    /**
     * @brief Lee y valida la opción elegida por el usuario.
     *
     * Repite la lectura hasta obtener un entero entre 0 y 10.
     *
     * @return Opción válida (0 equivale a salir). Devuelve 0 si se alcanza
     *         el fin de la entrada.
     */
    int leerOpcion();

    /**
     * @brief Ejecuta la acción asociada a una opción del menú.
     *
     * Solicita al usuario los datos necesarios (id, nombre de asignatura...)
     * y llama al método correspondiente de SistemaMatriculas.
     *
     * @param opcion Número de opción entre 1 y 10.
     */
    void ejecutarOpcion(int opcion);

public:
    /**
     * @brief Constructor.
     * @param sistema Sistema de matrículas que gestionará el menú.
     */
    Menu(SistemaMatriculas& sistema);

    /**
     * @brief Bucle principal del menú.
     *
     * Muestra las opciones, lee la elección y la ejecuta hasta que el
     * usuario elige salir (opción 0).
     */
    void ejecutarMenu();
};

#endif
