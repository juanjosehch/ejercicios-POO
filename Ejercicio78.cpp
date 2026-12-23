/*Ordenar el mismo arreglo utilizando Bubble Sort, Selection Sort e Insertion Sort y comparar el numero de comparaciones*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int original[MAX], arrBurbuja[MAX], arrSeleccion[MAX], arrInsercion[MAX], n;
    int compBurbuja=0, compSeleccion=0, compInsercion=0;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){cout<<"Cantidad no valida"; return 0;}
    for(int i=0; i<n; i++){
        cout<<"Elemento "<<i+1<<": ";cin>>original[i];
        arrBurbuja[i]=original[i];
        arrSeleccion[i]=original[i];
        arrInsercion[i]=original[i];
    }
    for(int i=0; i<n-1; i++){
        bool huboCambio=false;
        for(int j=0; j<n-1-i; j++){
            compBurbuja++;
            if(arrBurbuja[j]>arrBurbuja[j+1]){
                int aux=arrBurbuja[j]; arrBurbuja[j]=arrBurbuja[j+1]; arrBurbuja[j+1]=aux;
                huboCambio=true;
            }
        }
        if(!huboCambio){break;}
    }
    for(int i=0; i<n-1; i++){
        int minIndice=i;
        for(int j=i+1; j<n; j++){
            compSeleccion++;
            if(arrSeleccion[j]<arrSeleccion[minIndice]){minIndice=j;}
        }
        int aux=arrSeleccion[i]; arrSeleccion[i]=arrSeleccion[minIndice]; arrSeleccion[minIndice]=aux;
    }
    for(int i=1; i<n; i++){
        int clave=arrInsercion[i], j=i-1;
        while(j>=0){
            compInsercion++;
            if(arrInsercion[j]>clave){
                arrInsercion[j+1]=arrInsercion[j];
                j--;
            }
            else{break;}
        }
        arrInsercion[j+1]=clave;
    }
    cout<<"Arreglo ordenado: ";
    for(int i=0; i<n; i++){cout<<arrInsercion[i]<<" ";}
    cout<<endl<<"Comparaciones Bubble Sort: "<<compBurbuja<<endl;
    cout<<"Comparaciones Selection Sort: "<<compSeleccion<<endl;
    cout<<"Comparaciones Insertion Sort: "<<compInsercion;
    return 0;
}