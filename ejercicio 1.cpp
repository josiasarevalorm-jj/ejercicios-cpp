/*1)	Crea una estructura llamada Vehiculo que contenga los siguientes campos: 
marca (string), modelo (string), anio (int). Luego, declara un arreglo de 5 vehículos. 
Escribe un programa que permita al usuario ingresar los datos de cada vehículo
 y luego muestre la información del vehículo más reciente.*/
 #include <iostream>
 #include <vector>
 using namespace std;
 struct vehiculo{
 	string marca;
 	string modelo;
 	int anio;
 };
 int contador=0;
 void agregar(vector<vehiculo>& carros){
 	vehiculo nuevo;
 	cout<<"Marca: ";
 	getline(cin,nuevo.marca);
 	cout<<"Modelo: ";
 	getline(cin,nuevo.modelo);
 	cout<<"anio: ";
 	cin>>nuevo.anio;
 	carros.push_back(nuevo);
 	cout<<"Ingresado correctamente..."<<endl;
 	contador++;
 }
 void mostrar(const vector<vehiculo>& carros){
 	int indice=0;
 	for(int i=0;i<carros.size();i++){
	 	if(carros[i].anio>carros[indice].anio){
		 	indice=i;
		 }
	 }
	 cout<<"Auto mas reciente......"<<endl;
	 cout<<"Marca: "<<carros[indice].marca<<endl;
	 cout<<"Modelo: "<<carros[indice].modelo<<endl;
	 cout<<"Anio: "<<carros[indice].anio<<endl;
 }
 void menu(vector<vehiculo> carros){
 	int opcion;
	do{
		cout<<"1. Agregar y mostrar\n2. Salir"<<endl;
	 	cin>>opcion;
	 	cin.ignore();
	 	switch (opcion) {
		 	case 1:
		 		if(contador>5){
				 	break;
				}else{
		 		cout<<"Agregar y mostrar...."<<endl;
		 		agregar(carros);mostrar(carros);
				}
		 		break;
		 	case 2:
		 		cout<<"Saliendo....."<<endl;
		 		break;
		 	default:
		 		cout<<"Elija una opcion correcta";
		 		break;
		 }
	}while(opcion!=2);
 }
 int main(){
 	vector<vehiculo> carros;
 	menu(carros);
 }
