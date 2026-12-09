#include <iostream>
#include <utility>
#include "nodo.h"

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

     void invertir(){
        Nodo<T>* aux = &centinela_;
        do{
            std::swap(aux->siguiente, aux->anterior);
            aux=aux->anterior;// al cambiarlo en el swap, para ir al siguiente nodo, hay que ir al anterior
        } while(aux != &centinela_);
     }

     void quitarDuplicados(){
        Nodo<T>* aux = centinela_.siguiente;
        while(aux!=&centinela_ && aux->siguiente!=&centinela_){// para que no se rompa, ya que centinela no tine dato
            if(aux->dato==aux->siguiente->dato){
                desenganchar(aux->siguiente);
            }else{
                aux=aux->siguiente;
            }
        }
     }

     void fusionarDosListasOrdenadas(const ListaDobleCentinela<T>& a, constListaDobleCentinela<T>& b, resultado){
            
     }

    void imprimirLista() const {  // Imprime todos los elementos
        Nodo<T>* aux = centinela_.siguiente;
        while(aux != centinela_) {
            std::cout << aux->dato << " ";
            aux = aux->siguiente;
        }
        std::cout << std::endl;
    }


};