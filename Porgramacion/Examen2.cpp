#include <iostream>
using namespace std;

int main() {

   
    int vectorPositivos[5] = {1, 3, 5, 7, 9};
    int vectorNegativos[5] = {-2, -4, -6, -8, -10};

    
    cout << "Vector de numeros positivos:" << endl;

    for(int i = 0; i < 5; i++) {
        cout << vectorPositivos[i] << " ";
    }

    
    cout << "\n\nVector de numeros negativos:" << endl;

    for(int i = 0; i < 4; i++) {
        cout << vectorNegativos[i] << " ";
    }

    return 0;
}