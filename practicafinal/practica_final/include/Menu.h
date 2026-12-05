/**
 * @file Menu.h
 * @brief Menú interactivo por consola con control de errores en la entrada.
 */
#ifndef MENU_H
#define MENU_H

#include "SistemaMatriculas.h"

/**
 * @brief Muestra el menú y despacha las opciones sobre el sistema.
 * @param sistema Sistema de matrículas sobre el que se opera.
 */
void ejecutarMenu(SistemaMatriculas& sistema);

#endif // MENU_H
