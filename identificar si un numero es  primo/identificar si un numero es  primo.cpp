// identificar si un numero es  primo.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>

using namespace std; 

int main()
{
	int numero; bool primo = true;

	cout << "ingresar numero:";
	cin >> numero;


	if (numero <= 1) {primo = false;}

    else { for (int i = 2; i <= numero / 2; i++) {
		if (numero % i == 0) {
			primo = false;
			break;	}}}

	if (primo == true) {
		cout << "Es numero " << numero << " es primo." << endl;
	}
	else {
		cout << "El numero " << numero << " no es primo." << endl;
	}

	return 0;
}