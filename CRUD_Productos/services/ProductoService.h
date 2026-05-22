#ifndef PRODUCTOSERVICE_H
#define PRODUCTOSERVICE_H

#include <vector>
#include "../models/Producto.h"

using namespace std;

class ProductoService {
private:
    vector<Producto> productos;
    int contadorId;

public:
    ProductoService();

    void agregarProducto();
    void eliminarProducto();
    void mostrarProductos();
};

#endif