/*Solicitar la edad de una persona y lanzar una excepcion si el valor ingresado es negativo*/
#include <iostream>
#include <stdexcept>
using namespace std;
int main(){
    int edad;
    cout<<"Digite su edad: ";cin>>edad;
    try{
        if(edad<0){
            throw runtime_error("La edad no puede ser negativa");
        }
        cout<<"Edad valida registrada: "<<edad;
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}