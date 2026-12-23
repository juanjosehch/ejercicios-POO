/*Sobrecargar == y < para comparar fracciones equivalentes y determinar cual es menor*/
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
    }
    bool operator==(const Fraccion& f) const{
        return (long long)numerador*f.denominador==(long long)f.numerador*denominador;
    }
    bool operator<(const Fraccion& f) const{
        return (long long)numerador*f.denominador<(long long)f.numerador*denominador;
    }
};
int main(){
    int n1, d1, n2, d2;
    try{
        cout<<"Digite numerador y denominador de la primera fraccion: ";cin>>n1>>d1;
        cout<<"Digite numerador y denominador de la segunda fraccion: ";cin>>n2>>d2;
        Fraccion f1(n1, d1), f2(n2, d2);
        if(f1==f2){
            cout<<"Las fracciones son equivalentes";
        }
        else if(f1<f2){
            cout<<f1.numerador<<"/"<<f1.denominador<<" es menor que "<<f2.numerador<<"/"<<f2.denominador;
        }
        else{
            cout<<f2.numerador<<"/"<<f2.denominador<<" es menor que "<<f1.numerador<<"/"<<f1.denominador;
        }
    }
    catch(const exception& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}