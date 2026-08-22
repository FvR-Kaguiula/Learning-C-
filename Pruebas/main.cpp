// Practica de C++

#include <iostream>					// Esta es la librería que nos permite usar la función std::cout para imprimir en pantalla

using namespace std;				// Esto nos permite usar std::cout sin tener que escribir std:: cada vez

int entero = 10;					// Variable entera que almacena el valor 10
float decimal = 3.14;				// Variable flotante que almacena el valor 3.14
char texto = 'a';					// Variable de tipo carácter que almacena la letra A
char textos[10] = "Hola";			// Variable de tipo carácter que almacena una cadena de caracteres
string cadena = "Hola Mundo";		// Variable de tipo cadena que almacena el texto "Hola Mundo"
bool booleano = true;				// Variable booleana que almacena el valor true

int main() {
	cout << entero << endl;			// Imprime el valor de la variable entera
	cout << decimal << endl;		// Imprime el valor de la variable flotante
	cout << texto << endl;			// Imprime el valor de la variable de tipo carácter
	cout << textos << endl;			// Imprime el valor de la variable de tipo carácter
	cout << cadena << endl;			// Imprime el valor de la variable de tipo cadena
	cout << booleano << endl;		 // Imprime el valor de la variable booleana
	
	cin.get();						// Espera a que el usuario presione una tecla antes de cerrar la consola
	return 0;
}

// Mención de sintaxis C++
// 1. 'using namespace std': Permite usar elementos del espacio de nombres 'std' sin tener que escribirlo antes de cada uno.
// 2. 'int main()': Función principal donde comienza la ejecución del programa. ¿Siempre es necesario estar dentro de una función?: Sí, en C++ la ejecución del programa siempre comienza desde la función 'main()'. Es el punto de entrada del programa y es obligatorio tenerla para que el programa pueda ejecutarse correctamente.
// 3. 'cout': Objeto de salida estándar que se utiliza para imprimir en la consola. cout significa "character output" (salida de caracteres).
// 4. 'endl': Manipulador que inserta un salto de línea y vacía el búfer de salida. Búfer de salida es un área de memoria donde se almacenan temporalmente los datos antes de ser enviados a la consola.
// 5. '<<': Operador de inserción que se utiliza para enviar datos a la consola. Similar en Python al operador 'print()'.
// 6. Propósito del 'return 0;': Indica que el programa se ha ejecutado correctamente y devuelve un valor de retorno.