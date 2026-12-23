/*Determinar cuantas veces aparece cada elemento del arreglo*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n;
    bool visitado[MAX]={false};
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){
        cout<<"Cantidad no valida";
        return 0;
    }
    for(int i=0; i<n; i++){
        cout<<"Digite el elemento "<<i+1<<": ";cin>>arreglo[i];
    }
    for(int i=0; i<n; i++){
        if(!visitado[i]){
            int frecuencia=1;
            for(int j=i+1; j<n; j++){
                if(arreglo[i]==arreglo[j]){
                    frecuencia++;
                    visitado[j]=true;
                }
            }
            cout<<arreglo[i]<<" aparece "<<frecuencia<<" vez/veces"<<endl;
        }
    }
    return 0;
}