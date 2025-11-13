#include <iostream>
using namespace std;
int main(){
    string palabra;
    cout << "ingrese la palabra: " << endl;
    cin >> palabra;

    bool esPalindromo = true;
    int inicio = 0; 
    int fin = palabra.length()-1;

    while(inicio< fin){
        if (palabra[inicio] != palabra[fin]){
            esPalindromo = false;
            break;
        }
        inicio++;
        fin--;

    }
    if (esPalindromo){
        cout << "Es palindromo" << endl;

    }else {
        cout << "No es palindromo" << endl;

    }

    return 0;
    
}