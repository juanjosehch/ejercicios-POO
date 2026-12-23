/*Contar cuantos elementos son positivos, negativos y ceros*/
#include <iostream>
using namespace std;
int main(){
    const int MAX=100;
    int arreglo[MAX], n, positivos=0, negativos=0, ceros=0;
    cout<<"Digite la cantidad de elementos (1 a 100): ";cin>>n;
    if(n<1||n>MAX){
        cout<<"Cantidad no valida";
        return 0;
    }
    for(int i=0; i<n; i++){
        cout<<"Digite el elemento "<<i+1<<": ";cin>>arreglo[i];
        if(arreglo[i]>0){positivos++;}
        else if(arreglo[i]<0){negativos++;}
        else{ceros++;}
    }
    cout<<"Positivos: "<<positivos<<endl;
    cout<<"Negativos: "<<negativos<<endl;
    cout<<"Ceros: "<<ceros;
    return 0;
}