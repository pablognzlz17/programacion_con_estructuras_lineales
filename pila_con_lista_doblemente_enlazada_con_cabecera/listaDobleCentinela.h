#include <iostream>
#include <utility>
#include "nodo.h"
#include "iterador.h"

#ifndef LISTADOBLECENTINELA_H
#define LISTADOBLECENTINELA_H

template <typename T>
class ListaDobleCentinela
{
private:
    Nodo<T> *centinela_ = new Nodo<T>{-1, nullptr, nullptr};
    int n_;

public:
    ListaDobleCentinela()
    {
        centinela_->anterior = centinela_;
        centinela_->siguiente = centinela_;
        n_ = 0;
    }

    ~ListaDobleCentinela()
    {
        while (centinela_->anterior != centinela_->siguiente)
        {
            Nodo<T> *borra = centinela_->siguiente;
            centinela_->siguiente = borra->siguiente;
            borra->siguiente->anterior = borra->anterior;
            delete borra;
        }
    }

    int tam() const
    {
        return this->n_;
    }

    bool vacia() const
    {
        return centinela_->anterior == centinela_->siguiente;
    }

    const Nodo<T> *primerNodo() const { return centinela_->siguiente; }
    const Nodo<T> *ultimoNodo() const { return centinela_->anterior; }
    const Nodo<T> *fin() const { return centinela_; }

    // enganchar 'nuevo' justo antes de 'pos'
    void enganchar(Nodo<T> *pos, Nodo<T> *nuevo)
    {
        nuevo->siguiente = pos;
        nuevo->anterior = pos->anterior;
        pos->anterior->siguiente = nuevo;
        pos->anterior = nuevo;
        ++n_;
    }

    void insertarPrimero(const T &x)
    {
        // Crear nodo, enlazar con cabecera_ (si existe) y actualizar cabecera_ y n_
        Nodo<T> *nuevo = new Nodo<T>{x, nullptr, nullptr};
        enganchar(centinela_->siguiente, nuevo);
    }

    void insertarUltimo(const T &x)
    {
        // Ojo con el caso de lista vacía vs. recorrer hasta el último nodo
        Nodo<T> *nuevo = new Nodo<T>{x, nullptr, nullptr};
        enganchar(centinela_, nuevo);
    }

    void desenganchar(Nodo<T> *aux)
    {
        aux->anterior->siguiente = aux->siguiente;
        aux->siguiente->anterior = aux->anterior;
        delete aux;
        --n_;
    }

    void borrarPrimero()
    {
        desenganchar(centinela_->siguiente);
    }

    void borraUltimo()
    {
        desenganchar(centinela_->anterior);
    }

    void borraPosicion(int posicion)
    {
        if (posicion > n_ || posicion < 0)
        {
            return;
        }
        Nodo<T> *aux = centinela_->siguiente;
        int posicionActual = 0;
        while (aux != centinela_)
        {
            if (posicion == posicionActual)
            {
                desenganchar(aux);
                break;
            }
            aux = aux->siguiente;
            posicionActual++;
        }
    }

    void invertir()
    {
        Nodo<T> *aux = &centinela_;
        do
        { // si pongo antes el while, nunca entra en el bucle, pq de primera ya cumple la condicion
            std::swap(aux->siguiente, aux->anterior);
            aux = aux->anterior; // al cambiarlo en el swap, para ir al siguiente nodo, hay que ir al anterior
        } while (aux != &centinela_);
    }

    void quitarDuplicados()
    {
        Nodo<T> *aux = centinela_->siguiente;
        while (aux != centinela_ && aux->siguiente != centinela_)
        { // para que no se rompa, ya que centinela no tine dato
            if (aux->dato == aux->siguiente->dato)
            {
                desenganchar(aux->siguiente);
            }
            else
            {
                aux = aux->siguiente;
            }
        }
    }

    void fusionarDosListasOrdenadas(const ListaDobleCentinela<T> &lista1, const ListaDobleCentinela<T> &lista2, ListaDobleCentinela<T> &resultado)
    {
        if (lista1.vacia())
        {
            resultado = lista2;
        }
        if (lista2.vacia())
        {
            resultado = lista1;
        }

        Nodo<T> *aux1 = lista1.centinela_->siguiente;
        Nodo<T> *aux2 = lista2.centinela_->siguiente;

        int contador = 5;

        while (aux2 != lista2.fin() && aux1 != lista1.fin())
        {
            std::cout << "while: " << aux1->dato << "-" << aux2->dato << std::endl;
            contador--;
            if (contador <= 0)
            {
                break;
            }
            if (aux1->dato <= aux2->dato)
            {
                std::cout << "mete el." << aux1->dato << std::endl;
                resultado.insertarUltimo(aux1->dato);
                aux1 = aux1->siguiente;
            }
            else if (aux1->dato > aux2->dato)
            {
                std::cout << "mete el." << aux2->dato << std::endl;
                resultado.insertarUltimo(aux2->dato);
                aux2 = aux2->siguiente;
            }
        }

        while (aux1 != lista1.fin())
        {
            resultado.insertarUltimo(aux1->dato);
            aux1 = aux1->siguiente;
        }

        while (aux2 != lista2.fin())
        {
            resultado.insertarUltimo(aux2->dato);
            aux2 = aux2->siguiente;
        }
        std::cout << "termina el whil..." << std::endl;
    }

    void centralDesdeLosExtremos()
    {
        Nodo<T> *delante = centinela_->siguiente;
        Nodo<T> *detras = centinela_->anterior;

        while (delante != detras || delante->siguiente != detras)
        {
            delante = delante->siguiente;
            detras = detras->anterior;
            if (delante == detras)
            {
                std::cout << "el valor del nodo central es: " << delante->dato << std::endl;
                break;
            }
            else if (delante->siguiente == detras)
            {
                std::cout << "el valor de los nodos centrales son: " << delante->dato << " y " << detras->dato << std::endl;
                break;
            }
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

    void imprimirLista() const
    { // Imprime todos los elementos
        Nodo<T> *aux = centinela_->siguiente;
        while (aux != centinela_)
        {
            std::cout << aux->dato << " ";
            aux = aux->siguiente;
        }
        std::cout << std::endl;
    }
};

#endif // LISTADOBLECENTINELA_H