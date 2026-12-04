#include <iostream> //Libreria de entrada y salida de datos
using namespace std; // Permite usar cin y cout sin prefijos 
int main () { // punto de inicio obligatorio
//Declaracion de variables
	int suma= 0;
	int contador= 0;
	cout<< "Multiplos de 5 entre 5 y 50:" <<endl
	for ( int i= 5; i <= 50; i +5) {
		suma += i;
		contador++;
	}
	cout<< "Total de multiplos procesados:"  << contador <<endl;
	cout<< "La suma total de los multiplos seria:" << suma <<endl;
	return 0; // Finalizacion del programa
}

