/*Crear una matriz utilizando asignacion dinamica de memoria*/
#include <iostream>
using namespace std;
int main(){
    int filas, columnas;
    cout<<"Digite el numero de filas: ";cin>>filas;
    cout<<"Digite el numero de columnas: ";cin>>columnas;
    if(filas<=0||columnas<=0){cout<<"Dimensiones no validas"; return 0;}
    int **matriz=new int*[filas];
    for(int i=0; i<filas; i++){
        matriz[i]=new int[columnas];
    }
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            cout<<"Matriz["<<i<<"]["<<j<<"]: ";cin>>matriz[i][j];
        }
    }
    cout<<"Matriz dinamica:"<<endl;
    for(int i=0; i<filas; i++){
        for(int j=0; j<columnas; j++){
            cout<<matriz[i][j]<<"\t";
        }
        cout<<endl;
    }
    for(int i=0; i<filas; i++){
        delete[] matriz[i];
    }
    delete[] matriz;
    matriz=nullptr;
    return 0;
}