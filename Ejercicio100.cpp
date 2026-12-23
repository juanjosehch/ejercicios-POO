/*Crear un sistema que registre estudiantes utilizando memoria dinamica, estructuras y punteros*/
#include <iostream>
#include <string>
using namespace std;
struct Estudiante{
    string codigo;
    string nombre;
    float nota;
};
void ampliarCapacidad(Estudiante *&lista, int &capacidad){
    int nuevaCapacidad=capacidad*2;
    Estudiante *nuevaLista=new Estudiante[nuevaCapacidad];
    for(int i=0; i<capacidad; i++){
        nuevaLista[i]=lista[i];
    }
    delete[] lista;
    lista=nuevaLista;
    capacidad=nuevaCapacidad;
}
int main(){
    int capacidad=2, cantidad=0, opcion;
    Estudiante *lista=new Estudiante[capacidad];
    do{
        cout<<"\n1. Registrar estudiante\n2. Mostrar estudiantes\n3. Buscar por codigo\n4. Eliminar por codigo\n5. Salir\nOpcion: ";cin>>opcion;
        string codigoBuscado;
        bool encontrado=false;
        switch(opcion){
            case 1:
                if(cantidad==capacidad){
                    ampliarCapacidad(lista, capacidad);
                }
                cin.ignore(1000, '\n');
                cout<<"Codigo: ";getline(cin, (lista+cantidad)->codigo);
                cout<<"Nombre: ";getline(cin, (lista+cantidad)->nombre);
                cout<<"Nota: ";cin>>(lista+cantidad)->nota;
                cantidad++;
                break;
            case 2:
                if(cantidad==0){cout<<"No hay registros"<<endl;}
                for(int i=0; i<cantidad; i++){
                    cout<<(lista+i)->codigo<<" | "<<(lista+i)->nombre<<" | "<<(lista+i)->nota<<endl;
                }
                break;
            case 3:
                cin.ignore(1000, '\n');
                cout<<"Digite codigo: ";getline(cin, codigoBuscado);
                for(int i=0; i<cantidad; i++){
                    if((lista+i)->codigo==codigoBuscado){
                        cout<<(lista+i)->codigo<<" | "<<(lista+i)->nombre<<" | "<<(lista+i)->nota<<endl;
                        encontrado=true;
                        break;
                    }
                }
                if(!encontrado){cout<<"Estudiante no encontrado"<<endl;}
                break;
            case 4:
                cin.ignore(1000, '\n');
                cout<<"Digite codigo a eliminar: ";getline(cin, codigoBuscado);
                for(int i=0; i<cantidad; i++){
                    if((lista+i)->codigo==codigoBuscado){
                        for(int j=i; j<cantidad-1; j++){
                            *(lista+j)=*(lista+j+1);
                        }
                        cantidad--;
                        encontrado=true;
                        cout<<"Estudiante eliminado"<<endl;
                        break;
                    }
                }
                if(!encontrado){cout<<"Estudiante no encontrado"<<endl;}
                break;
            case 5:
                cout<<"Saliendo..."<<endl;
                break;
            default:
                cout<<"Su opcion no es valida"<<endl;
        }
    }while(opcion!=5);
    delete[] lista;
    lista=nullptr;
    return 0;
}