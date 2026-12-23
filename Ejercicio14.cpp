/*Leer tres numeros y determinar el mayor sin utilizar funciones matematicas*/
#include <iostream>
using namespace std;
int main (){
    int primerNumero, segundoNumero, tercerNumero;
    cout<<"Digite el primer numero: ";cin>>primerNumero;
    cout<<"Digite el segundo numero: ";cin>>segundoNumero;
    cout<<"Digite el tercer numero: ";cin>>tercerNumero;
    if((primerNumero>=segundoNumero)&&(primerNumero>=tercerNumero)){
        cout<<primerNumero<<" es el numero mayor";
    }
    else if((segundoNumero>=primerNumero)&&(segundoNumero>=tercerNumero)){
        cout<<segundoNumero<<" es el numero mayor";
    }
    else{
        cout<<tercerNumero<<" es el numero mayor";
    }
return 0;
}