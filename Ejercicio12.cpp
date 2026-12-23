/*Determinar si un numero es par o impar utilizando el operador modulo*/
#include <iostream>
using namespace std;
int main (){
    int numero;
    cout<<"Digite un numero: ";cin>>numero;
    if(numero%2==0){
        cout<<"Su numero es par";
    }
    else{
        cout<<"Su numero es impar";
    }
return 0;
}