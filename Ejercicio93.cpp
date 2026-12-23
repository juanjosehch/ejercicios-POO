/*Intercambiar dos numeros utilizando punteros*/
#include <iostream>
using namespace std;
void intercambiar(int *a, int *b){
    int aux=*a;
    *a=*b;
    *b=aux;
}
int main(){
    int primerNumero, segundoNumero;
    cout<<"Digite el primer numero: ";cin>>primerNumero;
    cout<<"Digite el segundo numero: ";cin>>segundoNumero;
    intercambiar(&primerNumero, &segundoNumero);
    cout<<"Despues del intercambio -> Primero: "<<primerNumero<<", Segundo: "<<segundoNumero;
    return 0;
}