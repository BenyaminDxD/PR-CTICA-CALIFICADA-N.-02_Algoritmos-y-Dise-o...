#include <iostream>
#include <string>
using namespace std;

class Fecha {
public:
    Fecha(int d, int m, int a) : dia(d), mes(m), anio(a) { // guarda los valores e imprime mensaje al crearse
        cout << " >> Fecha creada: " << d << "/" << m << "/" << a << endl;
    }
    ~Fecha() { cout << " >> Fecha destruida" << endl; } // imprime mensaje al destruirse

private:
    int dia, mes, anio;
};

class Empleado {
public:
    Empleado(string n, int dn, int mn, int an)
        : nombre(n), fechaNacimiento(dn, mn, an) { // construye la fecha antes del cuerpo
        cout << " >> Empleado creado: " << nombre << endl; // imprime mensaje al crearse
    }
    ~Empleado() { cout << " >> Empleado destruido: " << nombre << endl; } // imprime mensaje al destruirse
    void mostrar() const { cout << "  Datos: " << nombre << endl; } // muestra el nombre del empleado

private:
    string nombre;
    Fecha fechaNacimiento; // objeto Fecha contenido dentro de Empleado
};

int main() {
    cout << "--- CREACION DINAMICA CON new ---" << endl;
    Empleado* ptr = new Empleado("Carlos Ruiz", 12, 3, 1988); // reserva memoria en el heap y construye el objeto
    ptr->mostrar(); // accede al metodo usando el puntero

    cout << "\n--- LIBERACION CON delete ---" << endl;
    delete ptr; // destruye el objeto y libera la memoria del heap

    cout << "Memoria liberada." << endl;
    return 0;
}
