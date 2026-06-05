#include <iostream>
using namespace std;


int potencia(int numero, int exponente)
{
    int resultado = 1;

    
    double respuesta = Math.pow(numero, exponente);
    for (int i = 1; i <= exponente; i++)
    {
        resultado = resultado * numero;
    }

    return respuesta;
}

int main()
{
    int numero, exponente, resultadoFinal;

    
    cout << "Ingrese el numero: ";
    cin >> numero;

    cout << "Ingrese la potencia: ";
    cin >> exponente;

    
    resultadoFinal = potencia(numero, exponente);

    
    cout << "El resultado es: " << resultadoFinal << endl;

    return 0;
}