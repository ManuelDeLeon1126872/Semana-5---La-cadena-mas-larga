// Semana 5 - La cadena mas larga.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{

	int mayor = 0;
	int invitado = 0;
	
	for (int i = 1; i < 99; i++)
	{
		int contador = 0;
		int persona = i;
		do
		{
			if (persona % 2 == 0) {
				persona = persona / 2;

			}
			else
			{
				persona = (persona * 3) + 1;
			}

			contador++;
		} while (persona != 4);

		if (contador > mayor)
		{
			mayor = contador;
			invitado = i;
		}

		
	}
	cout << "El invitado con la cadena mas larga es el " << invitado << " con una cadena de longitud " << mayor;
	
		


	

}

