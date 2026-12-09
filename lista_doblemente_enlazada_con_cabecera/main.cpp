#include <iostream>
#include "listaDobleCabecera.cpp"
#include "listaDobleCentinela.cpp"

int main() {
    ListaDobleCabecera<int> listaDobleCabecera;
    ListaDobleCentinela<int> listaDobleCentinela;

    //inserto dos elemento en listado con cabecera
    listaDobleCabecera.insertarPrimero(1);
    listaDobleCabecera.insertarPrimero(2);
    listaDobleCabecera.insertarPrimero(3); // Imprime: 3 2 1
    listaDobleCabecera.insertarUltimo(4); // Imprime: 3 2 1 4
    listaDobleCabecera.insertarUltimo(5); // Imprime: 3 2 1 4 5
    listaDobleCabecera.imprimirLista(); // Imprime: 3 2 1 4 5
    listaDobleCabecera.borraPosicion(1); // Borra el elemento en la posición 1 (2)
    listaDobleCabecera.imprimirLista(); // Imprime: 3 1 4 5
    listaDobleCabecera.borraPosicion(0); // Borra el elemento en la posición 0 (3)
    listaDobleCabecera.imprimirLista(); // Imprime: 1 4 5
    listaDobleCabecera.borraPosicion(2); // Borra el elemento en la posición 2 (4)
    listaDobleCabecera.imprimirLista(); // Imprime: 1 4

    //inserto dos elemento en listado con centinela
    listaDobleCentinela.insertarPrimero(4);
    listaDobleCentinela.insertarPrimero(5);
    listaDobleCentinela.insertarPrimero(6); // Imprime: 6 5 4
    listaDobleCentinela.insertarUltimo(7); // Imprime: 6 5 4 7
    listaDobleCentinela.imprimirLista(); // Imprime: 6 5 4 7
    listaDobleCentinela.borraPosicion(1); // Borra el elemento en la posición 1 (5)
     listaDobleCentinela.borraPosicion(2); // Borra el elemento en la posición 2 (4)
    listaDobleCentinela.imprimirLista(); // Imprime: 6 5 7


    //prueba 2


    ListaDobleCentinela<int> resultado;
    

    return 0;
}