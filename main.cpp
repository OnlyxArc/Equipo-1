#include <iostream>
#include <vector>
#include <string>

// Inclusión de las estructuras del sistema de biblioteca
#include "GenericService.h"
#include "Libro.h"
#include "Usuario.h"
#include "Prestamo.h"

using namespace std;

// ---------------------------------------------------------
// Función que valida que el ID comience con el prefijo COD
// Ejemplos válidos:
// COD01
// CODA
// COD123
// ---------------------------------------------------------
bool idValido(string id){

    // Verifica que el ID tenga al menos 3 caracteres
    if(id.length() < 3){
        return false;
    }

    // Comprueba que los primeros tres caracteres sean "COD"
    return id.substr(0,3) == "COD";
}

// ---------------------------------------------------------
// Función genérica que verifica si un ID ya existe
// dentro del vector recibido.
// Se utiliza para evitar registros duplicados.
// ---------------------------------------------------------
template <typename T>
bool existeID(const vector<T>& registro, string id){

    // Recorre todos los elementos almacenados
    for(const T& elemento : registro){

        // Si encuentra el mismo ID retorna true
        if(elemento.id == id){
            return true;
        }
    }

    // Si no encuentra coincidencias retorna false
    return false;
}

int main(){

    // ---------------------------------------------------------
    // Vectores que almacenarán los registros de cada estructura
    // ---------------------------------------------------------
    vector<Libro> libros;
    vector<Usuario> usuarios;
    vector<Prestamo> prestamos;

    // =========================================================
    // REGISTRO DE LIBROS
    // =========================================================

    Libro libro;

    cout << "Ingrese ID del libro: ";
    cin >> libro.id;

    // Verifica que el ID sea válido y no esté repetido
    if(idValido(libro.id) && !existeID(libros, libro.id)){

        // Captura de los datos del libro
        cout << "Titulo: ";
        cin >> libro.titulo;

        cout << "Autor: ";
        cin >> libro.autor;

        cout << "Editorial: ";
        cin >> libro.editorial;

        cout << "Paginas: ";
        cin >> libro.paginas;

        // Utiliza el servicio genérico para agregar el libro
        GenericService<Libro>::agregar(libros, libro);
    }
    else{

        // Mensaje en caso de ID inválido o duplicado
        cout << "ID invalido o repetido\n";
    }

    // =========================================================
    // REGISTRO DE USUARIOS
    // =========================================================

    Usuario usuario;

    cout << "\nIngrese ID del usuario: ";
    cin >> usuario.id;

    // Verifica validez y unicidad del ID
    if(idValido(usuario.id) && !existeID(usuarios, usuario.id)){

        // Captura de datos del usuario
        cout << "Nombre: ";
        cin >> usuario.nombre;

        cout << "Edad: ";
        cin >> usuario.edad;

        cout << "Correo: ";
        cin >> usuario.correo;

        cout << "Telefono: ";
        cin >> usuario.telefono;

        // Agrega el usuario mediante el servicio genérico
        GenericService<Usuario>::agregar(usuarios, usuario);
    }
    else{

        cout << "ID invalido o repetido\n";
    }

    // =========================================================
    // REGISTRO DE PRESTAMOS
    // =========================================================

    Prestamo prestamo;

    cout << "\nIngrese ID del prestamo: ";
    cin >> prestamo.id;

    // Verifica que el ID del préstamo sea válido
    if(idValido(prestamo.id) && !existeID(prestamos, prestamo.id)){

        // Relación con el usuario registrado
        cout << "ID del usuario: ";
        cin >> prestamo.idUsuario;

        // Relación con el libro registrado
        cout << "ID del libro: ";
        cin >> prestamo.idLibro;

        // Datos del préstamo
        cout << "Fecha de prestamo: ";
        cin >> prestamo.fechaPrestamo;

        cout << "Fecha de entrega: ";
        cin >> prestamo.fechaEntrega;

        cout << "Estado: ";
        cin >> prestamo.estado;

        // Agrega el préstamo usando GenericService
        GenericService<Prestamo>::agregar(prestamos, prestamo);
    }
    else{

        cout << "ID invalido o repetido\n";
    }

    // =========================================================
    // VISUALIZACIÓN DE LOS REGISTROS ALMACENADOS
    // =========================================================

    cout << "\n========== LIBROS ==========\n";

    // Muestra todos los libros registrados
    GenericService<Libro>::mostrar(libros);

    cout << "\n========== USUARIOS ==========\n";

    // Muestra todos los usuarios registrados
    GenericService<Usuario>::mostrar(usuarios);

    cout << "\n========== PRESTAMOS ==========\n";

    // Muestra todos los préstamos registrados
    GenericService<Prestamo>::mostrar(prestamos);

    // Fin del programa
    return 0;
}