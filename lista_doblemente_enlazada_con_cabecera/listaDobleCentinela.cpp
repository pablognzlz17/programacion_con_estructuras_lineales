#include <iostream>
#include "nodo.h"

template <typename T>
class Iterador {
    private:
        Nodo<T>* nodo_;   // puntero al nodo actual sobre el que apunta el iterador
    public:
        // Construye el iterador apuntando a un nodo concreto (inicio o fin de la lista)
        explicit Iterador(Nodo<T>* nodo) : nodo_{nodo} {}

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

template <typename T>
class ListaDobleCentinela {
private:
    Nodo<T>* centinela_= new Nodo<T>{-1, nullptr, nullptr};
    int n_;

public:
    ListaDobleCentinela() {
        centinela_->anterior=centinela_;
        centinela_->siguiente=centinela_;
        n_=0;
    }

    ~ListaDobleCentinela(){
        while (centinela_->anterior!=centinela_->siguiente) {
            Nodo<T>* borra = centinela_->siguiente;
            centinela_->siguiente=borra->siguiente;
            borra->siguiente->anterior=borra->anterior;
            delete borra;
        }
    }

    int tam() const {
        return this->n_;
    }

    bool vacia() const {
        return centinela_->anterior==centinela_->siguiente;
    }

    // enganchar 'nuevo' justo antes de 'pos'
    void enganchar(Nodo<T>* pos, Nodo<T>* nuevo) {
        nuevo->siguiente = pos;
        nuevo->anterior = pos->anterior;
        pos->anterior->siguiente = nuevo;
        pos->anterior = nuevo;
        ++n_;
    }

    void insertarPrimero(const T& x) {
        // Crear nodo, enlazar con cabecera_ (si existe) y actualizar cabecera_ y n_
        Nodo<T>* nuevo=new Nodo<T>{x,nullptr,nullptr};
        enganchar(centinela_->siguiente, nuevo);
    }

    void insertarUltimo(const T& x) {
        // Ojo con el caso de lista vacía vs. recorrer hasta el último nodo
        Nodo<T>* nuevo=new Nodo<T>{x,nullptr,nullptr};
        enganchar(centinela_, nuevo);
    }

    void desenganchar(Nodo<T>* aux) {
        aux->anterior->siguiente = aux->siguiente;
        aux->siguiente->anterior = aux->anterior;
        delete aux;
        --n_;
    }


     void borrarPrimero() {
        desenganchar(centinela_->siguiente);
     }

     void borraUltimo(){
        desenganchar(centinela_->anterior);
     }

     void borraPosicion(int posicion){
        if(posicion>n_ || posicion < 0){
            return;
        }
        Nodo<T>* aux= centinela_->siguiente;
        int posicionActual=0;
        while(aux!=centinela_){
            if(posicion==posicionActual){
                desenganchar(aux);
                break;
            }
            aux=aux->siguiente;
            posicionActual++;
        }
     }

    // begin(): devuelve un iterador al PRIMER nodo real de la lista.
    // Es necesario para marcar el inicio del recorrido (y lo usa el range-for).
    Iterador<T> begin() { return Iterador<T>(centinela_->siguiente); }

    // end(): devuelve un iterador al CENTINELA, que actúa como "final de la lista".
    // Debe existir porque los bucles comparan con != end(); al llegar al centinela
    // el recorrido termina. Además --end() permite empezar a recorrer al revés.
    // begin()/end() son el contrato que exige el range-for (for (T x : lista)).
    Iterador<T> end() { return Iterador<T>(centinela_); }

    void imprimirLista() const {  // Imprime todos los elementos
        Nodo<T>* aux = centinela_->siguiente;
        while(aux != centinela_) {
            std::cout << aux->dato << " ";
            aux = aux->siguiente;
        }
        std::cout << std::endl;
    }


};