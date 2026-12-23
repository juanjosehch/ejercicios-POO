/*Resolver el problema de las Torres de Hanoi para N discos utilizando recursividad*/
#include <iostream>
using namespace std;
void hanoi(int n, char origen, char auxiliar, char destino){
    if(n==1){
        cout<<"Mover disco 1 de "<<origen<<" a "<<destino<<endl;
        return;
    }
    hanoi(n-1, origen, destino, auxiliar);
    cout<<"Mover disco "<<n<<" de "<<origen<<" a "<<destino<<endl;
    hanoi(n-1, auxiliar, origen, destino);
}
int main(){
    int discos;
    cout<<"Digite el numero de discos: ";cin>>discos;
    if(discos<=0){
        cout<<"La cantidad de discos debe ser mayor a 0";
    }
    else{
        hanoi(discos, 'A', 'B', 'C');
    }
    return 0;
}