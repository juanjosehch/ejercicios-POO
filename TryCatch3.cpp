/*Crear un vector de cinco elementos, validar posicion entre 0 y 4 y lanzar excepcion si esta fuera de rango*/
#include <iostream>
#include <stdexcept>
using namespace std;
int main(){
    int numeros[5]={10, 20, 30, 40, 50}, posicion;
    cout<<"Digite la posicion que desea consultar (0 a 4): ";cin>>posicion;
    try{
        if(posicion<0||posicion>4){
            throw out_of_range("Posicion fuera de rango, debe estar entre 0 y 4");
        }
        cout<<"El elemento en la posicion "<<posicion<<" es: "<<numeros[posicion];
    }
    catch(const out_of_range& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}