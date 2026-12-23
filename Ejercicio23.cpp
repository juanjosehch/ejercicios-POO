/*Mostrar la tabla de multiplicar de un numero ingresado*/
#include <iostream>
using namespace std;
int main (){
    int numero, resultado;
    cout<<"Digite el numero que desea: ";cin>>numero;//5
    for(int i=1; i<=10; i++){
        resultado=numero*i;
        cout<<numero<<" x "<<i<<" = "<<resultado<<endl;
    }
return 0;
}