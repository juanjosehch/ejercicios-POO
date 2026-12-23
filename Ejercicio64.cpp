/*Multiplicar todos los elementos de una matriz por un numero*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=50;
    float matriz[MAX][MAX], escalar;
    int filas, columnas;
    cout<<"Digite las filas (1 a 50): ";cin>>filas;
    cout<<"Digite las columnas (1 a 50): ";cin>>columnas;
    if(filas<1||filas>MAX||columnas<1||columnas>MAX){
        cout<<"Dimensiones no validas";
        return 0;
    }
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            cout<<"Matriz["<<i<<"]["<<j<<"]: ";cin>>matriz[i][j];
        }
    }
    cout<<"Digite el escalar: ";cin>>escalar;
    cout<<"Resultado:"<<endl;
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            matriz[i][j]*=escalar;
            cout<<matriz[i][j]<<"\t";
        }
        cout<<endl;
    }
    return 0;
}