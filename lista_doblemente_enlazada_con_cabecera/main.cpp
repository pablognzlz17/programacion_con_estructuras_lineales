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

    // invertir lista
    listaDobleCentinela.insertarPrimero(14);
    listaDobleCentinela.insertarPrimero(15);
    listaDobleCentinela.insertarPrimero(16);
    std::cout << "Lista centinela tras añadir 3 nuevos elementos: ";
    listaDobleCentinela.imprimirLista();
    listaDobleCentinela.invertir();
    std::cout << "Lista centinela invertida: ";
    listaDobleCentinela.imprimirLista();

    // Recorrido manual con el Iterador
    std::cout << "Iterador manual: ";
    for (Iterador<int> it = listaDobleCentinela.begin(); it != listaDobleCentinela.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;

    // Recorrido con range-for (usa begin/end) y modificación a través del iterador
    for (int& valor : listaDobleCentinela) {
        valor *= 10;
    }
    std::cout << "Tras multiplicar por 10: ";
    listaDobleCentinela.imprimirLista(); // Imprime: 60 50 70

    // Recorrido inverso con -- (desde el último nodo hasta begin())
    std::cout << "Iterador inverso: ";
    Iterador<int> it = listaDobleCentinela.end();
    do {
        --it;
        if (it != listaDobleCentinela.end())
            std::cout << *it << " ";
    } while (it != listaDobleCentinela.begin());
    std::cout << std::endl;

    return 0;
}