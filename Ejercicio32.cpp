/*Mostrar todos los numeros primos entre dos valores*/
#include <iostream>
using namespace std;
int main(){
    int inicio, fin, aux;
    cout<<"Digite el inicio del intervalo: ";cin>>inicio;
    cout<<"Digite el fin del intervalo: ";cin>>fin;
    if(inicio>fin){
        aux=inicio;
        inicio=fin;
        fin=aux;
    }
    cout<<"Numeros primos: ";
    for(int num=inicio; num<=fin; num++){
        if(num>1){
            bool esPrimo=true;
            for(int i=2; i<=num/i; i++){
                if(num%i==0){
                    esPrimo=false;
                    break;
                }
            }
            if(esPrimo){
                cout<<num<<" ";
            }
        }
    }
    return 0;
}