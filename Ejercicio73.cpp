/*Implementar el metodo de seleccion para ordenar un arreglo*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, minIndice, aux;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    for(int i=0; i<n-1; i++){
        minIndice=i;
        for(int j=i+1; j<n; j++){
            if(arreglo[j]<arreglo[minIndice]){
                minIndice=j;
            }
        }
        aux=arreglo[i];
        arreglo[i]=arreglo[minIndice];
        arreglo[minIndice]=aux;
    }
    cout<<"Arreglo ordenado: ";
    for(int i=0; i<n; i++){
        cout<<arreglo[i]<<" ";
    }
    return 0;
}