/*Ingresar un numero entero y determinar cual es su ultimo digito*/
#include <iostream>
using namespace std;
int main (){
    int numero, ultimoDigito;
    cout<<"Digite un numero: ";cin>>numero;
    ultimoDigito=numero%10;
    cout<<"El ultimo digito de su numero es: "<<ultimoDigito;
return 0;
}