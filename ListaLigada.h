#ifndef LISTALIGADA_H
#define LISTALIGADA_H
//HOLA SOY JAVIVI
template <typename T>
class ListaLigada {
private:
	class Nodo {
	public:
		T info;
		Nodo* next;
		Nodo(T dato) : info(dato), next(nullptr) {}
	};
	Nodo* head;
	int tamano;

public:
	ListaLigada();
	~ListaLigada();
	void insertaOrdenado(T dato);
	int getTamano() const;
	void imprimir() const;
	void borrarLista();
};

#include "ListaLigada.tpp"
#endif
