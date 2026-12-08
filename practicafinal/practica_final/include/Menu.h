/**
 * @file Menu.h
 * @brief Menú interactivo por consola con control de errores en la entrada.
 */
#ifndef MENU_H
#define MENU_H

#include "SistemaMatriculas.h"

class Menu{
private:
    SistemaMatriculas sistema;
    void mostrarOpciones()const;
    int leerOpcion();
    void ejecutarOpcion(int opcion);

public:
    /**
     * @brief Muestra el menú y despacha las opciones sobre el sistema.
     * @param sistema Sistema de matrículas sobre el que se opera.
    */
    Menu(SistemaMatriculas& sistema);
    void ejecutarMenu();

}


#endif // MENU_H
