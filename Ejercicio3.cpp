/*Solicitar dos numeros enteros y mostrar el cociente y reciduo de la divicion*/
#include <iostream>
using namespace std;
int main (){
    int primerNumero, segundoNumero, cociente, residuo;
    cout<<"Digite un numero: ";cin>>primerNumero;
    cout<<"Digite otro numero: ";cin>>segundoNumero;
    cociente=primerNumero/segundoNumero;
    residuo=primerNumero%segundoNumero;
    cout<<"El cociente de sus numeros es: "<<cociente<<endl;
    cout<<"El residuo de sus numeros es: "<<residuo;
return 0;
}