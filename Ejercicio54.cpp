/*Encontrar el elemento mayor y menor de un arreglo*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, mayor, menor;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){
        cout<<"Cantidad no valida";
        return 0;
    }
    for(int i=0; i<n; i++){
        cout<<"Digite el elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    mayor=arreglo[0];
    menor=arreglo[0];
    for(int i=1; i<n; i++){
        if(arreglo[i]>mayor){mayor=arreglo[i];}
        if(arreglo[i]<menor){menor=arreglo[i];}
    }
    cout<<"Mayor: "<<mayor<<endl;
    cout<<"Menor: "<<menor;
    return 0;
}