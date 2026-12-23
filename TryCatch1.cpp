/*Desarrollar un programa que solicite dos numeros y realice su division usando try, throw y catch*/
#include <iostream>
#include <stdexcept>
using namespace std;
int main(){
    double primerNumero, segundoNumero, resultado;
    cout<<"Digite el primer numero: ";cin>>primerNumero;
    cout<<"Digite el segundo numero: ";cin>>segundoNumero;
    try{
        if(segundoNumero==0){
            throw runtime_error("No se puede dividir entre cero");
        }
        resultado=primerNumero/segundoNumero;
        cout<<"Resultado: "<<resultado;
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}