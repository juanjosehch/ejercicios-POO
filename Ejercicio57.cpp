/*Eliminar los elementos repetidos de un arreglo*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, nuevoTam=0;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){
        cout<<"Cantidad no valida";
        return 0;
    }
    for(int i=0; i<n; i++){
        cout<<"Digite el elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    for(int i=0; i<n; i++){
        bool repetido=false;
        for(int j=0; j<nuevoTam; j++){
            if(arreglo[i]==arreglo[j]){
                repetido=true;
                break;
            }
        }
        if(!repetido){
            arreglo[nuevoTam]=arreglo[i];
            nuevoTam++;
        }
    }
    cout<<"Arreglo sin duplicados: ";
    for(int i=0; i<nuevoTam; i++){
        cout<<arreglo[i]<<" ";
    }
    return 0;
}