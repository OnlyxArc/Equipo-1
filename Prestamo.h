#ifndef PRESTAMO_H
#define PRESTAMO_H

#include <iostream>
#include <string>
using namespace std;

// Estructura para almacenar préstamos de libros
struct Prestamo{

    // Identificador único del préstamo
    string id;

    // Relación con Usuario y Libro
    string idUsuario;
    string idLibro;

    // Datos del préstamo
    string fechaPrestamo;
    string fechaEntrega;
    string estado; // Activo, Entregado o Retrasado

    // Muestra la información del préstamo
    void mostrar() const{

        cout << "\n----- PRESTAMO -----\n";
        cout << "ID: " << id << endl;
        cout << "ID Usuario: " << idUsuario << endl;
        cout << "ID Libro: " << idLibro << endl;
        cout << "Fecha Prestamo: " << fechaPrestamo << endl;
        cout << "Fecha Entrega: " << fechaEntrega << endl;
        cout << "Estado: " << estado << endl;
    }
};

#endif