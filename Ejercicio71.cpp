/*Implementar el metodo burbuja para ordenar un arreglo ascendentemente*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, aux;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    for(int i=0; i<n-1; i++){
        bool huboCambio=false;
        for(int j=0; j<n-1-i; j++){
            if(arreglo[j]>arreglo[j+1]){
                aux=arreglo[j];
                arreglo[j]=arreglo[j+1];
                arreglo[j+1]=aux;
                huboCambio=true;
            }
        }
        if(!huboCambio){break;}
    }
    cout<<"Orden ascendente: ";
    for(int i=0; i<n; i++){
        cout<<arreglo[i]<<" ";
    }
    return 0;
}