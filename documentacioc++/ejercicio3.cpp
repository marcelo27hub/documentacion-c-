#include <iostream>
using namespace std;

int main(){
    int x;
    cout << "inse su nota  ojo (debe de ser entre 0 y 100)"<< endl;
    cin >> x;

    if(x >= 100){
        cout<< "exelente" << endl;

    } else if (x >= 70){
        cout << "Bien" << endl;

    }else{
        cout << "insuficiente" << endl;
    }

    return 0;
    
}