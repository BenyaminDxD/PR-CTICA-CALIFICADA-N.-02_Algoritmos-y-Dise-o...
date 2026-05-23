#include <iostream>
using namespace std;

class Tiempo {
private:
    int hora, minuto, segundo; // almacenan los valores del tiempo

public:
    Tiempo() : hora(0), minuto(0), segundo(0) {} // inicializa todo en 0

    // Retorna referencia al objeto actual (*this)
    Tiempo& setHora(int h) { // asigna la hora y retorna el objeto para encadenar
        hora = (h >= 0 && h < 24) ? h : 0; // valida rango 0-23, si no pone 0
        return *this; // devuelve el mismo objeto para poder llamar otro metodo
    }

    Tiempo& setMinuto(int m) { // asigna el minuto y retorna el objeto para encadenar
        minuto = (m >= 0 && m < 60) ? m : 0; // valida rango 0-59
        return *this;
    }

    Tiempo& setSegundo(int s) { // asigna el segundo y retorna el objeto para encadenar
        segundo = (s >= 0 && s < 60) ? s : 0; // valida rango 0-59
        return *this;
    }

    void mostrar() const { // imprime la hora en formato HH:MM:SS
        cout << hora << ":" << minuto << ":" << segundo << endl;
    }
};

int main() {
    Tiempo t; // crea objeto con hora 0:0:0

    // Llamada encadenada: cada metodo retorna *this permitiendo llamar el siguiente
    t.setHora(10).setMinuto(30).setSegundo(15);

    cout << "Resultado encadenado: ";
    t.mostrar(); // imprime 10:30:15

    return 0;
}
