/*Implementar el algoritmo Merge Sort utilizando la tecnica divide y venceras*/
#include <iostream>
using namespace std;
void mezclar(int arreglo[], int inicio, int medio, int fin){
    int izquierda[100], derecha[100];
    int n1=medio-inicio+1, n2=fin-medio;
    for(int i=0; i<n1; i++){izquierda[i]=arreglo[inicio+i];}
    for(int j=0; j<n2; j++){derecha[j]=arreglo[medio+1+j];}
    int i=0, j=0, k=inicio;
    while(i<n1&&j<n2){
        if(izquierda[i]<=derecha[j]){
            arreglo[k++]=izquierda[i++];
        }
        else{
            arreglo[k++]=derecha[j++];
        }
    }
    while(i<n1){arreglo[k++]=izquierda[i++];}
    while(j<n2){arreglo[k++]=derecha[j++];}
}
void mergeSort(int arreglo[], int inicio, int fin){
    if(inicio<fin){
        int medio=inicio+(fin-inicio)/2;
        mergeSort(arreglo, inicio, medio);
        mergeSort(arreglo, medio+1, fin);
        mezclar(arreglo, inicio, medio, fin);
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
    mergeSort(arreglo, 0, n-1);
    cout<<"Arreglo ordenado: ";
    for(int i=0; i<n; i++){
        cout<<arreglo[i]<<" ";
    }
    return 0;
}