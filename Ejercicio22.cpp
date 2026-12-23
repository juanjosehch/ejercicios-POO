/*Mostrar los numeros pares comprendidos entre dos valores ingresados*/
#include <iostream>
using namespace std;
int main (){
    int inicio, fin;
    cout<<"Digite desde donde empieza: ";cin>>inicio;//5    6
    cout<<"Digite hasta donde termina: ";cin>>fin;//27      28
    if(inicio%2!=0){
        inicio+=1;
    }
    for(int i=inicio; i<=fin; i+=2){
    cout<<i<<" ";
    }
return 0;
}