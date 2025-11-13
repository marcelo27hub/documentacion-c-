#include <iostream>
using namespace std;

int main(){
    int numeros;
    cout << "ingrese la cantidad de numeros: " << endl; cin >> numeros;
    int listaNumeros[numeros];
    for (int i = 0; i<numeros; i++){
        cout << " ingreese un numero: " << endl; cin >> listaNumeros[i];
    }
    int mayor = listaNumeros[0];
    int menor = listaNumeros[0];

    for(int i = 1; i<numeros; i ++){
        if(listaNumeros[i]>mayor)
            mayor = listaNumeros[i];
        if (listaNumeros[i]< menor)
            menor = listaNumeros[i];

    }
    cout << "El mayor numero es: " << mayor << endl;
    cout << "El menor numero es: " << menor<< endl;
    return 0;

}