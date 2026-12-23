/*Determinar si dos numeros son amigos mediante la suma de sus divisores propios*/
#include <iostream>
using namespace std;
int main(){
    int primerNumero, segundoNumero, suma1=0, suma2=0;
    cout<<"Digite el primer numero: ";cin>>primerNumero;
    cout<<"Digite el segundo numero: ";cin>>segundoNumero;
    if(primerNumero<=0||segundoNumero<=0||primerNumero==segundoNumero){
        cout<<"Los numeros no son amigos";
    }
    else{
        for(int i=1; i<=primerNumero/2; i++){
            if(primerNumero%i==0){
                suma1+=i;
            }
        }
        for(int i=1; i<=segundoNumero/2; i++){
            if(segundoNumero%i==0){
                suma2+=i;
            }
        }
        if(suma1==segundoNumero&&suma2==primerNumero){
            cout<<"Los numeros son amigos";
        }
        else{
            cout<<"Los numeros no son amigos";
        }
    }
    return 0;
}