/*Calcular el descuento de una comprar segun el importe: 5%, 10% o 15%*/
#include <iostream>
using namespace std;
int main (){
    float monto;
    cout<<"Digite el monto que desea comprar: ";cin>>monto;
    if(monto>0){
        if(monto<50){
            cout<<"Felicidades obtiene un descuento del 5%"<<endl;
            monto=monto-(monto*0.05);
            cout<<"Su monto final a pagar es de: "<<monto;
        }
        else if(monto<=100){
            cout<<"Felicidades obtiene un descuento del 10%"<<endl;
            monto=monto-(monto*0.10);
            cout<<"Su monto final a pagar es de: "<<monto;
        }
        else{
            cout<<"Felicidades obtiene un descuento del 15%"<<endl;
            monto=monto-(monto*0.15);
            cout<<"Su monto final a pagar es de: "<<monto;
        }
    }
return 0;
}