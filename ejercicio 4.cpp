/*4)Eres un alquimista y tienes un libro de recetas de pociones.
Cada poción tiene un nombre, una lista de ingredientes, un tiempo de preparación en minutos y su efecto mágico.
Debes definir una estructura?PocionMagica y los ingredientes deben ser un?vector<string>?dentro del propio?struct.
Pide al usuario que ingrese 3 pociones diferentes con sus recetas (valores quemados).
Luego, el programa debe permitir al usuario escribir el nombre de un ingrediente 
(ej. "Raíz de mandrágora") y mostrar todas las opciones que lo utilizan. */
#include <iostream>
#include <vector>
using namespace std;
struct PocionMagica{
	string nombre;
	vector<string> ingredientes;
	int tiempoMinutos;
	string efecto;
};
vector<PocionMagica> pociones(){
	vector<PocionMagica> libros;
	libros.push_back(
	{"Pocion de vida",
	{"Hierba roja","Agua pura"},
	5,
	"Recupera la salud"});
	
	libros.push_back(
	{"pocion de durabilidad",
	{"Hierva verde","Polvo de hierro"},
	10,
	"Aumenta la durabilidad"
	});
	
	libros.push_back(
	{"Pocion de invisibilidad",
	{"Agua pura","Mata negra"},
	15,
	"Invisibilidad"
	});
	return libros;
}
void buscar(){
	vector<PocionMagica> libro=pociones();
	string buscado;
	cout<<"Buscar pociones que tengan cierto ingrediente"<<endl;
	cout<<"Ingrese el ingrediente: ";
	getline(cin,buscado);
	cout<<"\nLas pociones con "<<buscado<<" son: "<<endl;
	bool hay=false;
	for(int i=0;i<libro.size();i++){
		for(int j=0;j<libro[i].ingredientes.size();j++){
			if(libro[i].ingredientes[j]==buscado){
				cout<<". "<<libro[i].nombre<<endl;
				hay=true;
				break;
			}
		}
	}
	if(!hay){
		cout<<"Ninguna pocion tiene ese ingrediente..."<<endl;
		return;
	}
}
int main(){	
	buscar();
	return 0;
}
