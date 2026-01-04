/*6)	Escriba una función que reciba una expresión matemática y separe sus componentes, 
por ejemplo al ingresar (2*3)-5=1 el resultado será :
Números: 2, 3, 5
Operadores: *, -
Otros: ( , )
*/
#include <iostream>
#include <iostream>
#include <cctype>
using namespace std;
void separar(const string frase){
	cout <<"Numeros: ";
	for (char c:frase){
		if(isdigit(c)){
			cout<<c<<" , ";
		}
	}
	cout<<"\nOperadores: ";
	for(char c:frase){
		if(c=='+' || c=='-' || c=='*' || c=='/'){
			cout<< c<<" , ";
		}
	}
	cout <<"\nOtros: ";
	for(char c:frase){
		if(c=='(' || c==')'){
			cout <<c<<" , ";
		}
	}
}
int main(){
	string expresion;
	cout<<"Ingrese la expresion matematica: ";
	getline(cin,expresion);
	separar(expresion);
	return 0;
}
