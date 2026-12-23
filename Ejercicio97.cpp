/*Crear un arreglo dinamico y permitir aumentar su capacidad conservando los elementos anteriores*/
#include <iostream>
using namespace std;
int main(){
    int capacidad, nuevaCapacidad;
    cout<<"Digite la capacidad inicial: ";cin>>capacidad;
    if(capacidad<=0){cout<<"Capacidad no valida"; return 0;}
    int *arreglo=new int[capacidad];
    for(int i=0; i<capacidad; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    cout<<"Digite la nueva capacidad (mayor a "<<capacidad<<"): ";cin>>nuevaCapacidad;
    if(nuevaCapacidad>capacidad){
        int *nuevoArreglo=new int[nuevaCapacidad];
        for(int i=0; i<capacidad; i++){
            nuevoArreglo[i]=arreglo[i];
        }
        delete[] arreglo;
        arreglo=nuevoArreglo;
        for(int i=capacidad; i<nuevaCapacidad; i++){
            cout<<"Nuevo elemento "<<i+1<<": ";cin>>arreglo[i];
        }
        capacidad=nuevaCapacidad;
    }
    cout<<"Arreglo final: ";
    for(int i=0; i<capacidad; i++){
        cout<<arreglo[i]<<" ";
    }
    delete[] arreglo;
    arreglo=nullptr;
    return 0;
}