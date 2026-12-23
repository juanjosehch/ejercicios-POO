/*Buscar un valor dentro de una matriz e indicar su posicion*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=50;
    int matriz[MAX][MAX], filas, columnas, valorBuscado;
    bool encontrado=false;
    cout<<"Digite las filas (1 a 50): ";cin>>filas;
    cout<<"Digite las columnas (1 a 50): ";cin>>columnas;
    if(filas<1||filas>MAX||columnas<1||columnas>MAX){cout<<"Dimensiones no validas"; return 0;}
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            cout<<"Matriz["<<i<<"]["<<j<<"]: ";cin>>matriz[i][j];
        }
    }
    cout<<"Digite el valor a buscar: ";cin>>valorBuscado;
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            if(matriz[i][j]==valorBuscado){
                cout<<"Encontrado en fila "<<i<<", columna "<<j<<endl;
                encontrado=true;
            }
        }
    }
    if(!encontrado){
        cout<<"El valor no se encontro en la matriz";
    }
    return 0;
}