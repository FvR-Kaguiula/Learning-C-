// Aprendiendo funciones en C++

#include <iostream>
#include <time.h>			// Llamada a la libreria time
using namespace std;

// Declaración de funciones
void imprimir(string texto);
void imprimir(string texto, int numero);
int consultar(string consulta);
void inicializar();
int aleatorio(int minimo, int rango);


int main() {
	inicializar();
	int valor = aleatorio(1, 100);
	int ingreso;
	imprimir("Adivine el valor que estoy pensando entre 1 y 100");
	do {
		ingreso = consultar("Ingrese un valor:");
		if (ingreso > valor) {
			imprimir("Mi valor es menor");
		}
		if (ingreso < valor) {
			imprimir("Mi valor es mayor");
		}
	} while (ingreso != valor);
	imprimir("Adivinó! El valor es: ", valor);

	return 0;
}


// *********************************
// FUNCIONES
// *********************************

// Función que no devuelve ningún valor (void) y no recibe parámetros
void imprimir(string texto) {
    cout << texto << endl;
}
// Sobrecarga de la función
void imprimir(string texto, int numero) {
	cout << texto << " " <<	numero << endl;
}

// Función consultar
int consultar(string consulta) {
    int numero;
	cout << consulta << " ";
	cin >> numero;
	return numero;
}

// Función para inicializar la randomización por semilla tomando de base la hora del sistema
void inicializar() {
	srand(time(NULL));
}

// Función valor aleatorio
int aleatorio() {
	int valor = rand(); // Arroja valores indeterminados, pudiendo ser muy grandes o pequeños
	return valor;
}

// Función valor aleatorio definido
int aleatorio(int minimo, int rango) {
	int valor = minimo + rand() % (rango);
	return valor;
}

