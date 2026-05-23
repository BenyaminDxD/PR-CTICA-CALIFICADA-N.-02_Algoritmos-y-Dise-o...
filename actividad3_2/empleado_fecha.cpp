#include <iostream>
#include <string>
using namespace std;

// ========== CLASE FECHA ==========
class Fecha {
public:
    // Constructor
    Fecha(int d, int m, int a) { // recibe dia, mes y anio
        dia = d; mes = m; anio = a; // asigna los valores a los atributos
        cout << " >>> Constructor Fecha: " << dia << "/" << mes << "/" << anio << endl; // muestra que la fecha fue creada
    }

    // Destructor
    ~Fecha() { // se ejecuta automaticamente al salir del scope
        cout << " >>> Destructor Fecha: " << dia << "/" << mes << "/" << anio << endl; // muestra que la fecha fue destruida
    }

    void mostrar() const { cout << dia << "/" << mes << "/" << anio; } // imprime la fecha en pantalla

private:
    int dia, mes, anio; // almacenan los componentes de la fecha
};

// ========== CLASE EMPLEADO (COMPOSICION) ==========
class Empleado {
public:
    // Constructor con LISTA DE INICIALIZACION
    // Nota: fechaNacimiento se crea primero, luego fechaContratacion,
    // porque asi estan declarados en la clase (orden de declaracion).
    Empleado(string nom, int dn, int mn, int an, int dc, int mc, int ac)
        : nombre(nom), fechaNacimiento(dn, mn, an), fechaContratacion(dc, mc, ac) // construye los dos objetos Fecha antes del cuerpo
    {
        cout << " >>> Constructor Empleado: " << nombre << " (cuerpo)" << endl; // este mensaje aparece despues de que las fechas ya se construyeron
    }

    // Destructor
    ~Empleado() { // se destruye el cuerpo primero, luego las fechas en orden inverso
        cout << " >>> Destructor Empleado: " << nombre << " (cuerpo)" << endl;
    }

    void mostrarEmpleado() const { // muestra el nombre y las dos fechas del empleado
        cout << "Empleado: " << nombre << "\n";
        cout << "  Nacimiento: "; fechaNacimiento.mostrar(); cout << endl;
        cout << "  Contratacion: "; fechaContratacion.mostrar(); cout << endl;
    }

private:
    string nombre;
    Fecha fechaNacimiento;   // Objeto compuesto 1 (se construye primero)
    Fecha fechaContratacion; // Objeto compuesto 2 (se construye segundo)
};

// ========== MAIN ==========
int main() {
    cout << "--- INICIO DEL BLOQUE ---" << endl;

    // Al declarar el objeto empleado, se ejecuta toda la cadena de constructores
    {
        Empleado emp("Juan Perez", 15, 5, 1990, 10, 1, 2020); // crea el empleado y sus dos fechas
        emp.mostrarEmpleado(); // muestra los datos del empleado
        cout << endl;

    } // <-- Aqui termina el bloque. Se destruye 'emp'.
    // Primero se ejecuta el destructor de Empleado (cuerpo),
    // luego se destruyen los miembros en orden inverso (Contratacion, luego Nacimiento).

    cout << "--- FIN DEL BLOQUE ---" << endl;
    return 0;
}
