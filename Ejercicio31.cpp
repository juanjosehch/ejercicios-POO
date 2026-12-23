/*Determinar si un numero ingresado es primo*/
#include <iostream>
using namespace std;
int main(){
    int numero;
    bool esPrimo=true;
    cout<<"Digite un numero: ";cin>>numero;
    if(numero<=1){
        esPrimo=false;
    }
    else{
        for(int i=2; i<=numero/i; i++){
            if(numero%i==0){
                esPrimo=false;
                break;
            }
        }
    }
    if(esPrimo){
        cout<<"Su numero es primo";
    }
    else{
        cout<<"Su numero no es primo";
    }
    return 0;
}