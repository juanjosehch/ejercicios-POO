/*Implementar una lista enlazada que permita insertar, eliminar y recorrer nodos*/
#include <iostream>
using namespace std;
struct Nodo{
    int dato;
    Nodo *siguiente;
};
void insertarFinal(Nodo *&cabeza, int valor){
    Nodo *nuevo=new Nodo{valor, nullptr};
    if(cabeza==nullptr){
        cabeza=nuevo;
        return;
    }
    Nodo *actual=cabeza;
    while(actual->siguiente!=nullptr){
        actual=actual->siguiente;
    }
    actual->siguiente=nuevo;
}
void eliminarValor(Nodo *&cabeza, int valor){
    if(cabeza==nullptr){
        cout<<"La lista esta vacia"<<endl;
        return;
    }
    if(cabeza->dato==valor){
        Nodo *borrar=cabeza;
        cabeza=cabeza->siguiente;
        delete borrar;
        cout<<"Nodo eliminado"<<endl;
        return;
    }
    Nodo *actual=cabeza;
    while(actual->siguiente!=nullptr&&actual->siguiente->dato!=valor){
        actual=actual->siguiente;
    }
    if(actual->siguiente!=nullptr){
        Nodo *borrar=actual->siguiente;
        actual->siguiente=borrar->siguiente;
        delete borrar;
        cout<<"Nodo eliminado"<<endl;
    }
    else{
        cout<<"Valor no encontrado"<<endl;
    }
}
void recorrerLista(Nodo *cabeza){
    if(cabeza==nullptr){
        cout<<"Lista vacia"<<endl;
        return;
    }
    Nodo *actual=cabeza;
    while(actual!=nullptr){
        cout<<actual->dato<<" -> ";
        actual=actual->siguiente;
    }
    cout<<"NULL"<<endl;
}
int main(){
    Nodo *cabeza=nullptr;
    int opcion, valor;
    do{
        cout<<"\n1. Insertar\n2. Eliminar\n3. Recorrer\n4. Salir\nOpcion: ";cin>>opcion;
        switch(opcion){
            case 1:
                cout<<"Digite el valor: ";cin>>valor;
                insertarFinal(cabeza, valor);
                break;
            case 2:
                cout<<"Digite el valor a eliminar: ";cin>>valor;
                eliminarValor(cabeza, valor);
                break;
            case 3:
                recorrerLista(cabeza);
                break;
            case 4:
                cout<<"Saliendo..."<<endl;
                break;
            default:
                cout<<"Su opcion no es valida"<<endl;
        }
    }while(opcion!=4);
    while(cabeza!=nullptr){
        Nodo *borrar=cabeza;
        cabeza=cabeza->siguiente;
        delete borrar;
    }
    return 0;
}