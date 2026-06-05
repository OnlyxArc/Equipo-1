#include <iostream>
#include <string>

using namespace std;

// Definición de la estructura
struct Estudiante
{
    int matricula;
    string nombre;
    string carrera;
    float promedio;
    string direccion;
};

// Función para capturar los datos
void capturarDatos(Estudiante &est)
{
    cout << "Ingrese la matricula del estudiante: ";
    cin >> est.matricula;

    cin.ignore();

    cout << "Ingrese el nombre del estudiante: ";
    getline(cin, est.nombre);

    cout << "Ingrese la carrera del estudiante: ";
    getline(cin, est.carrera);

    cout << "Ingrese el promedio del estudiante: ";
    cin >> est.promedio;

    cin.ignore();

    cout << "Ingrese la direccion del estudiante: ";
    getline(cin, est.direccion);
}

// Función para mostrar los datos
void mostrarDatos(Estudiante est)
{
    cout << "\n--- DATOS DEL ESTUDIANTE ---\n";

    cout << "La matricula del estudiante es: "
         << est.matricula << endl;

    cout << "El nombre del estudiante es: "
         << est.nombre << endl;

    cout << "La carrera del estudiante es: "
         << est.carrera << endl;

    cout << "El promedio del estudiante es: "
         << est.promedio << endl;

    cout << "La direccion del estudiante es: "
         << est.direccion << endl;
}

// Función principal
int main()
{
    Estudiante alumno;

    // Captura de datos
    capturarDatos(alumno);

    // Mostrar datos
    mostrarDatos(alumno);

    return 0;
}