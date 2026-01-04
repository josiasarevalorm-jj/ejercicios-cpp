/*7)Luego de una pericia informática, se han extraído los chats de whatsapp de tu expareja,
 mismos que vienen en un arreglo con el siguiente formato: 
string chat[] = {
    "08:15//Roberto//Hola perdida, ¿como estas?",
    "08:17//Belen//Bien, gracias. ¿Y tu?",
    "08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
    "08:21//Belen//Tu novia, ¿si te da permiso?",
	"08:22//Roberto//Cual novia?. Es una amiga nomas",
	"08:23//Roberto//mejor tu pide permiso a tu novio?"};
Debes extraer las partes de cada mensaje (hora, usuario, mensaje) y presentarlo en 3 arreglos diferentes , 
adicional mostrar un reporte de  cuántos mensajes ha enviado Roberto y Belen en total. 
Necesitaras usar find() y substr().
*/
#include <iostream>
#include <string>
using namespace std;
void separar(string chat[], int n){
	string hora[6];
	string usuario[6];
	string mensaje[6];
	int conteoRobert=0;
	int conteoBelen=0;
	for(int i=0;i<n;i++){
		string texto=chat[i];
		int p1=texto.find("//");
		int p2=texto.find("//",p1+2);
		hora[i]=texto.substr(0,p1);
		usuario[i]=texto.substr(p1+2, p2-(p1+2));
		mensaje[i]=texto.substr((p2+2));
		if(usuario[i]=="Roberto"){
			conteoRobert++;
		}else if(usuario[i]=="Belen"){
			conteoBelen++;
		}
	}
	cout<<"Horas: "<<endl;
	for(int i=0;i<n;i++){
		cout<<hora[i]<<endl;
	}
	cout<<"usuarios: "<<endl;
	for(int i=0;i<n;i++){
		cout<<usuario[i]<<endl;
	}
	cout<<"Mensajes: "<<endl;
	for(int i=0;i<n;i++){
		cout<<mensaje[i]<<endl;
	}
	cout<<"Reporte final: "<<endl;
	cout<<"Roberto envio "<<conteoRobert<<" mensajes."<<endl;
	cout<<"Belen envio "<<conteoBelen<<" mensajes."<<endl;
}
int main(){
	int n=6;
	string chat[] = {
	    "08:15//Roberto//Hola perdida, ¿como estas?",
	    "08:17//Belen//Bien, gracias. ¿Y tu?",
	    "08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
	    "08:21//Belen//Tu novia, ¿si te da permiso?",
		"08:22//Roberto//Cual novia?. Es una amiga nomas",
		"08:23//Roberto//mejor tu pide permiso a tu novio?"};
	separar(chat, n);
	return 0;
}
