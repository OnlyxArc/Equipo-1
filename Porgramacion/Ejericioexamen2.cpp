#include <iostream>
using namespace std;

int main() {

    for(int i = 0; i < 100; i += 10) {  // controla las "decenas" (0,10,20...)

        for(int j = i + 2; j <= i + 10 && j <= 100; j += 2) {
            cout << j;

            if(j < i + 10 && j < 100) {
                cout << ", ";
            }
        }

        cout << " Avanzar" << endl;
    }

    return 0;
}