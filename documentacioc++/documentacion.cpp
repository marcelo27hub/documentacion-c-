#include <iostream> //biblioteca para imprimir y leer

using namespace std;

int main(){

    cout << "hola mundo" << endl; //imprimimr en pantalla

    return 0; //termino el programa
}

//TIPOS DE DATOS

int edad = 20; //entero 
double altura = 1.554; // decimal
char inicial = 'M'; // un solo caracter
string nombre = "marcelo"; // cadena de texto 
bool esestudiante = true; // booleano 


//operadores basicos

    //aritmeticos + - * / %
    //comparacion == != > < >= <=
    //logicos && || !


int main(){
    int a = 5, b = 5;
    
    cout << (a + b) << endl;
    cout << (a * b) << endl;
    return 0;
}

// CONDICIONALES
int main(){
    
    int nota = 85;

    if(nota>=90){
        cout << "Excelente" << endl;

    }else if (nota>= 70){
        cout << "bien" << endl;
    } else{
        cout << "desastre" << endl;
    }
    return 0;

}

int i = 0;
while (i< 5){
    cout << i << endl;
    i++;
}

for(int i = 0; i < 5; i++){
    cout << i << endl;
}

int sumar(int x, int  y){
    return x + y;
}

int main(){
    cout << sumar(5, 6);
}

struct Persona{
    string nombre;
    int edad;

};

int main() {
    Persona p1;
    p1.nombre = "Marce";
    p1.edad = 20;
    cout << p1.nombre << "tiene" << p1.edad << "anhos" << endl
}

#include <vector>

vector<int> numeros = {1,2,3,4,5};
numeros.push_back(6);
cout << numeros[0] << endl 