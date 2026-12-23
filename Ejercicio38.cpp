/*Calcular el MCD de dos numeros utilizando el algoritmo de Euclides*/
#include <iostream>
using namespace std;
int main(){
    int primerNumero, segundoNumero, residuo;
    cout<<"Digite el primer numero: ";cin>>primerNumero;
    cout<<"Digite el segundo numero: ";cin>>segundoNumero;
    if(primerNumero<0){primerNumero=-primerNumero;}
    if(segundoNumero<0){segundoNumero=-segundoNumero;}
    while(segundoNumero!=0){
        residuo=primerNumero%segundoNumero;
        primerNumero=segundoNumero;
        segundoNumero=residuo;
    }
    cout<<"El MCD es: "<<primerNumero;
    return 0;
}