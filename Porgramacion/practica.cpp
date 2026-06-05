#include <iostream>
using namespace std;

// Función para calcular impuesto
float calcularImpuesto(float sueldo) {
    float impuesto;

    if (sueldo < 1000) {
        impuesto = sueldo * 0.05;
    }
    else if (sueldo >= 1000 && sueldo <= 5000) {
        impuesto = sueldo * 0.10;
    }
    else if (sueldo >= 5001 && sueldo <= 10000) {
        impuesto = sueldo * 0.12;
    }
    else {
        impuesto = sueldo * 0.15;
    }

    return impuesto;
}

int main() {
    float sueldo, impuesto;

    cout << "Ingresa el sueldo mensual: ";
    cin >> sueldo;

    impuesto = calcularImpuesto(sueldo);

    cout << "El impuesto a pagar es: $" << impuesto << endl;

    return 0;
}