/*Determinar cuantos digitos tiene un numero entero*/
#include <iostream>
using namespace std;
int main (){
    int numero, cifras=0;
    cout<<"Digite un numero: ";cin>>numero;
    while(numero!=0){
        numero=numero/10;
        cifras++;
    }
    cout<<"La cantidad de digitos de su numero es "<<cifras;
return 0;
}