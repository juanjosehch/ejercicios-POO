/*Calcular el promedio de los valores almacenados*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    float arreglo[MAX], suma=0, promedio;
    int n;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){
        cout<<"Cantidad no valida";
        return 0;
    }
    for(int i=0; i<n; i++){
        cout<<"Digite el valor "<<i+1<<": ";cin>>arreglo[i];
        suma+=arreglo[i];
    }
    promedio=suma/n;
    cout<<"El promedio es: "<<promedio;
    return 0;
}