/*Clasificar una nota entre desaprobado, regular, bueno y exelente*/

/*Reprobado: Notas de 0 a 10.
Regular: Notas de 11 a 13
Bueno: Notas de 14 a 17
Excelente: Notas de 18 a 20.*/
#include <iostream>
using namespace std;
int main (){
    int nota;
    cout<<"Digite una nota: ";cin>>nota;
    if((nota>=0)&&(nota<=20)){
        if(nota<=10){
            cout<<"Su nota es REPROBADA";
        }
        else if(nota<=13){
            cout<<"Su nota es REGULAR";
        }
        else if(nota<=17){
            cout<<"Su nota es BUENA";
        }
        else if(nota<=20){
            cout<<"Su nota es EXELENTE";
        }
    }
    else{
        cout<<"Su nota no es valida";
    }
return 0;
}