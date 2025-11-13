// Ejercicio 2: Pide al usuario 2 números enteros.
//Calcula y muestra:
//La suma
//La resta
//El producto
//La división (como double)
//El residuo (%)
//💡 Practicas operadores + - * / % y conversión de tipos si quieres la división exacta.

#include <iostream>
using namespace std;

int main(){
    int a, b;

    cout << "ingrese un numero" << endl;
    cin >> a;
    cout << "ingrese otro numero" << endl;
    cin >> b;
    int suma = a + b;
    int resta = a - b;
    int producto = a * b;
    double division = double(a) / b; 
    int resto = a % b;

    cout << "la suma es" << endl;
    cout << suma << endl;
    cout << "la resta es" << endl;
    cout << resta << endl;
    cout << "el producto" << endl;
    cout << producto<< endl;
    cout << "la division es" << endl;
    cout << division << endl;
    cout << "el resto es" << endl;
    cout << resto << endl;
     return 0;
}