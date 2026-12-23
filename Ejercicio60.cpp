/*Crear un tercer arreglo que contenga la union de dos arreglos sin repetir elementos*/
#include <iostream>
using namespace std;
bool existeEnArreglo(int arreglo[], int tam, int valor){
    for(int i=0; i<tam; i++){
        if(arreglo[i]==valor){
            return true;
        }
    }
    return false;
}
int main(){
    const int MAX=100;
    int primero[MAX], segundo[MAX], unionArr[MAX*2];
    int n1, n2, tamUnion=0;
    cout<<"Digite el tamano del primer arreglo (1 a 100): ";cin>>n1;
    if(n1<1||n1>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n1; i++){
        cout<<"A["<<i<<"]: ";cin>>primero[i];
    }
    cout<<"Digite el tamano del segundo arreglo (1 a 100): ";cin>>n2;
    if(n2<1||n2>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n2; i++){
        cout<<"B["<<i<<"]: ";cin>>segundo[i];
    }
    for(int i=0; i<n1; i++){
        if(!existeEnArreglo(unionArr, tamUnion, primero[i])){
            unionArr[tamUnion++]=primero[i];
        }
    }
    for(int i=0; i<n2; i++){
        if(!existeEnArreglo(unionArr, tamUnion, segundo[i])){
            unionArr[tamUnion++]=segundo[i];
        }
    }
    cout<<"Union sin repetidos: ";
    for(int i=0; i<tamUnion; i++){
        cout<<unionArr[i]<<" ";
    }
    return 0;
}