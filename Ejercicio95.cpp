/*Calcular la suma de los elementos de un arreglo utilizando punteros*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, suma=0;
    int *ptr=arreglo;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>*(ptr+i);
        suma+=*(ptr+i);
    }
    cout<<"La suma mediante punteros es: "<<suma;
    return 0;
}