#include <iostream>//Libreria de entrada y salida de datos
using namespace std; // Permite usar cin y cout sin prefijos 
int main (){ // punto de inicio obligatorio
//Declaracion de variables
	float temperatura;
	cout << "Podrias ingresar la temperatura en grados celsius porfavor:"
	cin >> temperatura;
	if (temperatura >= 30){
		cout<< "El clima es caluroso" << endl;
	} else if (temperatura < 15) {
		cout << "El clima esta frio" << endl;
	} else {
		cout "Clima templado" << endl;
	}
	return 0; // Finalizacion del programa
}
