/*Implementar una funcion que retorne verdadero si un numero es primo*/
#include <iostream>
using namespace std;
bool esPrimo(int numero){
    if(numero<=1){
        return false;
    }
    for(int i=2; i<=numero/i; i++){
        if(numero%i==0){
            return false;
        }
    }
    return true;
}
int main(){
    int numero;
    cout<<"Digite un numero: ";cin>>numero;
    if(esPrimo(numero)){
        cout<<"Verdadero: es primo";
    }
    else{
        cout<<"Falso: no es primo";
    }
    return 0;
}