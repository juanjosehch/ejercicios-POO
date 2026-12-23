/*Simular un retiro de dinero validando saldo disponible y monto solicitado*/
#include <iostream>
using namespace std;
int main (){
    /*saldo disponible, retirar el monto y ver si se puede o no*/
    int saldoDisponible=3000;
    float retiro, saldoActual;
    cout<<"Su saldo disponible es de 3000 soles"<<endl;
    cout<<"Cuanto dinero desea retirar: ";cin>>retiro;
    if((retiro<=saldoDisponible)&&(retiro>0)){
        saldoActual=saldoDisponible-retiro;
        cout<<"Su saldo actual es: "<<saldoActual;
    }
    else{
        cout<<"El retiro no es posible";
    }
return 0;
}