/*Determinar si un numero se lee igual de izquierda a derecha que de derecha a izquierda*/
#include <iostream>
using namespace std;
int main(){
    int numero, copia, digito, invertido=0;
    cout<<"Digite un numero: ";cin>>numero;
    if(numero<0){
        cout<<"Un numero negativo no es capicua";
    }
    else{
        copia=numero;
        while(copia!=0){
            digito=copia%10;
            invertido=(invertido*10)+digito;
            copia/=10;
        }
        if(numero==invertido){
            cout<<"Su numero es capicua";
        }
        else{
            cout<<"Su numero no es capicua";
        }
    }
    return 0;
}