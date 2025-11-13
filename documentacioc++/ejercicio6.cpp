#include <iostream>
using namespace std;


int main(){
    //crear un  array de 5 elementos
    int numeros[5];
    //usar for para hacerlo desde un inicio hasta donde tenga posibilidades de hacerlo
    for (int i = 0; i<5; i++){
        cout << "ingrese un numero: " << endl;
        cin >>numeros[i];
    }
    // imprimirlos en orden inverso
    cout << "los numeros en orden inverso" << endl;
    for(int i = 4; i >= 0; i-- ){
        cout << numeros[i];
    }
    return 0;
}



