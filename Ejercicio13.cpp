/*Leer dos numeros y determinar cual es el mayor*/
#include <iostream>
using namespace std;
int main (){
    int primerNumero, segundoNumero;
    cout<<"Digite un numero: ";cin>>primerNumero;
    cout<<"Digite otro numero: ";cin>>segundoNumero;
    if(primerNumero>segundoNumero){
        cout<<primerNumero<<" es el numero mayor";
    }
    else{
        cout<<segundoNumero<<" es el numero mayor";
    }
return 0;
}