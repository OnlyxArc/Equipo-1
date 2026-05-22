#ifndef MENU_H
#define MENU_H

#include "../services/ProductoService.h"

class Menu {
    
private:
    ProductoService servicio;

public:
    void mostrarMenu();
};

#endif