#include <iostream>
using namespace std;

int main(){
    srand(time(0));

    int eleccionUsuario;

    cout << "elije: 1. tijera 2. piedra 3. papel" << endl;

    cin >> eleccionUsuario;

    int eleccionComputadora = rand() % 3 + 1;


    if ( eleccionComputadora == 1) cout << "La computadora eligio tijera" << endl;
    else if ( eleccionComputadora == 2) cout << "La computadora eligio piedra" << endl;
    else if ( eleccionComputadora == 3) cout << "La computadora eligio papel" << endl;

    if (eleccionUsuario == eleccionComputadora ) cout << "empate" << endl; 
    else if (( eleccionUsuario ==2  && eleccionComputadora == 1) || 
        (eleccionUsuario == 3 && eleccionComputadora == 2) ||
        (eleccionUsuario == 1 && eleccionComputadora == 3)) 
        cout << "ganaste" << endl; 
    else
        cout << "perdiste" << endl;
    return 0;
}