/*Calcular la matriz transpuesta*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=50;
    int matriz[MAX][MAX], transpuesta[MAX][MAX], filas, columnas;
    cout<<"Digite las filas (1 a 50): ";cin>>filas;
    cout<<"Digite las columnas (1 a 50): ";cin>>columnas;
    if(filas<1||filas>MAX||columnas<1||columnas>MAX){
        cout<<"Dimensiones no validas";
        return 0;
    }
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            cout<<"Matriz["<<i<<"]["<<j<<"]: ";cin>>matriz[i][j];
            transpuesta[j][i]=matriz[i][j];
        }
    }
    cout<<"Matriz transpuesta:"<<endl;
    for(int i=0; i<columnas; i++){
        for(int j=0; j<filas; j++){
            cout<<transpuesta[i][j]<<"\t";
        }
        cout<<endl;
    }
    return 0;
}