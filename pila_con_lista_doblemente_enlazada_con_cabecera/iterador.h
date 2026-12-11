#ifndef ITERADOR_H
#define ITERADOR_H

#include "nodo.h"

template <typename T>
class Iterador {
    private:
        Nodo<T>* nodo_;   // puntero al nodo actual sobre el que apunta el iterador
    public:
        // Construye el iterador apuntando a un nodo concreto (inicio o fin de la lista)
        explicit Iterador(Nodo<T>* nodo){
            nodo_ = nodo;
        }

        // Devuelve una referencia al dato del nodo actual, para leerlo o modificarlo
        T& operator*() const { return nodo_->dato; }

        // Avanza el iterador al siguiente nodo y lo devuelve (permite ++it)
        Iterador& operator++() { nodo_ = nodo_->siguiente; return *this; }

        // Retrocede el iterador al nodo anterior y lo devuelve (permite --it)
        Iterador& operator--() { nodo_ = nodo_->anterior; return *this; }

        // Dos iteradores son iguales si apuntan al mismo nodo (condición de parada)
        bool operator==(const Iterador& other) const { return nodo_ == other.nodo_; }

        // Dos iteradores son distintos si apuntan a nodos diferentes (usado en el bucle)
        bool operator!=(const Iterador& other) const { return nodo_ != other.nodo_; }
};

#endif // ITERADOR_H