#include <iostream>
#include <cassert>
#include "listaEnlazadaSimple.h"

#ifndef PILA_CPP
#define PILA_CPP


template <typename T>
class Pila{
    private:
        Lista lista_;
    public:
        void apilar(T valor){
            lista_.insertarElemento(valor);
        }

        void desapilar(){
            assert(!lista_.vacia() && "desapilar: pila vacia");

            lista_.eliminarPrimero();
        }

        T cima(){
           assert(!lista_.vacia() && "cima: pila vacia");

            return lista_.getPrimero();
        }

        bool vacio(){
            return lista_.vacia();
        }

        int getTam(){
            return lista_.getTamano();
        }
};

#endif // PILA_CPP