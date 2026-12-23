/*Determinar si un numero es igual a la suma de sus digitos elevados a la cantidad de digitos que posee*/
#include <iostream>
using namespace std;
int main(){
    int numero, copia, cantidadDigitos=0, digito, suma=0;
    cout<<"Digite un numero: ";cin>>numero;
    if(numero<0){
        cout<<"Un numero negativo no es de Armstrong";
    }
    else{
        copia=numero;
        do{
            copia/=10;
            cantidadDigitos++;
        }while(copia!=0);
        copia=numero;
        while(copia!=0){
            digito=copia%10;
            int potencia=1;
            for(int i=1; i<=cantidadDigitos; i++){
                potencia*=digito;
            }
            suma+=potencia;
            copia/=10;
        }
        if(suma==numero){
            cout<<"Su numero es de Armstrong";
        }
        else{
            cout<<"Su numero no es de Armstrong";
        }
    }
    return 0;
}