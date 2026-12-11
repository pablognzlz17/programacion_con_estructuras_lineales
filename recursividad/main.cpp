#include <iostream>
#include <string>
#include <cstddef>

// Variables globales para el apartado 5 (medir profundidad de la pila)
int profundidadActual = 0;
int profundidadMaxima = 0;

// Estructura básica de nodo y lista enlazada simple para los apartados 3 y 5
template <typename T>
struct Nodo
{
    T dato;
    Nodo<T> *sig;

    Nodo(const T &valor, Nodo<T> *siguiente = nullptr)
    {
        this->dato = valor;
        this->sig = siguiente;
    }
};

template <typename T>
class ListaEnlazada
{
private:
    Nodo<T> *cabeza;

    // Funciones auxiliares recursivas privadas (reciben el puntero al nodo)
    std::size_t contarRec(const Nodo<T> *n) const
    {
        // TODO (Apartado 3 y 5):
        // - Incrementar profundidadActual y actualizar profundidadMaxima
        // - Caso base y llamada recursiva
        // - Decrementar profundidadActual antes de retornar
        if(n==nullptr){
            return 0;
        }
        return 1 + contarRec(n->sig);
    }

    void imprimirAlRevesRec(const Nodo<T> *n) const
    {
        // TODO (Apartado 3):
        // - Caso base
        // - Bajar primero y mostrar al subir
        if (n == nullptr)
            return;
        imprimirAlRevesRec(n->sig); // primero bajo del todo
        std::cout << n->dato << " ";
    }

public:
    ListaEnlazada()
    {
        this->cabeza = nullptr;
    }

    ~ListaEnlazada()
    {
        while (this->cabeza != nullptr)
        {
            Nodo<T> *aux = this->cabeza;
            this->cabeza = this->cabeza->sig;
            delete aux;
        }
    }

    void insertarInicio(const T &valor)
    {
        this->cabeza = new Nodo<T>(valor, this->cabeza);
    }

    // Métodos públicos que llaman a los recursivos privados
    std::size_t contarRecursivo() const
    {
        return contarRec(this->cabeza);
    }

    void imprimirAlReves() const
    {
        imprimirAlRevesRec(this->cabeza);
        std::cout << "\n";
    }
};

// ==========================================
// 1. Potencia recursiva
// ==========================================
int potencia(int base, int exp)
{
    if (exp == 0)
    {
        return 1;
    }
    return base * potencia(base, exp - 1);
}

// ==========================================
// 2. Suma de dígitos
// ==========================================
int sumaDigitos(int n)
{
    // TODO: Caso base y reducción usando % 10 y / 10
    if (n == 0)
    {
        return 0;
    }
    return (n % 10) + sumaDigitos(n / 10); // Suma el último dígito y llama recursivamente con el resto
}

// ==========================================
// 4. Palíndromo recursivo
// ==========================================
bool esPalindromo(const std::string &texto, int inicio, int fin)
{
    // TODO:
    // - Caso base: cuando inicio >= fin
    // - Comprobar si texto[inicio] != texto[fin]
    // - Llamada recursiva acercando los índices
    if(inicio>=fin){
        return true;
    }

    return texto[inicio]==texto[fin] && esPalindromo(texto, inicio + 1, fin - 1);
}

int main()
{
    // --- Pruebas Apartado 1 ---
    std::cout << "1. Potencia:\n";
    std::cout << "2^0 = " << potencia(2, 0) << "\n";
    std::cout << "2^1 = " << potencia(2, 1) << "\n";
    std::cout << "2^10 = " << potencia(2, 10) << "\n\n";

    // --- Pruebas Apartado 2 ---
    std::cout << "2. Suma digitos:\n";
    std::cout << "sumaDigitos(1234) = " << sumaDigitos(1234) << "\n\n";

    // --- Pruebas Apartado 3 ---
    std::cout << "3. Lista enlazada:\n";
    ListaEnlazada<int> lista;
    lista.insertarInicio(30);
    lista.insertarInicio(20);
    lista.insertarInicio(10); // La lista queda: 10 -> 20 -> 30

    std::cout << "Total elementos: " << lista.contarRecursivo() << "\n";
    std::cout << "Al reves: ";
    lista.imprimirAlReves();
    std::cout << "\n";

    // --- Pruebas Apartado 4 ---
    std::cout << "4. Palindromo:\n";
    std::string p1 = "reconocer";
    std::string p2 = "recursividad";
    std::cout << p1 << ": " << (esPalindromo(p1, 0, static_cast<int>(p1.length()) - 1) ? "SI" : "NO") << "\n";
    std::cout << p2 << ": " << (esPalindromo(p2, 0, static_cast<int>(p2.length()) - 1) ? "SI" : "NO") << "\n\n";

    // --- Pruebas Apartado 5 ---
    std::cout << "5. Profundidad con 1000 elementos:\n";
    ListaEnlazada<int> listaGrande;
    for (int i = 0; i < 1000; ++i)
    {
        listaGrande.insertarInicio(i);
    }
    profundidadActual = 0;
    profundidadMaxima = 0;
    listaGrande.contarRecursivo();
    std::cout << "Profundidad maxima alcanzada: " << profundidadMaxima << "\n";

    return 0;
}