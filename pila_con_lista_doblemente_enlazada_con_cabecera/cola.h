#include <iostream>
#include <utility>
#include <cassert>
#include "listaDobleCentinela.h"

#ifndef COLA_H
#define COLA_H

template <typename T>
class Cola
{
private:
    ListaDobleCentinela<T> dato_;
public:
    void encolar(const T& x){
        dato_.insertarPrimero(x);
    }
    void desencolar(){
        dato_.borraUltimo();
    }
    T frente(){
        if (vacio()){
            assert(false && "frente: cola vacia") ;
        }
        return dato_.ultimoNodo()->dato;
    }
    bool vacio(){
        return dato_.vacia();
    }
    int tam(){
        return dato_.tam();
    }
};

#endif // COLA_H