/*Invertir una cadena de caracteres utilizando recursividad*/
#include <iostream>
#include <string>
using namespace std;
string invertirCadena(string texto){
    if(texto.empty()){
        return "";
    }
    return invertirCadena(texto.substr(1))+texto[0];
}
int main(){
    string texto;
    cout<<"Digite una cadena: ";
    getline(cin, texto);
    cout<<"Cadena invertida: "<<invertirCadena(texto);
    return 0;
}