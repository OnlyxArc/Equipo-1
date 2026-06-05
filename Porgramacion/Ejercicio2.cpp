#include <iostream>
using namespace std;

int main() {

    float cal1, cal2, cal3, promedio;

    cout << "Ingresa la calificacion 1: ";
    cin >> cal1;

    cout << "Ingresa la calificacion 2: ";
    cin >> cal2;

    cout << "Ingresa la calificacion 3: ";
    cin >> cal3;

    // Calcular promedio
    promedio = (cal1 + cal2 + cal3) / 3;

    cout << "El promedio es: " << promedio << endl;

    // Estructura if...else
    if (promedio >= 7 && promedio <= 10) {
        cout << "Aprobado" << endl;

    } else {
        cout << "Reprobado" << endl;
    }

    return 0;
}