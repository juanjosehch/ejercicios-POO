/*Solicitar dos numeros y mostrar suma, resta, multiplicacion y division*/
#include <iostream>
using namespace std;
int main (){
    float primerNumero, segundoNumero, suma, resta, multiplicacion, division;
    cout<<"Digite un numero: ";cin>>primerNumero;
    cout<<"Digite otro numero: ";cin>>segundoNumero;
    suma=primerNumero+segundoNumero;
    resta=primerNumero-segundoNumero;
    multiplicacion=primerNumero*segundoNumero;
    division=primerNumero/segundoNumero;
    cout<<"La suma de sus numeros es: "<<suma<<endl;
    cout<<"La resta de sus numeros es: "<<resta<<endl;
    cout<<"La multiplicaion de sus numeros es: "<<multiplicacion<<endl;
    cout<<"La division de sus numeros es: "<<division;
return 0;
}