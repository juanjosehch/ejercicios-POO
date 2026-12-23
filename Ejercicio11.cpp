/*Determinar si un numero es positivo, negativo y cero*/
#include <iostream>
using namespace std;
int main (){
    int numero;
    cout<<"Digite un numero: ";cin>>numero;
    if(numero>0){
        cout<<"Su numero es positivo";
    }
    else if(numero<0){
        cout<<"Su numero es negativo";
    }
    else{
        cout<<"Su numero es cero";
    }
return 0;
}