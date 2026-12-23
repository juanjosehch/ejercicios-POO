/*Invertir el orden de los digitos de un numero*/
#include <iostream>
using namespace std;
int main (){
    int numero, digito, invertido=0;
    cout<<"Digite un numero: ";cin>>numero;
    while(numero!=0){
        digito=numero%10;
        invertido=(invertido*10)+digito;
        numero=numero/10;
    }
    cout<<"Su numero invertido es "<<invertido;
return 0;
}