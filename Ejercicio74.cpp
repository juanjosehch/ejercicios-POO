/*Implementar el metodo de insercion para ordenar un arreglo*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, clave, j;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    for(int i=1; i<n; i++){
        clave=arreglo[i];
        j=i-1;
        while(j>=0&&arreglo[j]>clave){
            arreglo[j+1]=arreglo[j];
            j--;
        }
        arreglo[j+1]=clave;
    }
    cout<<"Arreglo ordenado: ";
    for(int i=0; i<n; i++){
        cout<<arreglo[i]<<" ";
    }
    return 0;
}