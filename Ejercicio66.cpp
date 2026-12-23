/*Calcular la suma de los elementos de la diagonal principal de una matriz cuadrada*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=50;
    int matriz[MAX][MAX], n, suma=0;
    cout<<"Digite el orden N de la matriz cuadrada (1 a 50): ";cin>>n;
    if(n<1||n>MAX){
        cout<<"Dimension no valida";
        return 0;
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<"Matriz["<<i<<"]["<<j<<"]: ";cin>>matriz[i][j];
        }
        suma+=matriz[i][i];
    }
    cout<<"La suma de la diagonal principal es: "<<suma;
    return 0;
}