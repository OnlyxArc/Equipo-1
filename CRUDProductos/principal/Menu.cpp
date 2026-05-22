#include <iostream>
#include "Menu.h"

using namespace std;

void Menu::mostrarMenu() {

    int opcion;

    do {

        cout << "\n===== MENU =====\n";
        cout << "1. Agregar producto\n";
        cout << "2. Mostrar productos\n";
        cout << "3. Eliminar producto\n";
        cout << "4. Salir\n";
        cout << "Seleccione opcion: ";
        cin >> opcion;

        switch(opcion) {

            case 1:
                servicio.agregarProducto();
                break;

            case 2:
                servicio.mostrarProductos();
                break;

            case 3:
                servicio.eliminarProducto();
                break;

            case 4:
                cout << "\nSaliendo...\n";
                break;

            default:
                cout << "\nOpcion invalida.\n";
        }

    } while(opcion != 4);
}