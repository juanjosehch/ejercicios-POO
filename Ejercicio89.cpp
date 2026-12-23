/*Buscar un elemento en una matriz ordenada por filas y columnas*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=50;
    int matriz[MAX][MAX], filas, columnas, valorBuscado;
    bool encontrado=false;
    cout<<"Digite las filas (1 a 50): ";cin>>filas;
    cout<<"Digite las columnas (1 a 50): ";cin>>columnas;
    if(filas<1||filas>MAX||columnas<1||columnas>MAX){cout<<"Dimensiones no validas"; return 0;}
    cout<<"Digite la matriz ordenada ascendentemente por filas y columnas:"<<endl;
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            cout<<"Matriz["<<i<<"]["<<j<<"]: ";cin>>matriz[i][j];
        }
    }
    cout<<"Digite el valor a buscar: ";cin>>valorBuscado;
    int fila=0, col=columnas-1;
    while(fila<filas&&col>=0){
        if(matriz[fila][col]==valorBuscado){
            cout<<"Encontrado en fila "<<fila<<", columna "<<col;
            encontrado=true;
            break;
        }
        else if(matriz[fila][col]>valorBuscado){
            col--;
        }
        else{
            fila++;
        }
    }
    if(!encontrado){
        cout<<"El valor no se encontro en la matriz";
    }
    return 0;
}