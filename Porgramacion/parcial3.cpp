#include <iostream>
#include <string>

using namespace std;


bool Login(string usuario, string contrasena, int &intentos)
{
    // Validar usuario y contraseña
    if (usuario == "Antonio" && contrasena == "uvmalegria")
    {
        return true;
    }
    else
    {
        intentos++; //
        return false;
    }
}
int main()
{
    string usuario, contrasena;
    int intentos = 0;
    bool acceso = false;

    
    while (intentos < 3 && acceso == false)
    {
        cout << "Ingrese el nombre de usuario: ";
        cin >> usuario;

        cout << "Ingrese la contraseña: ";
        cin >> contrasena;

        
        if (contrasena.length() < 8)
        {
            cout << "La contraseña debe tener minimo 8 caracteres." << endl;
            intentos++;
        }
        else
        {
            acceso = Login(usuario, contrasena, intentos);

            if (acceso)
            {
                cout << "Login correcto. Bienvenido." << endl;
            }
            else
            {
                cout << "Usuario o contraseña incorrectos." << endl;
            }
        }

        cout << "Intentos usados: " << intentos << endl;
    }

    // 
    if (acceso == false)
    {
        cout << "Se agotaron los 3 intentos." << endl;
    }

    return 0;
}