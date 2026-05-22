#ifndef PRODUCTOSERVICE_H
#define PRODUCTOSERVICE_H

#include <vector>
#include "../models/Producto.h"

using namespace std;

class ProductoService {
private:
    vector<Producto> productos;
    int contadorID;

public:
    ProductoService();

    void agregarProducto();
    void mostrarProductos();
    void eliminarProducto();
};

#endif