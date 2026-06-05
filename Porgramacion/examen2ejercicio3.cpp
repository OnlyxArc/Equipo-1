#include <iostream>
#include <string>

using namespace std;

int main() {

    
    string contactos[] = {
        "9991234567",
        "5512345678",
        "9987654321",
        "7778889999",
        "9990001111"
    };

    string numero;
    bool encontrado = false;

    cout << "Ingrese un numero telefonico: ";
    cin >> numero;

    
    if(numero.length() != 10) {
        cout << "Error: El numero debe contener exactamente 10 digitos." << endl;
        return 0;
    }

  
    for(int i = 0; i < 5; i++) {

        if(numero == contactos[i]) {
            encontrado = true;
        }
    }

    if(encontrado) {
        cout << "Numero de un familiar" << endl;
    }
    else {
        cout << "Numero Spam" << endl;
    }

    return 0;
}