#include <iostream>
#include "ProductoService.h"

using namespace std;

ProductoService::ProductoService() {
    contadorID = 1;
}

void ProductoService::agregarProducto() {
    Producto producto;

    producto.id = contadorID++;

    cout << "\nNombre del producto: ";
    cin.ignore();
    getline(cin, producto.nombre);

    cout << "Precio: ";
    cin >> producto.precio;

    cout << "Fecha de registro\n";
    cout << "Dia: ";
    cin >> producto.fechaRegistro.dia;

    cout << "Mes: ";
    cin >> producto.fechaRegistro.mes;

    cout << "Anio: ";
    cin >> producto.fechaRegistro.anio;

    productos.push_back(producto);

    cout << "\nProducto agregado correctamente.\n";
}

void ProductoService::mostrarProductos() {

    if(productos.empty()) {
        cout << "\nNo hay productos registrados.\n";
        return;
    }

    cout << "\n===== LISTA DE PRODUCTOS =====\n";

    for(int i = 0; i < productos.size(); i++) {

        cout << "\nID: " << productos[i].id << endl;
        cout << "Nombre: " << productos[i].nombre << endl;
        cout << "Precio: $" << productos[i].precio << endl;

        cout << "Fecha: "
             << productos[i].fechaRegistro.dia << "/"
             << productos[i].fechaRegistro.mes << "/"
             << productos[i].fechaRegistro.anio << endl;
    }
}

void ProductoService::eliminarProducto() {

    int id;
    bool encontrado = false;

    cout << "\nIngrese el ID del producto a eliminar: ";
    cin >> id;

    for(int i = 0; i < productos.size(); i++) {

        if(productos[i].id == id) {

            productos.erase(productos.begin() + i);

            encontrado = true;

            cout << "\nProducto eliminado correctamente.\n";
            break;
        }
    }

    if(!encontrado) {
        cout << "\nProducto no encontrado.\n";
    }
}