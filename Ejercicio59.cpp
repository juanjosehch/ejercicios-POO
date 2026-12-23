/*Rotar los elementos de un arreglo K posiciones hacia la derecha*/
#include <iostream>
using namespace std;
void invertirTramo(int arreglo[], int inicio, int fin){
    while(inicio<fin){
        int aux=arreglo[inicio];
        arreglo[inicio]=arreglo[fin];
        arreglo[fin]=aux;
        inicio++;
        fin--;
    }
}
int main(){
    const int MAX=100;
    int arreglo[MAX], n, k;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){
        cout<<"Cantidad no valida";
        return 0;
    }
    for(int i=0; i<n; i++){
        cout<<"Digite el elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    cout<<"Digite las posiciones K a rotar: ";cin>>k;
    k=((k%n)+n)%n;
    if(k>0){
        invertirTramo(arreglo, 0, n-1);
        invertirTramo(arreglo, 0, k-1);
        invertirTramo(arreglo, k, n-1);
    }
    cout<<"Arreglo rotado: ";
    for(int i=0; i<n; i++){
        cout<<arreglo[i]<<" ";
    }
    return 0;
}