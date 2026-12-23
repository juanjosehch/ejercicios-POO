/*Clase Fraccion: sobrecargar +, - y /, mostrar como numerador/denominador y validar denominador distinto de cero*/
#include <iostream>
#include <stdexcept>
using namespace std;
class Fraccion{
public:
    int numerador, denominador;
    Fraccion(int n, int d){
        if(d==0){
            throw invalid_argument("El denominador no puede ser cero");
        }
        numerador=n;
        denominador=d;
        if(denominador<0){
            numerador=-numerador;
            denominador=-denominador;
        }
        simplificar();
    }
    int calcularMcd(int a, int b) const{
        if(a<0){a=-a;}
        if(b<0){b=-b;}
        while(b!=0){
            int residuo=a%b;
            a=b;
            b=residuo;
        }
        return a;
    }
    void simplificar(){
        int divisor=calcularMcd(numerador, denominador);
        numerador/=divisor;
        denominador/=divisor;
    }
    Fraccion operator+(const Fraccion& f) const{
        return Fraccion(numerador*f.denominador+f.numerador*denominador, denominador*f.denominador);
    }
    Fraccion operator-(const Fraccion& f) const{
        return Fraccion(numerador*f.denominador-f.numerador*denominador, denominador*f.denominador);
    }
    Fraccion operator/(const Fraccion& f) const{
        if(f.numerador==0){
            throw runtime_error("No se puede dividir entre una fraccion igual a cero");
        }
        return Fraccion(numerador*f.denominador, denominador*f.numerador);
    }
};
int main(){
    int n1, d1, n2, d2;
    try{
        cout<<"Digite numerador y denominador de la primera fraccion: ";cin>>n1>>d1;
        cout<<"Digite numerador y denominador de la segunda fraccion: ";cin>>n2>>d2;
        Fraccion f1(n1, d1), f2(n2, d2);
        Fraccion suma=f1+f2;
        Fraccion resta=f1-f2;
        cout<<"Suma: "<<suma.numerador<<"/"<<suma.denominador<<endl;
        cout<<"Resta: "<<resta.numerador<<"/"<<resta.denominador<<endl;
        Fraccion division=f1/f2;
        cout<<"Division: "<<division.numerador<<"/"<<division.denominador;
    }
    catch(const exception& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}