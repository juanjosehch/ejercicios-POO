/*Calcular el termino N de Fibonacci utilizando recursividad*/
#include <iostream>
using namespace std;
long long fibonacci(int n){
    if(n==0){return 0;}
    if(n==1){return 1;}
    return fibonacci(n-1)+fibonacci(n-2);
}
int main(){
    int termino;
    cout<<"Digite el termino N (desde 0): ";cin>>termino;
    if(termino<0){
        cout<<"El termino no puede ser negativo";
    }
    else{
        cout<<"El termino Fibonacci es: "<<fibonacci(termino);
    }
    return 0;
}