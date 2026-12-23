/*Calcular el MCM de dos numeros utilizando el MCD*/
#include <iostream>
using namespace std;
int main(){
    long long primerNumero, segundoNumero, a, b, residuo, mcm;
    cout<<"Digite el primer numero: ";cin>>primerNumero;
    cout<<"Digite el segundo numero: ";cin>>segundoNumero;
    if(primerNumero<0){primerNumero=-primerNumero;}
    if(segundoNumero<0){segundoNumero=-segundoNumero;}
    if(primerNumero==0||segundoNumero==0){
        mcm=0;
    }
    else{
        a=primerNumero;
        b=segundoNumero;
        while(b!=0){
            residuo=a%b;
            a=b;
            b=residuo;
        }
        mcm=(primerNumero/a)*segundoNumero;
    }
    cout<<"El MCM es: "<<mcm;
    return 0;
}