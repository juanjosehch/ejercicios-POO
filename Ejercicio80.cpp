/*Ordenar las calificaciones de N estudiantes y mostrar las diez mejores*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    float notas[MAX], aux;
    int n;
    cout<<"Digite la cantidad de estudiantes (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cout<<"Nota "<<i+1<<": ";cin>>notas[i];
    }
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1-i; j++){
            if(notas[j]<notas[j+1]){
                aux=notas[j];
                notas[j]=notas[j+1];
                notas[j+1]=aux;
            }
        }
    }
    int limite=(n<10)?n:10;
    cout<<"Mejores "<<limite<<" calificaciones:"<<endl;
    for(int i=0; i<limite; i++){
        cout<<i+1<<". "<<notas[i]<<endl;
    }
    return 0;
}