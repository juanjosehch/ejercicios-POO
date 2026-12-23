/*Declarar una variable entera y mostrar su valor y direccion de memoria utilizando un puntero*/
#include <iostream>
using namespace std;
int main(){
    int numero=25;
    int *puntero=&numero;
    cout<<"Valor de la variable: "<<*puntero<<endl;
    cout<<"Direccion de memoria: "<<puntero;
    return 0;
}