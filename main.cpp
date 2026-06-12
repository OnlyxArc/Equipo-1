#include <iostream>
#include <vector>
#include <string>

#include "GenericService.h"
#include "Libro.h"
#include "Usuario.h"
#include "Prestamo.h"

using namespace std;

// Valida que el ID comience con el prefijo COD
bool idValido(string id){

    if(id.length() < 3){
        return false;
    }

    return id.substr(0,3) == "COD";
}

// Verifica si un ID ya existe dentro del registro
template <typename T>
bool existeID(const vector<T>& registro, string id){

    for(const T& elemento : registro){

        if(elemento.id == id){
            return true;
        }
    }

    return false;
}

int main(){

    // Registros de cada estructura
    vector<Libro> libros;
    vector<Usuario> usuarios;
    vector<Prestamo> prestamos;

    // ================= LIBRO =================

    Libro libro;

    cout << "Ingrese ID del libro: ";
    cin >> libro.id;

    if(idValido(libro.id) && !existeID(libros, libro.id)){

        cout << "Titulo: ";
        cin >> libro.titulo;

        cout << "Autor: ";
        cin >> libro.autor;

        cout << "Editorial: ";
        cin >> libro.editorial;

        cout << "Paginas: ";
        cin >> libro.paginas;

        GenericService<Libro>::agregar(libros, libro);
    }
    else{
        cout << "ID invalido o repetido\n";
    }

    // ================= USUARIO =================

    Usuario usuario;

    cout << "\nIngrese ID del usuario: ";
    cin >> usuario.id;

    if(idValido(usuario.id) && !existeID(usuarios, usuario.id)){

        cout << "Nombre: ";
        cin >> usuario.nombre;

        cout << "Edad: ";
        cin >> usuario.edad;

        cout << "Correo: ";
        cin >> usuario.correo;

        cout << "Telefono: ";
        cin >> usuario.telefono;

        GenericService<Usuario>::agregar(usuarios, usuario);
    }
    else{
        cout << "ID invalido o repetido\n";
    }

    // ================= PRESTAMO =================

    Prestamo prestamo;

    cout << "\nIngrese ID del prestamo: ";
    cin >> prestamo.id;

    if(idValido(prestamo.id) && !existeID(prestamos, prestamo.id)){

        cout << "ID del usuario: ";
        cin >> prestamo.idUsuario;

        cout << "ID del libro: ";
        cin >> prestamo.idLibro;

        cout << "Fecha de prestamo: ";
        cin >> prestamo.fechaPrestamo;

        cout << "Fecha de entrega: ";
        cin >> prestamo.fechaEntrega;

        cout << "Estado: ";
        cin >> prestamo.estado;

        GenericService<Prestamo>::agregar(prestamos, prestamo);
    }
    else{
        cout << "ID invalido o repetido\n";
    }

    // ================= MOSTRAR REGISTROS =================

    cout << "\n========== LIBROS ==========\n";
    GenericService<Libro>::mostrar(libros);

    cout << "\n========== USUARIOS ==========\n";
    GenericService<Usuario>::mostrar(usuarios);

    cout << "\n========== PRESTAMOS ==========\n";
    GenericService<Prestamo>::mostrar(prestamos);

    return 0;
}