#include <iostream>
#include <string>
#include <cstring>

using namespace std;

int main()
{

    string nombre = "Fernando";
    string apellido = "Puc";
    
    string nombreCompleto = nombre + " " + apellido;

    cout << "Nombre completo: " << nombreCompleto << endl;

    nombreCompleto.append(" - Estudiante");

    cout << "Cadena modificada: " << nombreCompleto << endl;

    char original[50];
    char copia[50];
    strcpy(original, nombreCompleto.c_str());
    strcpy(copia, original);

    cout << "Cadena copiada: " << copia << endl;
    int resultado = strcmp(original, copia);

    cout << "Resultado de la comparacion: "
         << resultado << endl;

    if(resultado == 0)
    {
        cout << "Las cadenas son iguales." << endl;
    }
    else
    {
        cout << "Las cadenas son diferentes." << endl;
    }

    return 0;
}