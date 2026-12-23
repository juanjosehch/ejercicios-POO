/*Implementar el algoritmo Shell Sort*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    for(int brecha=n/2; brecha>0; brecha/=2){
        for(int i=brecha; i<n; i++){
            int aux=arreglo[i];
            int j=i;
            while(j>=brecha&&arreglo[j-brecha]>aux){
                arreglo[j]=arreglo[j-brecha];
                j-=brecha;
            }
            arreglo[j]=aux;
        }
    }
    cout<<"Arreglo ordenado: ";
    for(int i=0; i<n; i++){
        cout<<arreglo[i]<<" ";
    }
    return 0;
}