#include <iostream>
using namespace std;


int main(){
    int x;
    double suma = 0;
    cout << "ingrese la cantidad de numeros que desea: " << endl;
    cin >> x;
    int listanumero[x];
    for (int i = 0; i<x; i++){
        cout << "ingrese los numeros: " << endl;
        cin >> listanumero[i];
        suma += listanumero[i];
    }
    double promedio = suma/x;
    
    cout << "el promedio es: " << promedio << endl;
    return 0;
}