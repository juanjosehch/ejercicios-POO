/*Crear una funcion que reciba un puntero y modifique el valor de una variable*/
#include <iostream>
using namespace std;
void modificarValor(int *puntero, int nuevoValor){
    *puntero=nuevoValor;
}
int main(){
    int numero, nuevoValor;
    cout<<"Digite el valor inicial: ";cin>>numero;
    cout<<"Digite el nuevo valor: ";cin>>nuevoValor;
    modificarValor(&numero, nuevoValor);
    cout<<"El nuevo valor de la variable es: "<<numero;
    return 0;
}