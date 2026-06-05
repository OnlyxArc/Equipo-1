#include <iostream>

using namespace std;

// Función para llenar una matriz
void llenarMatriz(int matriz[][10], int filas, int columnas, char nombre)
{
    cout << "\nMatriz " << nombre << endl;

    for(int i = 0; i < filas; i++)
    {
        for(int j = 0; j < columnas; j++)
        {
            cout << "Ingrese el valor de "
                 << (char)tolower(nombre)
                 << i + 1 << j + 1 << ": ";

            cin >> matriz[i][j];
        }
    }
}

// Función que calcula la suma de matrices
void sumarMatrices(int A[][10], int B[][10], int C[][10], int filas, int columnas)
{
    for(int i = 0; i < filas; i++)
    {
        for(int j = 0; j < columnas; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

// Función que muestra la matriz resultado
void mostrarResultado(int C[][10], int filas, int columnas)
{
    cout << "\nMatriz C = Matriz A + Matriz B\n";

    for(int i = 0; i < filas; i++)
    {
        for(int j = 0; j < columnas; j++)
        {
            cout << "C" << i + 1 << j + 1
                 << " = " << C[i][j] << endl;
        }
    }
}

// Función principal
int main()
{
    int filas, columnas;

    int A[10][10];
    int B[10][10];
    int C[10][10];

    cout << "Ingrese el numero de filas: ";
    cin >> filas;

    cout << "Ingrese el numero de columnas: ";
    cin >> columnas;

    // Llenar matrices
    llenarMatriz(A, filas, columnas, 'A');
    llenarMatriz(B, filas, columnas, 'B');

    // Sumar matrices
    sumarMatrices(A, B, C, filas, columnas);

    // Mostrar resultado
    mostrarResultado(C, filas, columnas);

    return 0;
}