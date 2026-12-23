/*Crear una funcion que determine si un numero es par o impar*/
#include <iostream>
using namespace std;
bool esPar(int numero){
    return numero%2==0;
}
int main(){
    int numero;
    cout<<"Digite un numero: ";cin>>numero;
    if(esPar(numero)){
        cout<<"Su numero es par";
    }
    else{
        cout<<"Su numero es impar";
    }
    return 0;
}