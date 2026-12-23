/*Implementar una calculadora basica con excepciones para operaciones invalidas y division entre cero*/
#include <iostream>
#include <stdexcept>
using namespace std;
int main(){
    int opcion;
    double primerNumero, segundoNumero;
    try{
        cout<<"Que operacion desea realizar:"<<endl;
        cout<<"1. Suma"<<endl;
        cout<<"2. Resta"<<endl;
        cout<<"3. Multiplicacion"<<endl;
        cout<<"4. Division"<<endl;cin>>opcion;
        if(opcion<1||opcion>4){
            throw invalid_argument("Su opcion no es valida");
        }
        cout<<"Digite el primer numero: ";cin>>primerNumero;
        cout<<"Digite el segundo numero: ";cin>>segundoNumero;
        switch(opcion){
            case 1:
                cout<<"La suma es: "<<primerNumero+segundoNumero;
                break;
            case 2:
                cout<<"La resta es: "<<primerNumero-segundoNumero;
                break;
            case 3:
                cout<<"La multiplicacion es: "<<primerNumero*segundoNumero;
                break;
            case 4:
                if(segundoNumero==0){
                    throw runtime_error("No se puede dividir entre cero");
                }
                cout<<"La division es: "<<primerNumero/segundoNumero;
                break;
            default:
                throw invalid_argument("Su opcion no es valida");
        }
    }
    catch(const invalid_argument& e){
        cout<<"Error: "<<e.what();
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}