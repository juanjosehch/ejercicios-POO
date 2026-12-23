/*Ordenar una lista de estudiantes por apellido, nota y codigo*/
#include <iostream>
#include <string>
using namespace std;
struct Estudiante{
    string codigo;
    string apellido;
    float nota;
};
int main(){
    const int MAX=100;
    Estudiante lista[MAX], aux;
    int n, opcion;
    cout<<"Digite la cantidad de estudiantes (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cin.ignore(1000, '\n');
        cout<<"Estudiante "<<i+1<<" - Codigo: ";getline(cin, lista[i].codigo);
        cout<<"Estudiante "<<i+1<<" - Apellido: ";getline(cin, lista[i].apellido);
        cout<<"Estudiante "<<i+1<<" - Nota: ";cin>>lista[i].nota;
    }
    cout<<"Ordenar por:\n1. Apellido (A-Z)\n2. Nota (mayor a menor)\n3. Codigo (ascendente)\nOpcion: ";cin>>opcion;
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1-i; j++){
            bool cambiar=false;
            switch(opcion){
                case 1: cambiar=lista[j].apellido>lista[j+1].apellido; break;
                case 2: cambiar=lista[j].nota<lista[j+1].nota; break;
                case 3: cambiar=lista[j].codigo>lista[j+1].codigo; break;
                default: cout<<"Opcion no valida"; return 0;
            }
            if(cambiar){
                aux=lista[j];
                lista[j]=lista[j+1];
                lista[j+1]=aux;
            }
        }
    }
    cout<<"Lista ordenada:"<<endl;
    for(int i=0; i<n; i++){
        cout<<lista[i].codigo<<" | "<<lista[i].apellido<<" | "<<lista[i].nota<<endl;
    }
    return 0;
}