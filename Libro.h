#ifndef LIBRO_H
#define LIBRO_H

#include <iostream>
#include <string>
using namespace std;

// Estructura para almacenar información de libros
struct Libro{

    string id;
    string titulo;
    string autor;
    string editorial;
    int paginas;

    // Muestra la información del libro
    void mostrar() const{

        cout << "\n----- LIBRO -----\n";
        cout << "ID: " << id << endl;
        cout << "Titulo: " << titulo << endl;
        cout << "Autor: " << autor << endl;
        cout << "Editorial: " << editorial << endl;
        cout << "Paginas: " << paginas << endl;
    }
};

#endif