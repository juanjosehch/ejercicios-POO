/*Crear un juego donde el usuario deba adivinar un numero secreto, recibiendo pistas de mayor o menor*/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
    srand(time(0));
    int secreto=rand()%100+1, intento, contadorIntentos=0;
    cout<<"Adivine el numero secreto entre 1 y 100"<<endl;
    do{
        cout<<"Digite su numero: ";cin>>intento;
        contadorIntentos++;
        if(intento<secreto){
            cout<<"El numero secreto es MAYOR"<<endl;
        }
        else if(intento>secreto){
            cout<<"El numero secreto es MENOR"<<endl;
        }
        else{
            cout<<"Felicidades, adivino en "<<contadorIntentos<<" intentos";
        }
    }while(intento!=secreto);
    return 0;
}