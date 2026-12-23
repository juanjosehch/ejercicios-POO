/*Implementar el algoritmo de Euclides utilizando recursividad*/
#include <iostream>
using namespace std;
int mcd(int a, int b){
    if(b==0){
        return a;
    }
    return mcd(b, a%b);
}
int main(){
    int primerNumero, segundoNumero;
    cout<<"Digite el primer numero: ";cin>>primerNumero;
    cout<<"Digite el segundo numero: ";cin>>segundoNumero;
    if(primerNumero<0){primerNumero=-primerNumero;}
    if(segundoNumero<0){segundoNumero=-segundoNumero;}
    cout<<"El MCD es: "<<mcd(primerNumero, segundoNumero);
    return 0;
}