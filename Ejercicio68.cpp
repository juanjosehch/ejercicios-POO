/*Verificar si una matriz cuadrada es una matriz identidad*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=50;
    int matriz[MAX][MAX], n;
    bool esIdentidad=true;
    cout<<"Digite el orden N de la matriz cuadrada (1 a 50): ";cin>>n;
    if(n<1||n>MAX){
        cout<<"Dimension no valida";
        return 0;
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<"Matriz["<<i<<"]["<<j<<"]: ";cin>>matriz[i][j];
            if((i==j&&matriz[i][j]!=1)||(i!=j&&matriz[i][j]!=0)){
                esIdentidad=false;
            }
        }
    }
    if(esIdentidad){
        cout<<"Es una matriz identidad";
    }
    else{
        cout<<"No es una matriz identidad";
    }
    return 0;
}