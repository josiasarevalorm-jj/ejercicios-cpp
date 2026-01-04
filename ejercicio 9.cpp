/*9)	Un cine necesita organizar su catálogo de películas.
Crea un programa en C++ con un menú interactivo que permita cumplir los siguiente requerimientos:
1.	Registrar película: id, título, director, estado (en cartelera / fuera de cartelera).
2.	Listar películas.
3.	Buscar película por id.
4.	Cambiar estado (en cartelera ? fuera de cartelera).
5.	Eliminar película.
6.	Filtrar por estado.
Struct sugerido:
struct Pelicula {
int id;
string titulo;
string director;
bool enCartelera;
};
*/
#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;
struct Pelicula {
int id;
string titulo;
string director;
bool enCartelera;
};
int idsguiente=1;
void registrar(vector<Pelicula>& cine){
	Pelicula nuevo;
	nuevo.id=idsguiente;
	idsguiente++;
	cout<<"Titulo de la pelicula: ";
	cin.ignore();
	getline(cin,nuevo.titulo);
	cout<<"Director de la pelicula: ";
	getline(cin,nuevo.director);
	nuevo.enCartelera=false;
	cine.push_back(nuevo);
	cout<<"Pelicula registrada"<<endl;
}
void listar(const vector<Pelicula>& cine ){
	string estado="";
	cout<<"\n---LISTADO DE PELICULAS---"<<endl;
	if(cine.empty()){
		cout<<"Aun no se a agregado peliculas"<<endl;
		return;
	}
	cout<<"ID "<<setw(10)<<"| PELICULA"<<setw(10)<<"| DIRECTOR"<<setw(10)<<"| Estado"<<endl;
	for(int i=0;i<cine.size();i++){
		if(cine[i].enCartelera==false){
			estado="Fuera de cartelera";
		}else if(cine[i].enCartelera==true){
			estado="En cartelera";
		}
		cout<<cine[i].id<<" | "<<cine[i].titulo<<" | "<<cine[i].director<<" | "<<estado<<endl;
	}
}
void buscar(const vector<Pelicula>& cine){
	cout<<"\n---BUSCAR PELICULA---"<<endl;
	string estado="";
	if(cine.empty()){
		cout<<"Aun no se a agregado peliculas"<<endl;
		return;
	}
	int idbuscar;
	bool hay=false;
	cout<<"Ingrese el ID de la pelicuala a buscar: ";
	cin>>idbuscar;
	for(int i=0;i<cine.size();i++){
		if(cine[i].id==idbuscar){
			cout<<"ID "<<setw(10)<<"| PELICULA"<<setw(10)<<"| DIRECTOR"<<setw(10)<<"| Estado"<<endl;
		if(cine[i].enCartelera==false){
			estado="Fuera de cartelera";
		}else if(cine[i].enCartelera==true){
			estado="En cartelera";
		}
		cout<<cine[i].id<<" | "<<cine[i].titulo<<" | "<<cine[i].director<<" | "<<estado<<endl;
		hay=true;
		}
	}
	if(!hay){
		cout<<"No se encontro la pelicula"<<endl;
	}
}
void cambioEstado(vector<Pelicula>& cine){
	cout<<"\n---CAMBIAR ESTADO DE LA PELICULA---"<<endl;
	string estado="";
	if(cine.empty()){
		cout<<"Aun no se a agregado peliculas"<<endl;
		return;
	}
	int idbuscar;
	bool hay=false;
	cout<<"Ingrese el ID de la pelicuala: ";
	cin>>idbuscar;
	for(int i=0;i<cine.size();i++){
		if(cine[i].id==idbuscar){
			 cine[i].enCartelera=!cine[i].enCartelera;
			 hay=true;
			 cout<<"Cambio exitoso"<<endl;
			 break;
		}
	}
	if(!hay){
		cout<<"No se encontro la pelicula"<<endl;
	}
}
void eliminar(vector<Pelicula>& cine){
	cout<<"\n---ELIMINAR UNA PELICULA---"<<endl;
	if(cine.empty()){
		cout<<"Aun no se a agregado peliculas"<<endl;
		return;
	}
	int idbuscar;
	bool hay=false;
	cout<<"Ingrese el ID de la pelicuala: ";
	cin>>idbuscar;
	for(int i=0;i<cine.size();i++){
		if(cine[i].id==idbuscar){
			cine.erase(cine.begin()+i);
			cout<<"Eliminado correctamente."<<endl;
			hay=true;
			break;
		}
	}
	if(!hay){
		cout<<"No se encontro la pelicula"<<endl;
	}
}
void filtro(const vector <Pelicula>& cine ){
	cout << "\n---FILTRAR PELICULAS---" << endl;
	
	    if(cine.empty()){
	        cout << "Aun no se han agregado peliculas" << endl;
	        return;
	    }
	
	    int opcion;
	    bool hay = false;
	    string estado;
	
	    cout << "1. En cartelera\n2. Fuera de cartelera" << endl;
	    cout << "Ingrese como desea filtrar: ";
	    cin >> opcion;
	
	    cout << "ID | PELICULA | DIRECTOR | ESTADO" << endl;
	
	    for(int i = 0; i < cine.size(); i++){
	        if(opcion == 1 && cine[i].enCartelera){
	            estado = "En cartelera";
	        }
	        else if(opcion == 2 && !cine[i].enCartelera){
	            estado = "Fuera de cartelera";
	        }
	        else{
	            continue; // ?? NO cumple el filtro
	        }
	
	        cout << cine[i].id << " | "
	             << cine[i].titulo << " | "
	             << cine[i].director << " | "
	             << estado << endl;
	
	        hay = true;
	    }
	
	    if(!hay){
	        cout << "No se encontraron peliculas con ese estado" << endl;
	    }
}
void menu(vector<Pelicula>& cine){
	int opcion;
	do{
		cout<<"\n---CATALOGO DE PELICULAS---"<<endl;
		cout<<"1. Registrar pelicula."<<endl;
		cout<<"2. Listar peliculas."<<endl;
		cout<<"3. Buscar pelicula."<<endl;
		cout<<"4. Cambiar estado."<<endl;
		cout<<"5. Eliminar pelicula."<<endl;
		cout<<"6. Filtrar por estado."<<endl;
		cout<<"7. Salir"<<endl;
		cout<<"Ingrese una opcion: ";
		cin>>opcion;
		switch (opcion) {
			case 1: registrar(cine); break;
			case 2: listar(cine); break;
			case 3: buscar(cine); break;
			case 4: cambioEstado(cine); break;
			case 5: eliminar(cine); break;
			case 6: filtro(cine); break;
			default:
				cout<<"Ingrese una opcion valida."<<endl;
				break;
		}
	}while(opcion!=7);
}
int main(){
	vector<Pelicula> cine;
	menu(cine);
	return 0;
}
