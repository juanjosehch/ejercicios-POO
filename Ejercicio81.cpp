/*Buscar un numero dentro de un arreglo utilizando busqueda lineal*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, valorBuscado, posicion=-1;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    cout<<"Digite el numero a buscar: ";cin>>valorBuscado;
    for(int i=0; i<n; i++){
        if(arreglo[i]==valorBuscado){
            posicion=i;
            break;
        }
    }
    if(posicion!=-1){
        cout<<"Encontrado en la posicion (indice): "<<posicion;
    }
    else{
        cout<<"El valor no se encontro";
    }
    return 0;
}