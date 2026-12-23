/*Crear un sistema que permita buscar estudiantes por codigo, nombre o nota*/
#include <iostream>
#include <string>
using namespace std;
struct Estudiante{
    string codigo;
    string nombre;
    float nota;
};
int main(){
    const int MAX=100;
    Estudiante lista[MAX];
    int n, opcion;
    cout<<"Digite la cantidad de estudiantes (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cin.ignore(1000, '\n');
        cout<<"Estudiante "<<i+1<<" - Codigo: ";getline(cin, lista[i].codigo);
        cout<<"Estudiante "<<i+1<<" - Nombre: ";getline(cin, lista[i].nombre);
        cout<<"Estudiante "<<i+1<<" - Nota: ";cin>>lista[i].nota;
    }
    do{
        cout<<"\n1. Buscar por codigo\n2. Buscar por nombre\n3. Buscar por nota\n4. Salir\nOpcion: ";cin>>opcion;
        string textoBuscado;
        float notaBuscada;
        bool encontrado=false;
        switch(opcion){
            case 1:
                cin.ignore(1000, '\n');
                cout<<"Digite codigo: ";getline(cin, textoBuscado);
                for(int i=0; i<n; i++){
                    if(lista[i].codigo==textoBuscado){
                        cout<<lista[i].codigo<<" | "<<lista[i].nombre<<" | "<<lista[i].nota<<endl;
                        encontrado=true;
                    }
                }
                if(!encontrado){cout<<"No encontrado"<<endl;}
                break;
            case 2:
                cin.ignore(1000, '\n');
                cout<<"Digite nombre: ";getline(cin, textoBuscado);
                for(int i=0; i<n; i++){
                    if(lista[i].nombre==textoBuscado){
                        cout<<lista[i].codigo<<" | "<<lista[i].nombre<<" | "<<lista[i].nota<<endl;
                        encontrado=true;
                    }
                }
                if(!encontrado){cout<<"No encontrado"<<endl;}
                break;
            case 3:
                cout<<"Digite nota: ";cin>>notaBuscada;
                for(int i=0; i<n; i++){
                    if(lista[i].nota==notaBuscada){
                        cout<<lista[i].codigo<<" | "<<lista[i].nombre<<" | "<<lista[i].nota<<endl;
                        encontrado=true;
                    }
                }
                if(!encontrado){cout<<"No encontrado"<<endl;}
                break;
            case 4:
                cout<<"Saliendo..."<<endl;
                break;
            default:
                cout<<"Su opcion no es valida"<<endl;
        }
    }while(opcion!=4);
    return 0;
}