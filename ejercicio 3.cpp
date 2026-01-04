/*3)En un tablero de 6x6, un barco enemigo de 3 casillas de largo ha sido 
colocado horizontalmente en una fila aleatoria. Tu programa debe generar este tablero 
('~'?para el agua,?'B'?para el barco). Luego, pide al usuario que ingrese una coordenada 
(fila y columna) para disparar un torpedo. 
El programa debe validar si fue tocado el barco o no. */
#include <iostream>
#include <random>
using namespace std;
const int fila=6;
const int columna=6;

void generar(char tablero[fila][columna]){
	for(int i=0;i<fila;i++){
		for(int j=0;j<columna;j++){
			tablero[i][j]='~';
		}
	}
	random_device rd;
	mt19937 gen(rd());
	uniform_int_distribution<> fil(0,fila-1);
	uniform_int_distribution<> colu(0,columna-3);
	int x=fil(gen);
	int y=colu(gen);
	tablero[x][y]='B';
	tablero[x][y+1]='B';
	tablero[x][y+2]='B';
}
void mostrar(char tablero[fila][columna]){
	for (int i = 0; i < fila; i++) {
	        for (int j = 0; j < columna; j++) {
	            cout << tablero[i][j] << " ";
	        }
	        cout << endl;
	    }
}
void disparo(char tablero[fila][columna]){
	bool daño=false;
	bool correcto=false;
	int f,c;
	while (correcto==false){
		cout<<"Ingreso de cordenada del torpedo........"<<endl;
		cout<<"Ingrese la fila (0-5): ";
		cin>>f;
		cout<<"Ingrese la columna (0-5): ";
		cin>>c;
		if(f>5 || f<0 && c>5 || c<0){
			cout<<"Ingrese una cordenada valida.."<<endl;
		}else{
			cout<<"Torpedo lanzado exitosamente.."<<endl;
			correcto=true;
			break;
		}
	}	
	if(tablero[f][c]=='B'){
		cout<<"Barco tocado";
		daño=true;
		return;
	}
	if(!daño){
		cout<<"El barco no ha sido tocado.."<<endl;
		return;
	}
}
int main(){
	char tablero[fila][columna]; 
	generar(tablero);
	mostrar(tablero);
	disparo(tablero);
	return 0;
}
