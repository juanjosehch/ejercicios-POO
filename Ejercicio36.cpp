/*Determinar si un numero es perfecto, es decir, si la suma de sus divisores propios es igual al numero*/
#include <iostream>
using namespace std;
int main(){
    int numero, sumaDivisores=0;
    cout<<"Digite un numero: ";cin>>numero;
    if(numero<=1){
        cout<<"Su numero no es perfecto";
    }
    else{
        for(int i=1; i<=numero/2; i++){
            if(numero%i==0){
                sumaDivisores+=i;
            }
        }
        if(sumaDivisores==numero){
            cout<<"Su numero es perfecto";
        }
        else{
            cout<<"Su numero no es perfecto";
        }
    }
    return 0;
}