/*Calcular la suma de todos los digitos de un numero entero*/
#include <iostream>
using namespace std;
int main (){
    int numero, suma=0;
    cout<<"Digite un numero: ";cin>>numero;
    while (numero>0)
    {
        suma+=numero%10;
        numero/=10;
    }
    cout<<"La suma de sus digitos es: "<<suma;
return 0;
}