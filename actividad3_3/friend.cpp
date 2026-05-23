#include <iostream>
using namespace std;

class Contador {
    // Declaracion de la funcion amiga (friend)
    // Esta funcion tiene permiso para acceder a los miembros privados
    friend void modificarX(Contador& c, int nuevoValor); // le da acceso a x desde fuera de la clase

public:
    Contador() { x = 0; } // Constructor: inicializa x en 0
    void mostrar() const { cout << "Valor de x: " << x << endl; } // imprime el valor actual de x

private:
    int x; // Miembro privado: no accesible desde fuera sin friend
};

// Implementacion de la funcion friend (fuera de la clase)
void modificarX(Contador& c, int nuevoValor) {
    c.x = nuevoValor; // accede directamente al atributo privado gracias a friend
}

int main() {
    Contador miContador; // crea el objeto; x empieza en 0

    cout << "Estado inicial: ";
    miContador.mostrar(); // muestra x = 0

    cout << "Llamando a funcion friend para modificar x..." << endl;
    modificarX(miContador, 99); // cambia x a 99 usando la funcion amiga

    cout << "Estado modificado: ";
    miContador.mostrar(); // muestra x = 99

    return 0;
}
