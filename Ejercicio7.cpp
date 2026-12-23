/*Intercambiar los valores de dos variables utilizando una tercera variable*/
#include <iostream>
using namespace std;
int main (){
    int variableX, variableY, cambio;
    cout<<"Digite la variable X: ";cin>>variableX;//5
    cout<<"Digite la variable Y: ";cin>>variableY;//8
    cambio=variableX;//La variableX se pasa a "cambio" y ahora vale 5
    variableX=variableY;//La variableY=8 se pasa a variableX con su valor de 8
    variableY=cambio;//La variable "cambio" que valia 5 ahora toma la variableY y ahora vale 8
    cout<<"Su variable X ahora es: "<<variableX<<endl;
    cout<<"Su variable Y ahora es: "<<variableY;
return 0;
}