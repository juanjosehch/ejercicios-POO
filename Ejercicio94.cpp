/*Recorrer un arreglo utilizando aritmetica de punteros sin utilizar indices*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n;
    int *ptr=arreglo;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int *p=ptr; p<ptr+n; p++){
        cout<<"Digite un elemento: ";cin>>*p;
    }
    cout<<"Elementos recorridos con punteros: ";
    for(int *p=ptr; p<ptr+n; p++){
        cout<<*p<<" ";
    }
    return 0;
}