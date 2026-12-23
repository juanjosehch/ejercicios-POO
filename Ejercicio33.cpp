/*Contar cuantos numeros primos existen entre 1 y N*/
#include <iostream>
using namespace std;
int main(){
    int limite, contadorPrimos=0;
    cout<<"Digite el valor de N: ";cin>>limite;
    for(int num=2; num<=limite; num++){
        bool esPrimo=true;
        for(int i=2; i<=num/i; i++){
            if(num%i==0){
                esPrimo=false;
                break;
            }
        }
        if(esPrimo){
            contadorPrimos++;
        }
    }
    cout<<"La cantidad de numeros primos entre 1 y "<<limite<<" es: "<<contadorPrimos;
    return 0;
}