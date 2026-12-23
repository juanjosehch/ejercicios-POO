/*Mostrar los primeros N terminos de la serie Fibonacci*/
#include <iostream>
using namespace std;
int main(){
    int cantidad;
    long long primero=0, segundo=1, siguiente;
    cout<<"Digite la cantidad de terminos: ";cin>>cantidad;
    if(cantidad<=0){
        cout<<"La cantidad debe ser mayor a 0";
    }
    else{
        for(int i=1; i<=cantidad; i++){
            cout<<primero<<" ";
            siguiente=primero+segundo;
            primero=segundo;
            segundo=siguiente;
        }
    }
    return 0;
}