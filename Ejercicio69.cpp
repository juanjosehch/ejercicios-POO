/*Determinar si una matriz es simetrica respecto a su diagonal principal*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=50;
    int matriz[MAX][MAX], n;
    bool esSimetrica=true;
    cout<<"Digite el orden N de la matriz cuadrada (1 a 50): ";cin>>n;
    if(n<1||n>MAX){
        cout<<"Dimension no valida";
        return 0;
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<"Matriz["<<i<<"]["<<j<<"]: ";cin>>matriz[i][j];
        }
    }
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(matriz[i][j]!=matriz[j][i]){
                esSimetrica=false;
                break;
            }
        }
    }
    if(esSimetrica){
        cout<<"La matriz es simetrica";
    }
    else{
        cout<<"La matriz no es simetrica";
    }
    return 0;
}