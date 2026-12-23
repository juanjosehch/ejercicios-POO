/*Crear una funcion que reciba dos numeros y retorne su suma*/
#include <iostream>
using namespace std;
float sumar(float a, float b){
    return a+b;
}
int main(){
    float primerNumero, segundoNumero;
    cout<<"Digite el primer numero: ";cin>>primerNumero;
    cout<<"Digite el segundo numero: ";cin>>segundoNumero;
    cout<<"La suma es: "<<sumar(primerNumero, segundoNumero);
    return 0;
}