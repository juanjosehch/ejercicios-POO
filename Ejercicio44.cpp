/*Calcular el factorial de un numero utilizando recursividad*/
#include <iostream>
using namespace std;
long long factorial(int numero){
    if(numero<=1){
        return 1;
    }
    return numero*factorial(numero-1);
}
int main(){
    int numero;
    cout<<"Digite un numero entero (0 a 20): ";cin>>numero;
    if(numero<0||numero>20){
        cout<<"Valor fuera de rango";
    }
    else{
        cout<<"El factorial es: "<<factorial(numero);
    }
    return 0;
}