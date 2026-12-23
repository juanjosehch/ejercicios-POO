/*Insertar un nuevo elemento en un arreglo manteniendo el orden ascendente*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, nuevoValor, i;
    cout<<"Digite la cantidad de elementos (0 a 99): ";cin>>n;
    if(n<0||n>=MAX){cout<<"Cantidad no valida"; return 0;}
    if(n>0){
        cout<<"Digite los elementos en orden ascendente:"<<endl;
        for(int k=0; k<n; k++){
            cout<<"Elemento "<<k+1<<": ";cin>>arreglo[k];
        }
    }
    cout<<"Digite el nuevo elemento a insertar: ";cin>>nuevoValor;
    i=n-1;
    while(i>=0&&arreglo[i]>nuevoValor){
        arreglo[i+1]=arreglo[i];
        i--;
    }
    arreglo[i+1]=nuevoValor;
    n++;
    cout<<"Arreglo actualizado: ";
    for(int k=0; k<n; k++){
        cout<<arreglo[k]<<" ";
    }
    return 0;
}