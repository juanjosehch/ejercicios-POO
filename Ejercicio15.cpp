/*Determinar si un año bisiesto considerando las reglas del calendario gregoriano*/
#include <iostream>
using namespace std;
int main (){
    int anio;
    cout<<"Digite un numero de 4 cifra ejem: 2023"<<endl;cin>>anio;
    if((anio>=1000)&&(anio<=9999)){
        if (((anio%4==0)&&(anio%100!=0))||(anio%400==0)){
            cout<<"Su numero es bisiesto";
        }
        else{
            cout<<"Su anio No es bisiesto";
        }
    }
    else{
        cout<<"Su numero no es valido";
    }
return 0;
}