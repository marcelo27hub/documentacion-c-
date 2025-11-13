#include <iostream>
using namespace std;

int main(){
    int numero;
    cout << "ingrese un numero: " << endl; cin >> numero;
    cout << "la tabla de multiplicar del " << numero << " es: " << endl;
    for (int i = 1; i < 11; i++){
        
        cout << numero << " x " << i << " = " << numero * i;
        cout << "\n";
    }
    return 0;
}