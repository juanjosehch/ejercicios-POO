/*Calcular el factorial de un numero utilizando un bucle*/
#include <iostream>
using namespace std;
int main (){
    int numero, factorial=1;
    cout<<"Digite un numero: ";cin>>numero;
    //1*2*3*4*...*N
    for(int i=1; i<=numero; i++){
        factorial*=i;
    }
    cout<<"El factorial de "<<numero<<" es: "<<factorial;
return 0;
}