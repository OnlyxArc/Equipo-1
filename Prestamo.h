#ifndef PRESTAMO_H
#define PRESTAMO_H

#include <iostream>
#include <string>
using namespace std;

// =========================================================
// Estructura Prestamo
// Representa el préstamo de un libro realizado por un usuario
// dentro del sistema de biblioteca.
// Esta estructura se relaciona con Libro y Usuario mediante
// sus respectivos IDs.
// =========================================================
struct Prestamo{

    // ID único del préstamo.
    // Debe comenzar con el prefijo "COD".
    string id;

    // ID del usuario que solicita el préstamo.
    // Permite relacionar el préstamo con un usuario registrado.
    string idUsuario;

    // ID del libro prestado.
    // Permite relacionar el préstamo con un libro registrado.
    string idLibro;

    // Fecha en la que se realizó el préstamo.
    string fechaPrestamo;

    // Fecha en la que el libro debe ser devuelto.
    string fechaEntrega;

    // Estado actual del préstamo.
    // Ejemplos:
    // Activo
    // Entregado
    // Retrasado
    string estado;

    // -----------------------------------------------------
    // Método mostrar()
    // Muestra en pantalla toda la información almacenada
    // en el préstamo.
    // Este método es utilizado por GenericService<T>
    // para visualizar los registros.
    // -----------------------------------------------------
    void mostrar() const{

        cout << "\n----- PRESTAMO -----\n";

        // Mostrar ID del préstamo
        cout << "ID: " << id << endl;

        // Mostrar usuario relacionado
        cout << "ID Usuario: " << idUsuario << endl;

        // Mostrar libro relacionado
        cout << "ID Libro: " << idLibro << endl;

        // Mostrar fecha de préstamo
        cout << "Fecha Prestamo: " << fechaPrestamo << endl;

        // Mostrar fecha de entrega
        cout << "Fecha Entrega: " << fechaEntrega << endl;

        // Mostrar estado actual del préstamo
        cout << "Estado: " << estado << endl;
    }
};

#endif