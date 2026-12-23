/*Encontrar todas las posiciones donde aparece un valor determinado*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, valorBuscado;
    bool encontrado=false;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    cout<<"Digite el valor a buscar: ";cin>>valorBuscado;
    cout<<"Posiciones (indices): ";
    for(int i=0; i<n; i++){
        if(arreglo[i]==valorBuscado){
            cout<<i<<" ";
            encontrado=true;
        }
    }
    if(!encontrado){
        cout<<"ninguna, el valor no existe en el arreglo";
    }
    return 0;
}