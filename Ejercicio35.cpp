/*Descomponer un numero en sus factores primos*/
#include <iostream>
using namespace std;
int main(){
    int numero;
    cout<<"Digite un numero entero mayor a 1: ";cin>>numero;
    if(numero<=1){
        cout<<"El numero debe ser mayor a 1";
    }
    else{
        cout<<"Factores primos: ";
        int copia=numero;
        for(int divisor=2; divisor<=copia/divisor; divisor++){
            while(copia%divisor==0){
                cout<<divisor<<" ";
                copia/=divisor;
            }
        }
        if(copia>1){
            cout<<copia;
        }
    }
    return 0;
}