/*Convertir grados Celsius a Fahrenheit y Kelvin*/
#include <iostream>
using namespace std;
int main (){
    float gradosCelsius, gradosFahrenheit, gradosKelvin;
    cout<<"Digite cuantos grados Celsius desea convertir: ";cin>>gradosCelsius;
    gradosFahrenheit=(gradosCelsius*1.8)+32;
    gradosKelvin=gradosCelsius+273.15;
    cout<<"Sus "<<gradosCelsius<<" grados Celsius en grados fahrenheit son: "<<gradosFahrenheit<<endl;
    cout<<"Sus "<<gradosCelsius<<" grados Celsius en grados Kelvin son: "<<gradosKelvin;
return 0;
}