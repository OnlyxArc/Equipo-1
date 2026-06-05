#include <iostream>
using namespace std;

int main() {
    int a, b, temp;

    cout << "Ingresa valor de a: ";
    cin >> a;
    cout << "Ingresa valor de b: ";
    cin >> b;

    // Intercambio
    temp = a;
    a = b;
    b = temp;

    cout << "Nuevo valor de a: " << a << endl;
    cout << "Nuevo valor de b: " << b << endl;

    return 0;
}