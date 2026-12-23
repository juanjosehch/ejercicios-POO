/*Clase persona: sobrecargar +, - y == en relacion a la edad (anios, meses, dias)*/
#include <iostream>
#include <stdexcept>
using namespace std;
class Persona{
public:
    int anios, meses, dias;
    Persona(int a, int m, int d){
        if(a<0||m<0||d<0){
            throw invalid_argument("La edad no puede tener valores negativos");
        }
        int total=a*360+m*30+d;
        anios=total/360;
        total%=360;
        meses=total/30;
        dias=total%30;
    }
    int totalDias() const{
        return anios*360+meses*30+dias;
    }
    static Persona desdeDias(int total){
        if(total<0){total=-total;}
        int a=total/360;
        total%=360;
        int m=total/30;
        int d=total%30;
        return Persona(a, m, d);
    }
    Persona operator+(const Persona& p) const{
        return desdeDias(totalDias()+p.totalDias());
    }
    Persona operator-(const Persona& p) const{
        return desdeDias(totalDias()-p.totalDias());
    }
    bool operator==(const Persona& p) const{
        return totalDias()==p.totalDias();
    }
};
int main(){
    int a1, m1, d1, a2, m2, d2;
    try{
        cout<<"Persona 1 - Digite anios, meses y dias: ";cin>>a1>>m1>>d1;
        cout<<"Persona 2 - Digite anios, meses y dias: ";cin>>a2>>m2>>d2;
        Persona p1(a1, m1, d1), p2(a2, m2, d2);
        Persona suma=p1+p2;
        Persona diferencia=p1-p2;
        cout<<"Suma de edades: "<<suma.anios<<" anios, "<<suma.meses<<" meses, "<<suma.dias<<" dias"<<endl;
        cout<<"Diferencia de edades: "<<diferencia.anios<<" anios, "<<diferencia.meses<<" meses, "<<diferencia.dias<<" dias"<<endl;
        if(p1==p2){
            cout<<"Ambas personas tienen la misma edad";
        }
        else{
            cout<<"Las edades son diferentes";
        }
    }
    catch(const exception& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}