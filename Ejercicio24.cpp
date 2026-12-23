/*Calcular la suma de los primeros N numeros naturales*/
#include <iostream>
using namespace std;
int main (){
    int numero, suma=0;
    cout<<"Digite un numero: ";cin>>numero;
    for(int i=1; i<=numero; i++)
    suma+=i;
    cout<<"La suma es: "<<suma;
return 0;
}