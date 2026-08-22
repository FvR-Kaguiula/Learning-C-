// Aprendiendo condicionales en C++

#include <iostream>
using namespace std;

int edad;
int numero;

int main() {
	// Condicional if-else
	cout << "Ingrese su edad: ";
	cin >> edad;
		// Condicional anidada
	if (edad < 18) {
		if (edad < 13) {
			cout << "Eres un niño" << endl;
			}
	else {
		cout << "Eres un adolescente" << endl;
		}
	}

	
	
	
	// Condicional switch
	cout << "Ingrese un número: ";
	cin >> numero;
	switch (numero) {
	case 1:
		cout << "El número ingresado es 1" << endl;
		break;
	case 2:
		cout << "El número ingresado es 2" << endl;
		break;
	case 3:
		cout << "El número ingresado es 3" << endl;
		break;
	default:
		cout << "El número ingresado es mayor a 3" << endl;
		break;
	}


	return 0;
}