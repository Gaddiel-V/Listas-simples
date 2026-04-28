#include <iostream>      // Incluye la librería estándar para entrada y salida 
using namespace std;     // Permite usar cout y cin sin escribir std:: cada vez

// Definimos la estructura de un nodo
struct Nodo {
    int dato;            // Valor que guarda el nodo
    Nodo* siguiente;     // Puntero al siguiente nodo
};

// Clase que representa la lista simplemente enlazada
class ListaSimple {
private:
    Nodo* cabeza;        // Puntero al primer nodo de la lista
public:
    ListaSimple() : cabeza(nullptr) {} // Constructor: al inicio la lista está vacía

    // Inserta un nuevo nodo al inicio de la lista
    void insertarInicio(int valor) {
        Nodo* nuevo = new Nodo;     // Se crea un nuevo nodo en memoria
        nuevo->dato = valor;        // Se guarda el valor en el nodo
        nuevo->siguiente = cabeza;  // El siguiente del nuevo nodo será la cabeza actual
        cabeza = nuevo;             // La cabeza pasa a ser el nuevo nodo
    }

    // Imprime la lista
    void imprimir() {
        Nodo* actual = cabeza;      // Empezamos desde la cabeza
        while (actual != nullptr) { // Mientras haya nodos
            cout << actual->dato << " -> "; // Imprimimos el valor
            actual = actual->siguiente;     // Avanzamos al siguiente nodo
        }
        cout << "NULL" << endl;     // Al final mostramos NULL
    }

    // Elimina el primer nodo que contenga el valor dado
    void eliminar(int valor) {
        Nodo* actual = cabeza;      // Empezamos desde la cabeza
        Nodo* anterior = nullptr;   // Guardamos el nodo anterior
        while (actual != nullptr && actual->dato != valor) {
            anterior = actual;      // Avanzamos guardando el anterior
            actual = actual->siguiente; // Avanzamos al siguiente nodo
        }
        if (actual == nullptr) {    // Si no lo encontramos
            cout << "Valor no encontrado." << endl;
            return;
        }
        if (anterior == nullptr) {  // Si el nodo a eliminar es la cabeza
            cabeza = actual->siguiente; // La cabeza pasa al siguiente nodo
        }
        else {
            anterior->siguiente = actual->siguiente; // Saltamos el nodo
        }
        delete actual;              // Liberamos la memoria del nodo eliminado
        cout << "Valor eliminado: " << valor << endl;
    }

    // Destructor para liberar la memoria de la lista
    ~ListaSimple() {
        Nodo* actual = cabeza;      // Empezamos desde la cabeza
        while (actual != nullptr) {
            Nodo* siguiente = actual->siguiente; // Guardamos el siguiente nodo
            delete actual;                        // Borramos el nodo actual
            actual = siguiente;                   // Avanzamos al siguiente
        }
    }
};

int main() {
    ListaSimple lista;              // Creamos una lista simple
    lista.insertarInicio(5);        // Insertamos el número 5
    lista.insertarInicio(10);       // Insertamos el número 10
    lista.insertarInicio(15);       // Insertamos el número 15

    cout << "Lista despues de inserciones:" << endl;
    lista.imprimir();               // Imprimimos la lista

    lista.eliminar(10);             // Eliminamos el nodo con valor 10
    cout << "Lista despues de eliminar 10:" << endl;
    lista.imprimir();               // Imprimimos la lista otra vez

    return 0;                       // Fin del programa
}
