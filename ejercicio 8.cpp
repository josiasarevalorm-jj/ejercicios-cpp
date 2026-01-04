/*8)	Desarrolle un programa en C++ que permita gestionar estudiantes mediante las siguientes operaciones:
Registrar estudiante: Permite ingresar un nuevo estudiante con su ID, nombre completo, carrera 
y promedio académico.
Listar estudiantes: Muestra todos los estudiantes registrados con su información completa.
Buscar estudiante: Permite buscar un estudiante por su ID y mostrar sus datos.
Actualizar estudiante: Permite modificar los datos de un estudiante existente buscándolo por su ID.
Eliminar estudiante: Permite eliminar un estudiante del sistema mediante su ID.
Mostrar los estudiantes aprobados promedio >= 14;
Especificaciones Técnicas 
- Utilizar un struct llamado Estudiante con los campos: id (entero), nombre (cadena), carrera (cadena) 
y promedio (decimal).
- Almacenar los estudiantes en un vector de tipo Estudiante.
- La opción 6 debe implementarse mediante una función que retorne un vector con los estudiantes que cumplan
el criterio de aprobación
*/
#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;
struct Estudiante{
	int id;
	string nombre;
	string carrera;
	float promedio;
};
int idsiguiente=1;
void reguistrar(vector<Estudiante>& lista){
	cout<<"---REGUISTRO DE UN NUEVO ESTUDIANTE---"<<endl;
	Estudiante nuevo;
	nuevo.id=idsiguiente;
	idsiguiente++;
	cout<<"Nombre completo: ";
	cin.ignore();
	getline(cin,nuevo.nombre);
	cout<<"Carrera: ";
	getline(cin,nuevo.carrera);
	cout<<"Promedio: ";
	cin>>nuevo.promedio;
	lista.push_back(nuevo);
}
void listar(const vector<Estudiante>& lista){
	cout<<"---LISTADO DE ESTUDIANTES---"<<endl;
	if(lista.empty()){
		cout<<"Aun no se agregan estudiantes"<<endl;
		return;
	}else{
		cout<<"Id"<<setw(10)<<"| Nombres"<<setw(20)<<"| Carrera"<<setw(20)<<"| Promedio"<<endl;
		for(int i=0;i<lista.size();i++){
			cout<<lista[i].id<<setw(5)<<"|"<<lista[i].nombre<<setw(10)
			<<"|"<<lista[i].carrera<<setw(10)<<"|"<<lista[i].promedio<<endl;
		}
	}
}
void buscar(const vector<Estudiante>& lista){
	int idbuscar;
	bool hay=false;
	cout<<"---BUSCAR ESTUDIANTE---"<<endl;
	if(lista.empty()){
		cout<<"Aun no se agregan estudiantes"<<endl;
		return;
	}else{
		cout<<"Ingrese el Id del estudiante a buscar: ";
		cin>>idbuscar;
		cout<<"Id"<<setw(10)<<"| Nombres"<<setw(20)<<"| Carrera"<<setw(20)<<"| Promedio"<<endl;
		for(int i=0;i<lista.size();i++){
			if(lista[i].id==idbuscar){
				cout<<lista[i].id<<setw(5)<<"|"<<lista[i].nombre<<setw(10)
				<<"|"<<lista[i].carrera<<setw(10)<<"|"<<lista[i].promedio<<endl;
				cout<<"\nEstudiante encontrado."<<endl;
				hay=true;
				break;
			}
		}
	}
	if(!hay){
		cout<<"Estudiante no encontrado.."<<endl;
		return;
	}
}
void actualizar(vector<Estudiante>& lista){
	int idbuscar;
	bool hay=false;
	cout<<"---ACTUALIZAR ESTUDIANTE---"<<endl;
	if(lista.empty()){
		cout<<"Aun no se agregan estudiantes"<<endl;
		return;
	}else{
		cout<<"Ingrese el Id del estudiante a actualizar: ";
		cin>>idbuscar;
		for(int i=0;i<lista.size();i++){
			if(lista[i].id==idbuscar){
				cout<<"\nEstudiante encontrado."<<endl;
				cout<<"Nuevo Nombre: ";
				cin.ignore();
				getline(cin,lista[i].nombre);
				cout<<"Nueva carrera: ";
				getline(cin,lista[i].carrera);
				cout<<"Nuevo promedio: ";
				cin>>lista[i].promedio;
				cout<<"\nDatos actualizados..."<<endl;
				hay=true;
				break;
			}
		}
	}
	if(!hay){
		cout<<"Estudiante no encontrado.."<<endl;
		return;
	}
}
void eliminar(vector<Estudiante>& lista){
	int idbuscar;
	bool hay=false;
	cout<<"---ELIMINAR ESTUDIANTE---"<<endl;
	if(lista.empty()){
		cout<<"Aun no se agregan estudiantes"<<endl;
		return;
	}
	cout<<"Ingrese el Id del estudiante a eliminar: ";
	cin>>idbuscar;
	for(int i=0;i<lista.size();i++){
		if(lista[i].id==idbuscar){
			lista.erase(lista.begin()+i);
			hay=true;
			cout<<"Estudiante eliminado correctamente.."<<endl;
			break;
		}
	}
	if(!hay){
		cout<<"Estudiante no encontrado.."<<endl;
		return;
	}	
}

vector<Estudiante> aprobados(const vector<Estudiante>& lista){
	vector<Estudiante> resultados;
	for(int i=0;i<lista.size();i++){
		if(lista[i].promedio>=14){
			resultados.push_back(lista[i]);
		}
	}return resultados;
}
void menu(vector<Estudiante>& lista){
	int opcion;
	do{
		cout<<".....Gestion de estudiantes....."<<endl;
		cout<<"1. Reguistrar estudiante."<<endl;
		cout<<"2. Listar estudiante."<<endl;
		cout<<"3. buscar estudiante."<<endl;
		cout<<"4. Actualizar estudiante."<<endl;
		cout<<"5. Eliminar estudiante."<<endl;
		cout<<"6. Mostrar estudiantes aprobados."<<endl;
		cout<<"7. Salir."<<endl;
		cout<<"Elija una opcion: ";
		cin>>opcion;
		switch (opcion) {
			case 1: reguistrar(lista); break;
			case 2: listar(lista); break;
			case 3: buscar(lista); break;
			case 4: actualizar(lista); break;
			case 5: eliminar(lista); break;
			case 6: {
			vector<Estudiante> aprobado=aprobados(lista);
				if(aprobado.empty()){
					cout<<"Lista vacia"<<endl;
				}else{
					cout<<"..ESTUDIANTES APROBADOS.."<<endl;
					cout<<"Id"<<setw(10)<<"| Nombres"<<setw(20)<<"| Carrera"<<setw(20)<<"| Promedio"<<endl;
					for(int i=0;i<aprobado.size();i++){
						cout<<aprobado[i].id<<setw(5)<<"|"<<aprobado[i].nombre<<setw(10)
					<<"|"<<aprobado[i].carrera<<setw(10)<<"|"<<aprobado[i].promedio<<endl;
					}
				};
			}
			break;
			case 7: "Saliendo.."; break;
			default:
				cout<<"Ingrese una opcion valida";
				break;
		}
	}while(opcion!=7);
}
int main(){
	vector<Estudiante> listaEs;
	menu(listaEs);
}
