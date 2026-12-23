/*Calcular el area de un triangulo a partir de su base y altura*/
#include <iostream>
using namespace std;
int main (){
    float base, altura, area;
    cout<<"Digite la base del triangulo: ";cin>>base;
    cout<<"Digite la altura del triangulo: ";cin>>altura;
    area=(base*altura)/2;
    cout<<"El area del triangulo es: "<<area;
return 0;
}