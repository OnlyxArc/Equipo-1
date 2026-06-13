#ifndef USUARIO_H
#define USUARIO_H

#include <iostream>
#include <string>
using namespace std;

// Estructura para almacenar información de usuarios
struct Usuario{

    string id;
    string nombre;
    int edad;
    string correo;
    string telefono;

    // Muestra la información del usuario
    void mostrar() const{

        cout << "\n----- USUARIO -----\n";
        cout << "ID: " << id << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
        cout << "Correo: " << correo << endl;
        cout << "Telefono: " << telefono << endl;
    }
};

#endif