/*Calcular la suma de los primeros N numeros naturales mediante recursividad*/
#include <iostream>
using namespace std;
int sumaNaturales(int n){
    if(n<=0){
        return 0;
    }
    return n+sumaNaturales(n-1);
}
int main(){
    int numero;
    cout<<"Digite el valor de N: ";cin>>numero;
    if(numero<0){
        cout<<"Debe digitar un numero no negativo";
    }
    else{
        cout<<"La suma es: "<<sumaNaturales(numero);
    }
    return 0;
}