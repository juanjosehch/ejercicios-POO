/*Encontrar la primera posicion de un elemento repetido utilizando busqueda binaria*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, valorBuscado, izquierda=0, derecha, primera=-1;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    cout<<"Digite los elementos en orden ascendente:"<<endl;
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    cout<<"Digite el valor a buscar: ";cin>>valorBuscado;
    derecha=n-1;
    while(izquierda<=derecha){
        int medio=izquierda+(derecha-izquierda)/2;
        if(arreglo[medio]==valorBuscado){
            primera=medio;
            derecha=medio-1;
        }
        else if(arreglo[medio]<valorBuscado){
            izquierda=medio+1;
        }
        else{
            derecha=medio-1;
        }
    }
    if(primera!=-1){
        cout<<"Primera aparicion en el indice: "<<primera;
    }
    else{
        cout<<"El valor no se encontro";
    }
    return 0;
}