/*Implementar Quick Sort utilizando un pivote*/
#include <iostream>
using namespace std;
int particionar(int arreglo[], int inicio, int fin){
    int pivote=arreglo[fin], i=inicio-1, aux;
    for(int j=inicio; j<fin; j++){
        if(arreglo[j]<=pivote){
            i++;
            aux=arreglo[i];
            arreglo[i]=arreglo[j];
            arreglo[j]=aux;
        }
    }
    aux=arreglo[i+1];
    arreglo[i+1]=arreglo[fin];
    arreglo[fin]=aux;
    return i+1;
}
void quickSort(int arreglo[], int inicio, int fin){
    if(inicio<fin){
        int indicePivote=particionar(arreglo, inicio, fin);
        quickSort(arreglo, inicio, indicePivote-1);
        quickSort(arreglo, indicePivote+1, fin);
    }
}
int main(){
    const int MAX=100;
    int arreglo[MAX], n;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    quickSort(arreglo, 0, n-1);
    cout<<"Arreglo ordenado: ";
    for(int i=0; i<n; i++){
        cout<<arreglo[i]<<" ";
    }
    return 0;
}