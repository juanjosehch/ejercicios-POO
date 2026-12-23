/*Restar dos matrices de las mismas dimensiones*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=50;
    int matrizA[MAX][MAX], matrizB[MAX][MAX], resta[MAX][MAX], filas, columnas;
    cout<<"Digite las filas (1 a 50): ";cin>>filas;
    cout<<"Digite las columnas (1 a 50): ";cin>>columnas;
    if(filas<1||filas>MAX||columnas<1||columnas>MAX){
        cout<<"Dimensiones no validas";
        return 0;
    }
    cout<<"Matriz A:"<<endl;
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            cout<<"A["<<i<<"]["<<j<<"]: ";cin>>matrizA[i][j];
        }
    }
    cout<<"Matriz B:"<<endl;
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            cout<<"B["<<i<<"]["<<j<<"]: ";cin>>matrizB[i][j];
            resta[i][j]=matrizA[i][j]-matrizB[i][j];
        }
    }
    cout<<"Matriz resta (A - B):"<<endl;
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            cout<<resta[i][j]<<"\t";
        }
        cout<<endl;
    }
    return 0;
}