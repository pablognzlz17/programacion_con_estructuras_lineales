#include <iostream>
#include <cassert>

#ifndef PILA_CPP
#define PILA_CPP


template <typename T>
class Pila{
    private:
        int lista_[100]; // Suponiendo un tamaño máximo de 100 elementos
        int cima_ = -1; // Inicialmente la pila está vacía
    public:
        void apilar(T valor){
            cima_++;
            lista_[cima_]=valor;
        }

        void desapilar(){
            assert(!vacio() && "desapilar: pila vacia");
            cima_--;
        }

        T cima(){
           assert(!vacio() && "cima: pila vacia");

            return lista_[cima_];
        }

        bool vacio(){
            return cima_==-1;
        }

        int getTam(){
            return cima_+1;
        }
};

#endif // PILA_CPP