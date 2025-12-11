#include "Lista.h"

Lista::Lista(): _primer(NULL) , _ultimo(NULL)
{

}

void Lista::agregar(Elemento* elemento)
{
	/*IMPLEMENTE ESTE METODO
		Dado un objeto de tipo puntero a Elemento agréguelo a la lista.

		Tenga pendiente que el atributo _primer guarda un puntero al primer elemento de la lista y que _ultimo es un puntero al al último elemento de la lista
	*/

	if (_primer == NULL)
	{
		_primer = elemento;
		_ultimo = elemento;
	}
	else
	{
		_ultimo->setSiguiente(elemento);
		_ultimo = elemento;
	}
}

bool Lista::eliminar(int indice)
{
	/*
	IMPLEMENTE ESTE METODO
	Dado un indice entero elimine el objeto en esa posición.  Ejemplo si el parámetro indice es igual a 0 se eliminará el primer elemento.

	Esta función retorna un booleano,  retorno verdadero si el índice está contenido en la lista.

	Ejemplo, si la lista tiene 4 elementos y se pide eliminar el índice 9 este método retornará falso porque ese índice no está contenido en la lista.
	*/

	if (_primer == NULL)
	{
		return false;
	}

	if (indice == 0)
	{
		Elemento* temp = _primer;
		_primer = _primer->getSiguiente();
		
		if (_primer == NULL)
		{
			_ultimo = NULL;
		}
		
		delete temp;
		return true;
	}

	Elemento* anterior = _primer;
	Elemento* actual = _primer->getSiguiente();
	int contador = 1;

	while (actual != NULL)
	{
		if (contador == indice)
		{
			anterior->setSiguiente(actual->getSiguiente());
			
			if (actual == _ultimo)
			{
				_ultimo = anterior;
			}
			
			delete actual;
			return true;
		}
		
		anterior = actual;
		actual = actual->getSiguiente();
		contador++;
	}

	return false;
}
