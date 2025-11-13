#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    srand(time(0));
    int numeroSecreto = rand() % 100 + 1;
    int numeroUsuario;
    cout << "adivina el numero secreto del (rango del 1-100)" << endl;
    cin >> numeroUsuario; 

    while (numeroUsuario != numeroSecreto){

        if(numeroUsuario>numeroSecreto){
            cout << "Muy alto" << endl;
        } else if (numeroUsuario < numeroSecreto){
            cout << "Muy bajo" << endl;
        }    
        cout << "ingrese otro numero: " << endl;
        cin >> numeroUsuario;
    } 
    
    cout << "ADIVINASTE EL NUMERO!!!!" << endl;
    return 0;
}
 