/*10)	Un club deportivo necesita organizar sus equipos y jugadores. 
Cada equipo tiene un entrenador y varios jugadores asociados. 
El sistema debe permitir gestionar tanto los equipos como los jugadores de manera dinámica.
Requerimientos del programa
El programa debe ofrecer un menú con las siguientes operaciones:
1.	Registrar equipo
-	Datos: id, nombre, entrenador.
-	Inicialmente el equipo se crea con un vector vacío de jugadores.
2.	Agregar jugador a un equipo
-	Datos: id, nombre, posición, edad.
-	Se agrega al vector de jugadores dentro del equipo correspondiente.
3.	Listar equipos con sus jugadores
-	Mostrar todos los equipos y, dentro de cada uno, los jugadores registrados.
4.	Buscar equipo por ID
-	Mostrar detalles del equipo y su lista de jugadores.
5.	Eliminar jugador de un equipo
-	Buscar por ID de jugador y eliminarlo del vector de jugadores del equipo.
6.	Filtrar equipos por entrenador
-	Mostrar solo los equipos dirigidos por un entrenador específico.
7.	Eliminar equipo completo
"	Eliminar un equipo y todos sus jugadores asociados.
Structs sugeridos:
struct Jugador {
    int id;
    string nombre;
    string posicion; // Ej: "Portero", "Defensa", etc.
    int edad;
};
struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores; // anidado
};
*/
#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;
int idequipo=1;
int idjugador=1;
struct Jugador {
    int id;
    string nombre;
    string posicion; // Ej: "Portero", "Defensa", etc.
    int edad;
};
struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores; // anidado
};
void registrarEquipo(vector<Equipo>& equipos){
	Equipo nuevo;
	nuevo.id=idequipo;
	idequipo++;
	cout<<"Nombre del equipo: ";
	cin.ignore();
	getline(cin,nuevo.nombre);
	cout<<"Entrenador: ";
	getline(cin,nuevo.entrenador);
	equipos.push_back(nuevo);
	cout<<"Equipo registrado"<<endl;
}
void agregarJugador(vector<Equipo>& equipos){
	Jugador nuevo;
	cout<<"\nAGREGAR JUGADOR"<<endl;
	int idquip;
	if(equipos.empty()){
		cout<<"Aun no hay equipos."<<endl;
	}else{
		cout<<"Ingrese el ID del equipo: ";
		cin>>idquip;
		for(int i=0;i<equipos.size();i++){
			if(equipos[i].id==idquip){
				nuevo.id=idjugador;
				idjugador++;
				cout<<"Ingrese el nombre del jugador: ";
				cin.ignore();
				getline(cin,nuevo.nombre);
				cout<<"Ingrese la posicion: ";
				getline(cin,nuevo.posicion);
				cout<<"Ingrese la edad: ";
				cin>>nuevo.edad;
				equipos[i].jugadores.push_back(nuevo);
				cout<<"Agregado correctamente.."<<endl;
				break;
			}
		}
	}
}
void listarEquipos(const vector<Equipo>& equipos){
	if(equipos.empty()){
		cout<<"Aun no hay equipos."<<endl;
	}else{
		cout<<"\nLISTA DE EQUIPOS"<<endl;
		for(int i=0;i<equipos.size();i++){
			cout<<"\nINFORMACION DEL EQUIPO "<< i+1<<endl;
			cout<<"ID "<<equipos[i].id<<"   |Nombre: "<<equipos[i].nombre<<"   |Entrenador: "<<equipos[i].entrenador<<endl;
			if(equipos[i].jugadores.empty()){
				cout<<"Aun no hay jugadores"<<endl;
			}else{
				cout<<"\nInformacion de los jugadores del "<<equipos[i].nombre<<endl;
				for(int j=0;j<equipos[i].jugadores.size();j++){
					cout<<"ID: "<<equipos[i].jugadores[j].id
					<<"    |Nombre: "<<equipos[i].jugadores[j].nombre
					<<"    |Posicion: "<<equipos[i].jugadores[j].posicion
					<<"    |Edad: "<<equipos[i].jugadores[j].edad<<endl;
				}
			}
			
		}
	}
}
void buscarEquipo(const vector<Equipo>& equipos){
	int idbuscar;
	bool hayEquipo=false;
	cout<<"\nBUSCAR EQUIPO"<<endl;
	cout<<"Ingrese el ID del equipo: ";
	cin>>idbuscar;
	if(equipos.empty()){
		cout<<"Aun no hay equipos."<<endl;
	}else{
		for(int i=0;i<equipos.size();i++){
			if(equipos[i].id==idbuscar){
				cout<<"\nINFORMACION DEL EQUIPO "<<endl;
				cout<<"ID "<<equipos[i].id<<"   |Nombre: "<<equipos[i].nombre<<"   |Entrenador: "<<equipos[i].entrenador<<endl;
				if(equipos[i].jugadores.empty()){
					cout<<"Aun no hay jugadores"<<endl;
				}else{
					cout<<"\nInformacion de los jugadores del "<<equipos[i].nombre<<endl;
					for(int j=0;j<equipos[i].jugadores.size();j++){
						cout<<"ID: "<<equipos[i].jugadores[j].id
						<<"    |Nombre: "<<equipos[i].jugadores[j].nombre
						<<"    |Posicion: "<<equipos[i].jugadores[j].posicion
						<<"    |Edad: "<<equipos[i].jugadores[j].edad<<endl;
					}
				}
				hayEquipo=true;
				break;
			}
		}
	}
	if(!hayEquipo){
		cout<<"El equipo no existe"<<endl;
	}
}
void eliminarJugador(vector<Equipo>& equipos){
	int idequip;
	int idjugad;
	bool hayequipo=false;
	bool hayjugador=false;
	cout<<"\nELIMINAR UN JUGADOR DE UN EQUIPO"<<endl;
	cout<<"ID del equipo: ";
	cin>>idequip;
	if(equipos.empty()){
		cout<<"Aun no hay equipos"<<endl;
	}else{
		for(int i=0;i<equipos.size();i++){
			if(equipos[i].id==idequip){
				hayequipo=true;
				cout<<"ID del jugador a eliminar: ";
				cin>>idjugad;
				if(equipos[i].jugadores.empty()){
					cout<<"Aun no hay jugadores"<<endl;
				}else{
					for(int j=0;j<equipos[i].jugadores.size();j++){
						if(equipos[i].jugadores[j].id==idjugad){
							equipos[i].jugadores.erase(equipos[i].jugadores.begin()+j);
							cout<<"Jugador eliminado"<<endl;
							hayjugador=true;
							break;
							
						}
						
					}
						
				}
			}
		}
		if(!hayequipo){
			cout<<"Equipo no encontrado"<<endl;return;
		}else if(!hayjugador){
			cout<<"Jugador no encontrado"<<endl; return;
		}
	}
}
void filtrarEntrenador(const vector<Equipo>& equipos){
	string BuscarEntre;
	bool hayEquipo=false;
	cout<<"\nFILTRAR POR ENTRENADOR"<<endl;
	cout<<"Ingrese el nombre del entrenador: ";
	cin.ignore();
	getline(cin,BuscarEntre);
	if(equipos.empty()){
		cout<<"Aun no hay equipos"<<endl;
	}else{
		cout<<"\nEquipos dirigidos por el entrenador "<<BuscarEntre<<endl;
		for(int i=0;i<equipos.size();i++){
			if(equipos[i].entrenador==BuscarEntre){
				cout<<"Equipo ID: "<<equipos[i].id;
				cout<<"  |  Nombre del equipo: "<<equipos[i].nombre<<endl;
				hayEquipo=true;
			}
		}
		if(!hayEquipo){
			cout<<"Entrenador no existente"<<endl;
			return;
		}
	}
}
void eliminarEquipo(vector<Equipo>& equipos){
	int idequi;
	bool hay=false;
	cout<<"\nELIMINAR EQUIPO"<<endl;
	cout<<"Ingrese el ID del equipo: ";
	cin>>idequi;
	
	if(equipos.empty()){
		cout<<"Aun no hay equipos"<<endl;
	}else{
		for(int i=0;i<equipos.size();i++){
			if(equipos[i].id==idequi){
				equipos.erase(equipos.begin()+i);
				cout<<"Eliminado correctamente"<<endl;
				hay=true;
				break;
			}
		}
		if(!hay){
			cout<<"No existe el equipo"<<endl;
			return;
		}
	}
}
void menu(vector<Equipo>& equipos){
	int opcion;
	do{
		cout<<"\n1. Registrar equipo."<<endl;
		cout<<"2. Agregar jugador a un equipo"<<endl;
		cout<<"3. Listar equipos con sus jugadores"<<endl;
		cout<<"4. Buscar equipo por ID"<<endl;
		cout<<"5. Eliminar jugador de un equipo"<<endl;
		cout<<"6. Filtrar equipos por entrenador"<<endl;
		cout<<"7. Eliminar equipo completo"<<endl;
		cout<<"0. Salir"<<endl;
		cout<<"Ingrese una opcion: ";
		cin>>opcion;
		switch (opcion) {
			case 1: registrarEquipo(equipos); break;
			case 2: agregarJugador(equipos); break;
			case 3: listarEquipos(equipos); break;
			case 4: buscarEquipo(equipos); break;
			case 5: eliminarJugador(equipos); break;
			case 6: filtrarEntrenador(equipos); break;
			case 7: eliminarEquipo(equipos); break;
			case 0: cout<<"Saliendo"<<endl; break;
			default:
				cout<<"Ingrese una opcion valida"<<endl;
				break;
		}
	}while(opcion!=0);
}
int main(){
	vector<Equipo> equipos;
	menu(equipos);
	return 0;
}
