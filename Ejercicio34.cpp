/*Encontrar parejas de numeros primos cuya diferencia sea 2*/
#include <iostream>
using namespace std;
int main(){
    int limite;
    cout<<"Digite el limite superior: ";cin>>limite;
    cout<<"Parejas de primos gemelos: "<<endl;
    for(int num=2; num+2<=limite; num++){
        bool primo1=true, primo2=true;
        for(int i=2; i<=num/i; i++){
            if(num%i==0){
                primo1=false;
                break;
            }
        }
        if(primo1){
            int num2=num+2;
            for(int j=2; j<=num2/j; j++){
                if(num2%j==0){
                    primo2=false;
                    break;
                }
            }
            if(primo2){
                cout<<"("<<num<<", "<<num2<<")"<<endl;
            }
        }
    }
    return 0;
}