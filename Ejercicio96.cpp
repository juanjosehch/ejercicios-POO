/*Crear un arreglo dinamico utilizando new y liberar su memoria con delete[]*/
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Digite la cantidad de elementos: ";cin>>n;
    if(n<=0){cout<<"Cantidad no valida"; return 0;}
    int *arreglo=new int[n];
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    cout<<"Elementos almacenados: ";
    for(int i=0; i<n; i++){
        cout<<arreglo[i]<<" ";
    }
    delete[] arreglo;
    arreglo=nullptr;
    return 0;
}