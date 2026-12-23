/*Invertir los elementos de un arreglo sin utilizar otro arreglo auxiliar*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, inicio, fin, aux;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){
        cout<<"Cantidad no valida";
        return 0;
    }
    for(int i=0; i<n; i++){
        cout<<"Digite el elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    inicio=0;
    fin=n-1;
    while(inicio<fin){
        aux=arreglo[inicio];
        arreglo[inicio]=arreglo[fin];
        arreglo[fin]=aux;
        inicio++;
        fin--;
    }
    cout<<"Arreglo invertido: ";
    for(int i=0; i<n; i++){
        cout<<arreglo[i]<<" ";
    }
    return 0;
}