/*5)Escribe una función que cuente cuántas palabras contiene una cadena.
 Considera que las palabras están separadas por espacios. Ejm: "El martes tengo prueba de programacion".*/
#include <iostream>
#include <string>
using namespace std;
int contarPalabra(const string& frase){
	int contador=0;
	bool estaEnPalabra=false;
	for (char c:frase){
		if(c!=' '){
			if(!estaEnPalabra){
				contador++;
				estaEnPalabra=true;
			}
		}else{
			estaEnPalabra=false;
		}
	}
	return contador;
}
int main(){
	string frase;
	cout<<"Ingrese una frase: ";
	getline(cin,frase);
	cout<<"La frase tiene "<<contarPalabra(frase)<<" palabras.";
}
