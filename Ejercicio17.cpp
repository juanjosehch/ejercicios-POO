/*Implementar una calculadora utilizando switch para seleccionar la operacion*/
#include <iostream>
using namespace std;
int main (){
    int opcion;
    float primerNumero, segundoNumero, suma, resta, multiplicacion, division;
    cout<<"Que operacion desea realizar: "<<endl;
    cout<<"1. Suma"<<endl;
    cout<<"2. Resta"<<endl;
    cout<<"3. Multiplicacion"<<endl;
    cout<<"4. Division"<<endl;cin>>opcion;
    switch (opcion){
    case 1:
        cout<<"Digite el primer numero para hacer la operacion: ";cin>>primerNumero;
        cout<<"Digite el otro numero: ";cin>>segundoNumero;
        suma=primerNumero+segundoNumero;
        cout<<"La suma de sus numero es: "<<suma;
        break;
    case 2:
        cout<<"Digite el primer numero para hacer la operacion: ";cin>>primerNumero;
        cout<<"Digite el otro numero: ";cin>>segundoNumero;
        resta=primerNumero-segundoNumero;
        cout<<"La resta de sus numero es: "<<resta;
        break;
    case 3:
        cout<<"Digite el primer numero para hacer la operacion: ";cin>>primerNumero;
        cout<<"Digite el otro numero: ";cin>>segundoNumero;
        multiplicacion=primerNumero*segundoNumero;
        cout<<"La multiplicacion de sus numero es: "<<multiplicacion;
        break;
    case 4:
        cout<<"Digite el primer numero para hacer la operacion: ";cin>>primerNumero;
        cout<<"Digite el otro numero: ";cin>>segundoNumero;
            if(segundoNumero!=0){
                division=primerNumero/segundoNumero;
                cout<<"La division de sus numero es: "<<division;
            }
            else{
                cout<<"No se puede dividir entre cero";
            }
        break;
    default:
    cout<<"Su opcion no es valida";break;
    }
return 0;
}