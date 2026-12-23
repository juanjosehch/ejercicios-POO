/*Calcular la potencia de un numero utilizando recursividad*/
#include <iostream>
using namespace std;
double potencia(double base, int exponente){
    if(exponente==0){
        return 1;
    }
    if(exponente<0){
        return 1.0/potencia(base, -exponente);
    }
    return base*potencia(base, exponente-1);
}
int main(){
    double base;
    int exponente;
    cout<<"Digite la base: ";cin>>base;
    cout<<"Digite el exponente entero: ";cin>>exponente;
    if(base==0&&exponente<0){
        cout<<"No se puede elevar 0 a un exponente negativo";
    }
    else{
        cout<<"El resultado es: "<<potencia(base, exponente);
    }
    return 0;
}