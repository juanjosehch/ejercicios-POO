/*Resolver la busqueda binaria mediante recursividad*/
#include <iostream>
using namespace std;
int busquedaBinaria(int arreglo[], int izquierda, int derecha, int valorBuscado){
    if(izquierda>derecha){
        return -1;
    }
    int medio=izquierda+(derecha-izquierda)/2;
    if(arreglo[medio]==valorBuscado){
        return medio;
    }
    if(arreglo[medio]<valorBuscado){
        return busquedaBinaria(arreglo, medio+1, derecha, valorBuscado);
    }
    return busquedaBinaria(arreglo, izquierda, medio-1, valorBuscado);
}
int main(){
    const int MAX=100;
    int arreglo[MAX], n, valorBuscado, posicion;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    cout<<"Digite los elementos en orden ascendente:"<<endl;
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    cout<<"Digite el valor a buscar: ";cin>>valorBuscado;
    posicion=busquedaBinaria(arreglo, 0, n-1, valorBuscado);
    if(posicion!=-1){
        cout<<"Encontrado en la posicion (indice): "<<posicion;
    }
    else{
        cout<<"El valor no se encontro";
    }
    return 0;
}