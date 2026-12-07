#include <iostream>
#ifndef NODO_H
#define NODO_H

template <typename T>
struct Nodo {
    T dato;
    Nodo<T>* anterior = nullptr;
    Nodo<T>* siguiente = nullptr;
   
};
#endif // NODO_H