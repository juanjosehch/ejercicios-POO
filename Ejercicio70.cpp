/*Multiplicar dos matrices validando las dimensiones necesarias*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=50;
    int matrizA[MAX][MAX], matrizB[MAX][MAX], producto[MAX][MAX];
    int filasA, colA, filasB, colB;
    cout<<"Digite filas y columnas de A: ";cin>>filasA>>colA;
    cout<<"Digite filas y columnas de B: ";cin>>filasB>>colB;
    if(filasA<1||colA<1||filasB<1||colB<1||filasA>MAX||colA>MAX||filasB>MAX||colB>MAX){
        cout<<"Dimensiones no validas";
        return 0;
    }
    if(colA!=filasB){
        cout<<"No se pueden multiplicar: columnas de A deben igualar filas de B";
        return 0;
    }
    cout<<"Matriz A:"<<endl;
    for(int i=0; i<filasA; i++){
        for(int j=0; j<colA; j++){
            cout<<"A["<<i<<"]["<<j<<"]: ";cin>>matrizA[i][j];
        }
    }
    cout<<"Matriz B:"<<endl;
    for(int i=0; i<filasB; i++){
        for(int j=0; j<colB; j++){
            cout<<"B["<<i<<"]["<<j<<"]: ";cin>>matrizB[i][j];
        }
    }
    for(int i=0; i<filasA; i++){
        for(int j=0; j<colB; j++){
            producto[i][j]=0;
            for(int k=0; k<colA; k++){
                producto[i][j]+=matrizA[i][k]*matrizB[k][j];
            }
        }
    }
    cout<<"Matriz producto:"<<endl;
    for(int i=0; i<filasA; i++){
        for(int j=0; j<colB; j++){
            cout<<producto[i][j]<<"\t";
        }
        cout<<endl;
    }
    return 0;
}