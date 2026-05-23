#include <iostream>
#include <iomanip>
using namespace std;

class Time {
public:
    Time() : hour(0), minute(0), second(0) {} // constructor por defecto, inicializa todo en 0
    Time(int h, int m, int s) { setTime(h, m, s); } // constructor que recibe valores y los asigna

    void setTime(int h, int m, int s) { setHour(h); setMinute(m); setSecond(s); } // asigna hora, minuto y segundo
    void setHour(int h)   { hour   = (h >= 0 && h < 24) ? h : 0; } // valida que la hora este entre 0 y 23
    void setMinute(int m) { minute = (m >= 0 && m < 60) ? m : 0; } // valida que el minuto este entre 0 y 59
    void setSecond(int s) { second = (s >= 0 && s < 60) ? s : 0; } // valida que el segundo este entre 0 y 59

    int getHour()   const { return hour;   } // devuelve la hora sin modificar el objeto
    int getMinute() const { return minute; } // devuelve el minuto sin modificar el objeto
    int getSecond() const { return second; } // devuelve el segundo sin modificar el objeto

    void printMilitary() const { // imprime la hora en formato HH:MM con ceros a la izquierda
        cout << setfill('0') << setw(2) << hour << ":" << setw(2) << minute;
    }

    void printStandard() const { // imprime la hora en formato 12h con AM o PM
        int h = (hour == 0 || hour == 12) ? 12 : hour % 12; // convierte de 24h a 12h
        cout << h << ":" << setfill('0') << setw(2) << minute
             << ":" << setw(2) << second << (hour < 12 ? " AM" : " PM"); // muestra AM o PM segun la hora
    }

private:
    int hour, minute, second; // atributos que almacenan la hora
};

int main() {
    Time t1(13, 27, 6); // crea objeto con hora 13:27:06
    t1.setHour(14); // cambia la hora a 14
    cout << "Normal - Military: "; t1.printMilitary();
    cout << " | Standard: "; t1.printStandard();
    cout << " | Hour: " << t1.getHour() << endl;

    const Time t2(9, 15, 30); // objeto constante: no se puede modificar
    cout << "Const - Military: "; t2.printMilitary();
    cout << " | Standard: "; t2.printStandard();
    cout << " | Hour: " << t2.getHour() << endl;

    // t2.setHour(10); // Error de compilacion si se descomenta

    return 0;
}
