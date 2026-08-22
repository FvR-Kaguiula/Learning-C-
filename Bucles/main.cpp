//******************************************
// Bucles en C++
//******************************************

#include <iostream>:
using namespace std;

char separador = '*';	// Variable que almacena el carácter separador

// Ejecutar una función que imprime un separador de 40 caracteres
void imprimirSeparador() {				// void indica que la función no devuelve ningún valor. Es una función que realiza una acción pero no retorna un resultado.
	for (int i = 0; i < 40; i+=1) {
		cout << separador;
	}
cout << endl;
}


int main() {
	// While
	imprimirSeparador();
	cout << "Bucle While" << endl;
	imprimirSeparador();
	int dato = 0;
	while (dato < 10) {
		cout << "Ingrese un dato, si es mayor a 10 saldra:";
		cin >> dato;				// Solicita al usuario que ingrese un valor para la variable 'dato'
		cout << "Dato ingresado: " << dato << endl;	// Imprime el valor ingresado por el usuario
	}
	cout << "Fin del bucle while." << endl << endl;

	// Do While
	int valor;
	imprimirSeparador();
	cout << "Bucle do-while" << endl;
	imprimirSeparador();
	do {
		cout << "Ingrese un valor, 0 para salir: ";
		cin >> valor;
		cout << "Valor ingresado: " << valor << endl;
	} while (valor != 0);
	cout << "Fin del bucle do-while." << endl << endl;

	// For
	imprimirSeparador();
	cout << "Bucle for" << endl;
	imprimirSeparador();
	for (int i = 1; i <= 10; i = i + 1) {
		cout << "El valor de i es: " << i << endl;
	}
	cout << "Fin del bucle for." << endl << endl;

	return 0;
}