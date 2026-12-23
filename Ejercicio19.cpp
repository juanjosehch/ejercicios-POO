/*Determinar si un triangulo es equilatero, isosceles o escaleno*/
#include <iostream>
using namespace std;
int main (){
    int primerLado, segundoLado, tercerLado;
    cout<<"Digite los lados del triangulo: "<<endl;
    cout<<"Digite el primer lado: ";cin>>primerLado;
    cout<<"Digite el segundo lado: ";cin>>segundoLado;
    cout<<"Digite el tercer lado: ";cin>>tercerLado;
    if((primerLado==segundoLado)&&(segundoLado==tercerLado)){
        cout<<"Su triangulo es equilatero";
    }
    else if((primerLado==segundoLado)||(primerLado==tercerLado)||(segundoLado==tercerLado)){
        cout<<"Su triangulo es isosceles";
    }
    else{
        cout<<"Su triangulo es escaleno";
    }
return 0;
}