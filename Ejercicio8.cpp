/*Intercambiar dos numeros sin utilizar una tercera variable*/
#include <iostream>
using namespace std;
int main (){
    int variableX, variableY;
    cout<<"Digite la variable X: ";cin>>variableX;//2
    cout<<"Digite la variable Y: ";cin>>variableY;//7
    variableX=variableX+variableY;//La variableX ahora vale 9 
    variableY=variableX-variableY;//La suma (9) menos el valor de la variableY que sigue valiendo 7 
    variableX=variableX-variableY;//La suma (9) menos la nueva variableY que vale 2
    cout<<"Su variable X ahora es: "<<variableX<<endl;
    cout<<"Su variable Y ahora es: "<<variableY;
return 0;
}