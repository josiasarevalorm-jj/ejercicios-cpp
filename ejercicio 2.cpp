/*2)Willy Wonka te ha contratado para monitorear una de sus máquinas. 
La máquina produce tabletas de chocolate de 4x6. 
Cada celda de la matriz representa un trozo de chocolate y puede tener un número del 1 al 9, 
que indica su nivel de dulzura. Tu programa debe pedir al usuario que llene la matriz con los niveles de 
dulzura yluego calcular y mostrar cuál es el nivel de dulzura promedio de toda la tableta.*/
#include <iostream>
using namespace std;
const int fila=4;
const int columna=6;
int prom=fila + columna;
void llenar(int matriz[fila][columna]){
	for(int i=0;i<fila;i++){
		for(int j=0;j<columna;j++){
			cout<<"Ingrese el nivel de dulcura (1-9) en la fila: "<<i+1<<" columna: "<<j+1<<endl;
			cin>>matriz[i][j];
			
		}cout<<"Agregada la primera fila"<<endl;
	}
}
void mostrarpromedio(int matriz[fila][columna]){
	int suma=0;
	float promedio;
	for(int i=0;i<fila;i++){
		for(int j=0;j<columna;j++){
			cout<<matriz[i][j]<<" ";
			suma+=matriz[i][j];
		}
		cout<<endl;
	}
	promedio=suma/prom;
	cout<<"El nivel de dulcura promedio es: "<<promedio;
}
int main(){
	int chocolate[fila][columna]={};
	llenar(chocolate);
	mostrarpromedio(chocolate);
	return 0;
}
