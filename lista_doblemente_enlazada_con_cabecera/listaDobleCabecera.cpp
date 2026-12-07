#include <iostream>
#include "nodo.h"

template <typename T>
class ListaDobleCabecera {
private:
    Nodo<T>* cabecera_ = nullptr;
    int n_;

public:
    ListaDobleCabecera() {
        cabecera_ = nullptr;
        n_=0;
    }

    ~ListaDobleCabecera(){
        while (cabecera_ != nullptr) {
            Nodo<T>* borra = cabecera_;
            cabecera_ = borra->siguiente;
            delete borra;
        }
    }

    int tam() const {
        return n_;
    }

    bool vacia() const {
        return cabecera_ == nullptr;
    }

    void insertarPrimero(const T& x) {
        // Crear nodo, enlazar con cabecera_ (si existe) y actualizar cabecera_ y n_
        Nodo<T>* nuevo=new Nodo<T>{x,nullptr,nullptr};
        if(cabecera_!=nullptr){// si la lista no esta vacia
            cabecera_->anterior=nuevo;
        }
        nuevo->siguiente=cabecera_;
        cabecera_=nuevo;
        n_++;
    }

    void insertarUltimo(const T& x){
        Nodo<T>* nuevo=new Nodo<T>{x,nullptr,nullptr};
        if(cabecera_!=nullptr){// si la lista no esta vacia
            cabecera_->anterior=nuevo;
        }
        Nodo<T>* aux= cabecera_;
        while(aux!=nullptr){
            if(aux->siguiente==nullptr){
                break;
            }
            aux=aux->siguiente;
        }
        // estas dos lineas ppodrian hacerse dentro del if antes del break
        aux->siguiente=nuevo;
        nuevo->anterior=aux;
    }

    void borraPosicion(int posicion){
        if(posicion>n_ || posicion < 0){
            return;
        }
        Nodo<T>* aux= cabecera_;
        int posicionActual=0;
        while(aux!=nullptr){
            if(posicion==posicionActual){
                if(posicion==0){
                    cabecera_=cabecera_->siguiente;
                    cabecera_->anterior=nullptr;
                    delete aux;
                    break;
                }
                if(posicion==n_-1){
                    aux->anterior->siguiente=nullptr;
                    delete aux;
                    break;
                }
                aux->anterior->siguiente=aux->siguiente;
                aux->siguiente->anterior=aux->anterior;
                delete aux;
                break;
            }
            aux=aux->siguiente;
            posicionActual++;
        }
     }

    // void borrar(Nodo<T>* v) {
    //     // Actualizar vecino anterior (o cabecera_), vecino siguiente, liberar v y restar n_
    // }

    void imprimirLista() const {  // Imprime todos los elementos
        Nodo<T>* aux = cabecera_;
        while(aux != nullptr) {
            std::cout << aux->dato << " ";
            aux = aux->siguiente;
        }
        std::cout << std::endl;
    }


};