#include <iostream>
#include <vector>

using namespace std;

int sumalista(int lista[], int n){
    int suma = 0;
    for(int i = 0; i < n; i++){
        suma += lista[i];
    }
    return suma;
}

int main(){

    int n;
    cout << "ingrese la cantidad de elementos: " << endl;
    cin >> n;
    int numeros[n];
    for(int i = 0; i<n; i++){
        cout << "ingrese un numero: " << endl;
        cin >> numeros[i];

    }
    int resultado = sumalista(numeros, n);

    cout << "la suma de los numeros: " << resultado << endl;
    return 0;

}