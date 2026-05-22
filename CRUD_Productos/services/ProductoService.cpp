#include <iostream>
#include "ProductoService.h"

using namespace std;

ProductoService::ProductoService() {
    contadorId = 1;
}

void ProductoService::agregarProducto() {

    Producto p;

    p.id = contadorId++;

    cout << "\nNombre del producto: ";
    cin.ignore();
    getline(cin, p.nombre);

    cout << "Precio: ";
    cin >> p.precio;

    cout << "Dia de registro: ";
    cin >> p.fechaRegistro.dia;

    cout << "Mes de registro: ";
    cin >> p.fechaRegistro.mes;

    cout << "Anio de registro: ";
    cin >> p.fechaRegistro.anio;

    productos.push_back(p);

    cout << "\nProducto agregado correctamente.\n";
}

void ProductoService::eliminarProducto() {

    int id;
    bool encontrado = false;

    cout << "\nIngrese el ID del producto a eliminar: ";
    cin >> id;

    for (int i = 0; i < productos.size(); i++) {

        if (productos[i].id == id) {

            productos.erase(productos.begin() + i);

            encontrado = true;

            cout << "\nProducto eliminado correctamente.\n";

            break;
        }
    }

    if (!encontrado) {
        cout << "\nProducto no encontrado.\n";
    }
}

void ProductoService::mostrarProductos() {

    if (productos.empty()) {

        cout << "\nNo hay productos registrados.\n";

        return;
    }

    cout << "\n===== LISTA DE PRODUCTOS =====\n";

    for (int i = 0; i < productos.size(); i++) {

        cout << "\nID: " << productos[i].id;
        cout << "\nNombre: " << productos[i].nombre;
        cout << "\nPrecio: $" << productos[i].precio;

        cout << "\nFecha: "
             << productos[i].fechaRegistro.dia << "/"
             << productos[i].fechaRegistro.mes << "/"
             << productos[i].fechaRegistro.anio;

        cout << "\n----------------------\n";
    }
}