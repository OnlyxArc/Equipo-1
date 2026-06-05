#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Numero de rondas: ";
    cin >> n;

    int alegria, jessica;
    int victoriasA = 0, victoriasJ = 0;
    bool huboEmpate = false;

    for(int i = 1; i <= n; i++) {
        cout << "Ronda " << i << endl;

        cout << "Puntos Alegria: ";
        cin >> alegria;

        cout << "Puntos Jessica: ";
        cin >> jessica;

        // Buff solo en la primera ronda
        if(i == 1) {
            jessica += 10;
        }

        if(alegria > jessica) {
            victoriasA++;
        } else if(jessica > alegria) {
            victoriasJ++;
        } else {
            huboEmpate = true;
        }
    }

    // Resultados
    cout << "\nResultados:\n";

    cout << "Victorias Alegria: " << victoriasA << endl;
    cout << "Victorias Jessica: " << victoriasJ << endl;

    if(victoriasA > victoriasJ) {
        cout << "Gano Alegria\n";
    } else if(victoriasJ > victoriasA) {
        cout << "Gano Jessica\n";
    } else {
        cout << "Empate general\n";
    }

    if(huboEmpate) {
        cout << "Hubo Empate en al menos una ronda\n";
    }

    return 0;
}