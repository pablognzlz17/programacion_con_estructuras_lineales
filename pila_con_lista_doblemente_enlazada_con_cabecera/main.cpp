#include <iostream>
#include "listaDobleCabecera.cpp"
#include "listaDobleCentinela.h"
#include "cola.h"

int main()
{
    ListaDobleCabecera<int> listaDobleCabecera;
    ListaDobleCentinela<int> listaDobleCentinela;
    ListaDobleCentinela<int> listaDobleCentinela2;

    // inserto dos elemento en listado con cabecera
    //     listaDobleCabecera.insertarPrimero(1);
    //     listaDobleCabecera.insertarPrimero(2);
    //     listaDobleCabecera.insertarPrimero(3); // Imprime: 3 2 1
    //     listaDobleCabecera.insertarUltimo(4); // Imprime: 3 2 1 4
    //     listaDobleCabecera.insertarUltimo(5); // Imprime: 3 2 1 4 5
    //     listaDobleCabecera.imprimirLista(); // Imprime: 3 2 1 4 5
    //     listaDobleCabecera.borraPosicion(1); // Borra el elemento en la posición 1 (2)
    //     listaDobleCabecera.imprimirLista(); // Imprime: 3 1 4 5
    //     listaDobleCabecera.borraPosicion(0); // Borra el elemento en la posición 0 (3)
    //     listaDobleCabecera.imprimirLista(); // Imprime: 1 4 5
    //     listaDobleCabecera.borraPosicion(2); // Borra el elemento en la posición 2 (4)
    //     listaDobleCabecera.imprimirLista(); // Imprime: 1 4

    //     //inserto dos elemento en listado con centinela
    listaDobleCentinela.insertarPrimero(4);
    listaDobleCentinela.insertarPrimero(5);
    listaDobleCentinela.insertarPrimero(6); // Imprime: 6 5 4
    listaDobleCentinela.insertarUltimo(7);  // Imprime: 6 5 4 7
    listaDobleCentinela.imprimirLista();    // Imprime: 6 5 4 7
                                            //     listaDobleCentinela.borraPosicion(1); // Borra el elemento en la posición 1 (5)
                                            //      listaDobleCentinela.borraPosicion(2); // Borra el elemento en la posición 2 (4)
                                            //     listaDobleCentinela.imprimirLista(); // Imprime: 6 5 7

    //     //prueba 2
    listaDobleCentinela2.insertarPrimero(1);
    listaDobleCentinela2.insertarPrimero(2);
    listaDobleCentinela2.insertarPrimero(3);
    listaDobleCentinela2.insertarPrimero(4);
    listaDobleCentinela2.insertarPrimero(5);
    listaDobleCentinela2.imprimirLista(); // Imprime: 1 1 2
                                          //     listaDobleCentinela2.quitarDuplicados();
                                          //     listaDobleCentinela2.imprimirLista(); // Imprime: 1 2

    //     ListaDobleCentinela<int> listaDobleCentinelaPrimera;
    //     ListaDobleCentinela<int> listaDobleCentinelaSegunda;
    //     ListaDobleCentinela<int> listaDobleCentinelaResultado;
    //     // listaDobleCentinelaPrimera.insertarPrimero(13);
    //     // listaDobleCentinelaPrimera.insertarPrimero(12);
    //     listaDobleCentinelaPrimera.insertarPrimero(9);
    //     listaDobleCentinelaPrimera.insertarPrimero(6);
    //     listaDobleCentinelaPrimera.insertarPrimero(1);
    //     // listaDobleCentinelaSegunda.insertarPrimero(14);
    //     // listaDobleCentinelaSegunda.insertarPrimero(11);
    //     //listaDobleCentinelaSegunda.insertarPrimero(10);
    //     listaDobleCentinelaSegunda.insertarPrimero(5);
    //     listaDobleCentinelaSegunda.insertarPrimero(2);
    //     std::cout<< "lista1: " << std::endl;
    //     listaDobleCentinelaPrimera.imprimirLista(); // Imprime: 1 6 9 1
    //     std::cout << "lista2: " << std::endl;
    //     listaDobleCentinelaSegunda.imprimirLista(); // Imprime: 2 5 10
    //     listaDobleCentinelaResultado.fusionarDosListasOrdenadas(listaDobleCentinelaPrimera, listaDobleCentinelaSegunda, listaDobleCentinelaResultado);
    //     std::cout << "resultado: " << std::endl;
    //     listaDobleCentinelaResultado.imprimirLista(); // Imprime: 1 2 5 6 9 10

    listaDobleCentinela.centralDesdeLosExtremos();
    listaDobleCentinela2.centralDesdeLosExtremos();

    //      std::cout << "Iterador manual: ";
    //     for (Iterador<int> it = listaDobleCentinelaResultado.begin(); it != listaDobleCentinelaResultado.end(); ++it) {
    //         std::cout << *it << " ";
    //     }
    //     std::cout << std::endl;

    //  std::cout << "Iterador manual2: ";
    //      for (int& valor : listaDobleCentinelaResultado) {
    //         std::cout << valor << " ";
    //     }

    // cola
    Cola<int> c1;
    c1.encolar(100);
    c1.encolar(1);
    c1.encolar(2);
    c1.encolar(3);
    c1.desencolar();
    c1.desencolar();
    c1.desencolar();c1.desencolar();
    std::cout << "frente: " << c1.frente() << std::endl;

    return 0;
}