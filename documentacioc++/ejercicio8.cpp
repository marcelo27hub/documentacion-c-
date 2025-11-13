#include <iostream>
using namespace std;

int main(){
    //pedi al usuario un nombre
    string nombre;
    cout << "ingrese su nombre: " << endl;
    cin >> nombre;
    cout << "la cantidad de letras que tiene " << nombre << " es: " << nombre.length() << endl;
    return 0;

}